/*
 * XREFs of NvmeNamespaceDeleteIoQueue2
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 * Callees:
 *     NvmeNamespaceFreeIoQueueResources
 */

void __fastcall NvmeNamespaceDeleteIoQueue2(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 )
  {
    v2 = *(void **)(a1 + 256);
    if ( v2 )
    {
      NvmeNamespaceFreeIoQueueResources(v2);
      *(_QWORD *)(a1 + 256) = 0LL;
    }
    v3 = *(void **)(a1 + 264);
    if ( v3 )
    {
      NvmeNamespaceFreeIoQueueResources(v3);
      *(_QWORD *)(a1 + 264) = 0LL;
    }
  }
}
