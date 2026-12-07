/*
 * XREFs of NvmeAdapterReleasePoFx
 * Callers:
 *     NvmeAdapterActiveCondition
 *     NvmeAdapterCancelWaitWakeIrp
 *     NvmeAdapterDirectedPowerDownRequestD3
 *     NvmeAdapterIdleCondition
 *     NvmeAdapterPerfStateCallback
 *     NvmeAdapterPoFxD0Completion
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterReleasePoFx(__int64 a1)
{
  __int64 v1; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  v1 = *(_QWORD *)(a1 + 160);
  if ( v1 && *(_QWORD *)(v1 + 8) )
  {
    v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v1 + 80);
    if ( v2 )
    {
      ExReleaseRundownProtectionCacheAware(v2);
    }
  }
}
