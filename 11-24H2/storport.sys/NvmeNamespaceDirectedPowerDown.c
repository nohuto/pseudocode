/*
 * XREFs of NvmeNamespaceDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceDirectedPowerDownRequestD3
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeNamespaceDirectedPowerDown(_QWORD *Context)
{
  ++*(_QWORD *)(*(_QWORD *)(Context[16] + 32LL) + 16LL);
  if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)Context) )
  {
    *(_DWORD *)(*(_QWORD *)(Context[16] + 8LL) + 32LL) &= ~4u;
    *(_DWORD *)(*(_QWORD *)(Context[16] + 8LL) + 32LL) &= ~8u;
    if ( *((_DWORD *)Context + 69) )
    {
      if ( (*(_DWORD *)(Context[16] + 136LL) & 0x10) != 0 )
      {
        *((_BYTE *)Context + 284) = 0;
      }
    }
    NvmeNamespaceDirectedPowerDownRequestD3((char *)Context);
    NvmeNamespaceReleasePoFx((__int64)Context);
  }
}
