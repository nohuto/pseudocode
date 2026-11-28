/*
 * XREFs of _DPA_MergeSort @ 0x1800B67B4
 * Callers:
 *     DPA_Sort @ 0x1800B6750 (DPA_Sort.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _DPA_MergeSort2 @ 0x1800B685C (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x1800B6928 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // esi
  unsigned int ProcessHeap; // eax
  void **v4; // rdi
  void *v6; // rbx
  HANDLE v7; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    ProcessHeap = (unsigned int)GetProcessHeap();
    v4 = (void **)(a1 + 32);
    if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v1 % 2, 2, v1 / 2, a1 + 32) < 0 )
    {
      *v4 = 0LL;
      return 0LL;
    }
    DPA_MergeSort2(a1, 0LL, *(unsigned int *)(a1 + 24));
    v6 = *v4;
    v7 = GetProcessHeap();
    if ( !HeapFree(v7, 0, v6) )
      ResultFromKnownLastError();
  }
  return 1LL;
}
