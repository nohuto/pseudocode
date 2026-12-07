/*
 * XREFs of NvmeNamespacePowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceAcquireRemoveLock
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespacePowerRequiredStep2
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeNamespacePowerRequiredStep1(_QWORD *Context)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax

  ++**(_QWORD **)(Context[16] + 32LL);
  if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)Context) )
  {
    NvmeNamespaceAcquireRemoveLock((__int64)Context, 0LL);
    *(_DWORD *)(*(_QWORD *)(Context[16] + 8LL) + 32LL) |= 4u;
    v2 = Context[16];
    v3 = *(_QWORD *)(v2 + 8);
    v4 = *(_DWORD *)(v3 + 32);
    if ( (v4 & 8) != 0 )
    {
      *(_DWORD *)(v3 + 32) = v4 & 0xFFFFFFF7;
    }
    else
    {
      *(_DWORD *)(v2 + 64) = 1;
    }
    NvmeNamespacePowerRequiredStep2((__int64)Context);
    NvmeNamespaceReleasePoFx((__int64)Context);
  }
}
