/*
 * XREFs of PciKsrIsSameDevice @ 0x14002E4AC
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 *     PciKsrInvalidateData @ 0x14002E3E8 (PciKsrInvalidateData.c)
 * Callees:
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 32) || a2[1] != *(_DWORD *)(a1 + 36) )
    return 0;
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( PciKsrRevision == 2 || PciKsrRevision == 3 || (unsigned int)(PciKsrRevision - 4) < 2 )
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
    else
      return 0;
  }
  return v2;
}
