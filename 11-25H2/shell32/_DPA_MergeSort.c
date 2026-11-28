/*
 * XREFs of _DPA_MergeSort @ 0x18011A488
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     DPA_Sort @ 0x18011A424 (DPA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011A520 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x18011A554 (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x18011A620 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // esi
  unsigned int ProcessHeap; // eax
  void **v5; // rdi
  void *v6; // rbx
  HANDLE v7; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( !v1 )
    return 1LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  v5 = (void **)(a1 + 32);
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v1 % 2, 2, v1 / 2, a1 + 32) >= 0 )
  {
    DPA_MergeSort2(a1, 0LL, *(unsigned int *)(a1 + 24));
    v6 = *v5;
    v7 = GetProcessHeap();
    CCv6s_HeapFree(v7, v6);
    return 1LL;
  }
  *v5 = 0LL;
  return 0LL;
}
