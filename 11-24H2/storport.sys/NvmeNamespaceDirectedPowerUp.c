/*
 * XREFs of NvmeNamespaceDirectedPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceDirectedPowerUpRequestD0
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeNamespaceDirectedPowerUp(char *Context)
{
  ++*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 16) + 32LL) + 24LL);
  if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)Context) )
  {
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 16) + 8LL) + 32LL) |= 4u;
    NvmeNamespaceDirectedPowerUpRequestD0(Context);
    NvmeNamespaceReleasePoFx((__int64)Context);
  }
}
