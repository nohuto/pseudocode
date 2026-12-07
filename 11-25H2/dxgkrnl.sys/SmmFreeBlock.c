/*
 * XREFs of SmmFreeBlock
 * Callers:
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall SmmFreeBlock(__int64 a1, void *a2)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2);
}
