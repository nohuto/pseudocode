/*
 * XREFs of NvmeControllerDeleteAsyncEventContext
 * Callers:
 *     NvmeControllerCreateAsyncEventContext
 *     NvmeControllerRemove
 *     NvmeControllerStop
 * Callees:
 *     NvmeControllerDeleteAERExtendedCommandPool
 */

void __fastcall NvmeControllerDeleteAsyncEventContext(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 1416) )
  {
    NvmeControllerDeleteAERExtendedCommandPool(a1);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1416), 'SAaR');
    *(_QWORD *)(a1 + 1416) = 0LL;
  }
}
