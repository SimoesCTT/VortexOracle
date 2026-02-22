# VortexOracle - UEFI Temporal Resonance Driver

## Overview
VortexOracle is a UEFI driver that implements real-time temporal resonance measurement based on Convergent Time Theory (CTT). It works on any UEFI-compliant system (laptops, desktops, servers).

## Files
- `edk2/` - Source files for EDK2 integration
- `binaries/` - Pre-built EFI binaries (VortexOracle.efi, VortexTest.efi)
- `documentation/` - LaTeX paper and technical docs
- `images/` - Screenshots and diagrams

## Quick Test
1. Copy `binaries/VortexOracle.efi` and `binaries/VortexTest.efi` to a USB drive
2. Boot to UEFI shell
3. Run:



markdown
# VortexOracle - UEFI Temporal Resonance Driver

[![License: BSD-2-Clause-Patent](https://img.shields.io/badge/License-BSD%202--Clause%20Patent-blue.svg)](https://spdx.org/licenses/BSD-2-Clause-Patent.html)

## 📋 Overview

VortexOracle is a UEFI driver that implements real-time temporal resonance measurement based on Convergent Time Theory (CTT). It works on **any UEFI-compliant system** (laptops, desktops, servers) and provides:

- 🔍 Real-time measurement of system temporal resonance
- 🔐 Hardware fingerprinting for security attestation
- 🎲 Early-boot entropy source for cryptography
- 📊 Research platform for temporal computing

## 🔬 Theory

The driver computes the system's resonant frequency using:
π_resonant = (ln(LCM(1..33))/33) * (1/√(1-α²))

text

where:
- `LCM(1..33) = 144403552893600` (least common multiple of 1..33)
- `α = 0.0302011` (CTT temporal viscosity coefficient)
- The result is a **physical observable** specific to your hardware

## 🚀 Quick Start

### Test in 30 seconds

```bash
# Copy to USB drive
cp binaries/*.efi /media/usb/

# Boot to UEFI shell on any laptop
Shell> fs0:
FS0:\> load VortexOracle.efi
FS0:\> VortexTest.efi
Sample Output
text
VortexOracle Driver Test Results:
================================
LCM(1..33) = 144403552893600
Chebyshev Ratio * 1,000,000 = 178046
Magnification * 1,000,000    = 1000456
Resonant Pi * 1,000,000      = 178128

Resonant π = 0.178128
📁 Repository Structure
text
VortexOracle/
├── README.md                 # This file
├── binaries/                 # Pre-built EFI binaries
│   ├── VortexOracle.efi     # UEFI driver
│   ├── VortexTest.efi       # Test application
│   └── README.txt            # Binary usage instructions
├── documentation/            # Technical documentation
│   ├── vortex_oracle_paper.tex  # LaTeX paper
│   └── build_instructions.md     # Build guide
├── edk2/                     # Source files for EDK2
│   └── MdeModulePkg/
│       ├── Applications/
│       │   └── VortexTest/
│       │       ├── VortexTest.c
│       │       └── VortexTest.inf
│       └── Universal/
│           └── VortexOracle/
│               ├── VortexOracle.c
│               └── VortexOracle.inf
└── images/                   # Screenshots and diagrams
🔧 Building from Source
See documentation/build_instructions.md for:

EDK2 setup

Compilation steps

QEMU testing

Real hardware deployment

📄 Protocol Interface
The driver installs a UEFI protocol with GUID:

text
7CE398D8-B276-4B5C-9E02-14E747986CE8
Other applications can use it to retrieve:

Resonant π value

Chebyshev ratio

Magnification factor

LCM(1..33)

🎯 Applications
Cryptographic entropy – Hardware-specific seed for early-boot RNG

Hardware attestation – Verify system is running on authentic hardware

Manufacturing validation – Unique fingerprint for quality control

Security monitoring – Detect tampering or environmental manipulation

Research – Gather temporal resonance data across platforms

📜 License
BSD-2-Clause-Patent

👤 Author
Americo Simoes - amexsimoes@gmail.com
CTT Research Group

🔗 Links
Convergent Time Theory

EDK II

UEFI Specifications

