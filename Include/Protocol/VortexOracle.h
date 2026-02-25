/** @file
   VortexOracle Protocol definition based on Convergent Time Theory.

   Copyright (c) 2026, Americo Simoes. All rights reserved.
   SPDX-License-Identifier: BSD-2-Clause-Patent
 **/

#ifndef _VORTEX_ORACLE_PROTOCOL_H_
#define _VORTEX_ORACLE_PROTOCOL_H_

#define VORTEX_ORACLE_PROTOCOL_GUID \
        { 0x7ce398d8, 0xb276, 0x4b5c, { 0x9e, 0x02, 0x14, 0xe7, 0x47, 0x98, 0x6c, 0xe8 } }

typedef struct _VORTEX_ORACLE_PROTOCOL VORTEX_ORACLE_PROTOCOL;

typedef
  EFI_STATUS
(EFIAPI *VORTEX_GET_RESONANCE)(
  IN VORTEX_ORACLE_PROTOCOL *This,
  OUT UINT64 *ResonanceFrequency
  );

struct _VORTEX_ORACLE_PROTOCOL {
  VORTEX_GET_RESONANCE GetResonance;
};

extern EFI_GUID gVortexOracleProtocolGuid;

#endif
