/*
 * XREFs of PciFpbPdopUpdateHardware
 * Callers:
 *     PciFpbPdoCommitResourceDescriptor
 *     PciRestoreDeviceRegisters
 * Callees:
 *     PciFpbPdopProgramBusNumber
 *     PciFpbPdopProgramMemory
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciFpbPdopUpdateHardware(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // eax
  __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
  {
    if ( *(_DWORD *)(a2 + 4) == 1 )
    {
      v5 = PciFpbPdopProgramBusNumber(
             (__int64 *)(a1 + 1912),
             *(_QWORD *)(a2 + 8),
             (unsigned int)(*(_DWORD *)(a2 + 4) - 1));
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 2) > 1 )
      {
        goto LABEL_5;
      }
      v5 = PciFpbPdopProgramMemory(a1 + 1912, *(_QWORD *)(a2 + 8));
    }
    v4 = v5;
  }
LABEL_5:
  if ( *(_BYTE *)a2 && (unsigned int)(*(_DWORD *)(a2 + 4) - 2) <= 1 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
    v7 = v7 & 0xFFFD | *(_WORD *)(a1 + 66) & *(_WORD *)(a1 + 68) & 7;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
  }
  return v4;
}
