/*
 * XREFs of PciBridgeSaveRestoreConfigSpace @ 0x140023680
 * Callers:
 *     <none>
 * Callees:
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     PciDeviceCallCritical @ 0x14000EC48 (PciDeviceCallCritical.c)
 */

char __fastcall PciBridgeSaveRestoreConfigSpace(__int64 a1, char a2)
{
  char result; // al
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a2 )
  {
    result = PciUpdateSaveRestoreData(a1, a1 + 1352);
    v4 = *(_QWORD *)(a1 + 216);
    if ( v4 )
    {
      return ExpressSavePortRegisters(v4);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 208);
      if ( v5 )
        return ExpressCompatibilitySavePortRegisters(v5);
    }
  }
  else
  {
    PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(_QWORD, _QWORD))PciUpdateHardware, 0LL);
    return PciProgramInterruptResource(a1);
  }
  return result;
}
