function travelDistance() {
    const r = Math.random();

    if (r < 0.6) {
        return Math.random() * 5;
    } else {
        return 5 + Math.random() * 7;
    }
}

function simulateChain(days) {
    let total = 0;

    for (let i = 0; i<days; i++) {
        total = total + travelDistance();
    }

    return total;
}

const days = 5;
const assurance = 0.98;
const simulations = 100000;

const distances = [];

for (let i = 0; i < simulations; i++) {
    distances.push(simulateChain(days));
}

distances.sort((a, b) => a - b);

// Better percentile index
const index = Math.ceil(assurance*simulations) - 1;

const lockdownRadius = distances[index];

console.log(
    `Lockdown radius: ${lockdownRadius.toFixed(2)} km`
);
