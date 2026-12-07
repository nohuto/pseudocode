/*
 * XREFs of NvmeAdapterCancelWaitWakeIrp
 * Callers:
 *     NvmeAdapterDirectedPowerUpCompletion
 *     NvmeAdapterPoFxD0Completion
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterReleasePoFx
 */

BOOLEAN __fastcall NvmeAdapterCancelWaitWakeIrp(__int64 a1)
{
  BOOLEAN v2; // di
  _IRP *v3; // rcx

  v2 = 1;
  if ( NvmeAdapterCheckAndAcquirePoFx(a1) )
  {
    v3 = *(_IRP **)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) + 72LL);
    if ( v3 )
    {
      v2 = IoCancelIrp(v3);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) + 72LL) = 0LL;
    }
    NvmeAdapterReleasePoFx(a1);
  }
  return v2;
}
