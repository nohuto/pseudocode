/*
 * XREFs of RaidUnitPoFxIdleComponentFromIoctl
 * Callers:
 *     RaUnitStoragePowerIdle
 * Callees:
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall RaidUnitPoFxIdleComponentFromIoctl(__int64 a1)
{
  __int64 v1; // rsi
  PEX_RUNDOWN_REF_CACHE_AWARE *v2; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    PoFxIdleComponent(**(POHANDLE **)(a1 + 1872), 0, 2u);
    ExReleaseRundownProtectionCacheAware(*v2);
  }
  if ( *(_QWORD *)(v1 + 4960) )
  {
    RaidAdapterPoFxIdleComponent(v1, 0, 2u);
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    ExReleaseRundownProtectionCacheAware(*v2);
  }
}
