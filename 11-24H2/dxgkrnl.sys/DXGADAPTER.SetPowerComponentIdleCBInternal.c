/*
 * XREFs of ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 * Callers:
 *     ?DisableStablePowerState@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 *     DxgSetPowerComponentIdleCBInternal
 * Callees:
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 */

void __fastcall DXGADAPTER::SetPowerComponentIdleCBInternal(DXGADAPTER *this, unsigned int a2, unsigned int a3)
{
  if ( a2 >= *((_DWORD *)this + 854) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1843;
  }
  DXGADAPTER::SetPowerComponentIdleCBWorker(this, a2, a3);
}
