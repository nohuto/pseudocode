/*
 * XREFs of _DPA_MergeSort
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     DPA_Sort
 * Callees:
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     _DPA_MergeSort2
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // esi
  HANDLE ProcessHeap; // rax
  void **v5; // rdi
  __int64 v6; // rdx
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( !v1 )
  {
    return 1LL;
  }
  ProcessHeap = GetProcessHeap();
  v5 = (void **)(a1 + 32);
  v6 = (unsigned int)(v1 >> 31);
  LODWORD(v6) = v1 % 2;
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v6, 2LL, v1 / 2, (_QWORD *)(a1 + 32)) >= 0 )
  {
    DPA_MergeSort2(a1, 0, *(_DWORD *)(a1 + 24));
    v7 = *v5;
    v8 = GetProcessHeap();
    CCv6s_HeapFree(v8, v7);
    return 1LL;
  }
  *v5 = 0LL;
  return 0LL;
}
