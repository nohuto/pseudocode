/*
 * XREFs of NvmeAdapterDirectedPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterDirectedPowerUpRequestD0
 */

void __fastcall NvmeAdapterDirectedPowerUp(_QWORD *Context)
{
  ++*(_QWORD *)(*(_QWORD *)(Context[20] + 24LL) + 48LL);
  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)Context) )
  {
    *(_DWORD *)(*(_QWORD *)(Context[20] + 8LL) + 20LL) |= 1u;
    NvmeAdapterDirectedPowerUpRequestD0(Context);
  }
}
