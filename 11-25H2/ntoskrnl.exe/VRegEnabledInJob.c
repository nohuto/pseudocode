/*
 * XREFs of VRegEnabledInJob
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpIoctlDeviceDispatch
 *     VrpShouldOperateOnCall
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentSilo
 *     PsGetParentSilo
 *     PsGetPermanentSiloContext
 */

__int64 __fastcall VRegEnabledInJob(PVOID *ReturnedSiloContext)
{
  _EJOB *CurrentSilo; // rbx
  __int64 v3; // rdi

  CurrentSilo = PsGetCurrentSilo();
  v3 = PdcCreateWatchdogAroundClientCall();
  while ( 1 )
  {
    if ( CurrentSilo == (_EJOB *)v3 )
    {
      return 0LL;
    }
    if ( PsGetPermanentSiloContext(CurrentSilo, VrpSiloContextSlot, ReturnedSiloContext) >= 0 )
    {
      break;
    }
    CurrentSilo = PsGetParentSilo(CurrentSilo);
  }
  return 1LL;
}
