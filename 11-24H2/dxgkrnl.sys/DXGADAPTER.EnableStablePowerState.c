/*
 * XREFs of ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     ?EnableStablePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 */

void __fastcall DXGADAPTER::EnableStablePowerState(unsigned __int64 **this)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8

  for ( i = 0; i < *((_DWORD *)this + 854); ++i )
  {
    v3 = 65LL * i;
    if ( !LODWORD(this[409][v3 + 26]) )
    {
      DXGADAPTER::SetPowerComponentActiveCBInternal((DXGADAPTER *)this, i, 1u, 0);
      v4 = this[409][v3 + 64];
      if ( v4 )
      {
        DXGPOWERSTATISTICSTRANSITIONENGINE::EnableStablePState((KSPIN_LOCK *)(v4 + 136));
      }
    }
  }
  v5 = this[397];
  *((_BYTE *)this + 3711) = 1;
  if ( v5 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v5 + 225, 0);
    v5[226] = (unsigned __int64)KeGetCurrentThread();
    ADAPTER_RENDER::AddStablePowerReference((ADAPTER_RENDER *)v5, v6, v7);
    v5[226] = 0LL;
    ExReleasePushLockExclusiveEx(v5 + 225, 0);
    KeLeaveCriticalRegion();
  }
}
