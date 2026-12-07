/*
 * XREFs of PciBridgeSaveRestoreConfigSpace
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     PciDeviceCallCritical
 *     PciProgramInterruptResource
 *     PciUpdateSaveRestoreData
 */

char __fastcall PciBridgeSaveRestoreConfigSpace(ULONG_PTR a1, char a2)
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
      {
        return ExpressCompatibilitySavePortRegisters(v5);
      }
    }
  }
  else
  {
    PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
    return PciProgramInterruptResource(a1);
  }
  return result;
}
