/*
 * XREFs of PciFpbPdopUpdateHardware @ 0x140010C80
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140020FF0 (PciFpbPdoCommitResourceDescriptor.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciFpbPdopProgramMemory @ 0x140010A5C (PciFpbPdopProgramMemory.c)
 *     PciFpbPdopProgramBusNumber @ 0x140010D68 (PciFpbPdopProgramBusNumber.c)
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
      v5 = PciFpbPdopProgramBusNumber(a1 + 1912, *(_QWORD *)(a2 + 8));
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 2) > 1 )
        goto LABEL_5;
      v5 = PciFpbPdopProgramMemory(a1 + 1912, *(int **)(a2 + 8));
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
