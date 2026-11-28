/*
 * XREFs of _DSA_MergeSort @ 0x180119488
 * Callers:
 *     DSA_Sort @ 0x180119420 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011A520 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DSA_MergeSort2 @ 0x18011AEA8 (_DSA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x1802251B8 (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_MergeSort(unsigned int *a1)
{
  signed int v1; // ebp
  unsigned int v3; // esi
  unsigned int v4; // ebx
  unsigned int ProcessHeap; // eax
  void **v6; // r14
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *a1;
  v3 = 1;
  if ( *a1 )
  {
    v4 = a1[4];
    ProcessHeap = (unsigned int)GetProcessHeap();
    v6 = (void **)(a1 + 10);
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, v1 % 2, v4, v1 / 2, (__int64)(a1 + 10)) < 0 )
    {
      *v6 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(a1, 0LL, *a1);
      v7 = *v6;
      v8 = GetProcessHeap();
      CCv6s_HeapFree(v8, v7);
    }
  }
  return v3;
}
