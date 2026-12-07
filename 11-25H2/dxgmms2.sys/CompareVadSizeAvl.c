/*
 * XREFs of ?CompareVadSizeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?FindNodeInFreeList@CVirtualAddressAllocator@@IEAAPEAUVIDMM_VAD@@PEAX@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareVadSizeAvl(unsigned __int64 *a1, struct _RTL_BALANCED_NODE *a2)
{
  unsigned __int64 v2; // rax
  bool v3; // cf
  __int64 result; // rax

  v2 = (char *)a2[1].Children[1] - (char *)a2[1].Children[0];
  v3 = *a1 < v2;
  if ( *a1 == v2 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( v3 )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
