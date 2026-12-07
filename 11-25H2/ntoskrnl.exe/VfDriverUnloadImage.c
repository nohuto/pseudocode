/*
 * XREFs of VfDriverUnloadImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     DifObjTrkQeuryInvokeDeleteRange
 *     VfFreeMemoryNotification
 *     VfIsVerifierEnabled
 *     VfSuspectDriversUnloadCallback
 *     VfTargetDriversRemove
 *     VfThunkCheckDriverUnloading
 *     VfVolatileClearDifRuleClass
 */

void __fastcall VfDriverUnloadImage(__int64 a1)
{
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    DifObjTrkQeuryInvokeDeleteRange(*(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64), 0LL, 0);
    VfFreeMemoryNotification(*(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64));
  }
  VfThunkCheckDriverUnloading(a1);
  VfTargetDriversRemove(a1);
  if ( (*(_DWORD *)(a1 + 104) & 0x2000000) != 0 )
  {
    VfSuspectDriversUnloadCallback(a1);
  }
  if ( VfDifRunningWithoutReboot )
  {
    if ( (__int64 *)VfSuspectDriversList == &VfSuspectDriversList )
    {
      VfVolatileClearDifRuleClass();
    }
  }
}
