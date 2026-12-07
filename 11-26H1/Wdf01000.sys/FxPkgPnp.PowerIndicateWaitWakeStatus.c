/*
 * XREFs of ?PowerIndicateWaitWakeStatus@FxPkgPnp@@QEAAEJ@Z
 * Callers:
 *     ?IndicateWakeStatus@FxChildList@@QEAAXJ@Z
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 *     ?PowerPolicyCancelWaitWake@FxPkgPnp@@IEAAEXZ
 *     imp_WdfDeviceIndicateWakeStatus
 * Callees:
 *     ?PowerMakeWakeRequestNonCancelable@FxPkgPnp@@IEAAEJ@Z
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 */

unsigned __int8 __fastcall FxPkgPnp::PowerIndicateWaitWakeStatus(FxPkgPnp *this, int WaitWakeStatus)
{
  unsigned int v4; // edx

  if ( !FxPkgPnp::PowerMakeWakeRequestNonCancelable(this, WaitWakeStatus) )
  {
    return 0;
  }
  if ( WaitWakeStatus == -1073741536 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 16;
    if ( WaitWakeStatus >= 0 )
    {
      v4 = 8;
    }
  }
  FxPkgPnp::PowerProcessEvent(this, v4, 0);
  return 1;
}
