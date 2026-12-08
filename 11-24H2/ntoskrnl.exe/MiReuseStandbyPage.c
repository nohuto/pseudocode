/*
 * XREFs of MiReuseStandbyPage
 * Callers:
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiLockLeafPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiSwapNumaStandbyPage
 *     MiTradePage
 * Callees:
 *     MiClearPfnReuseFields
 *     MiRestoreTransitionPte
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUnlinkPageFromListEx
 */

_BOOL8 __fastcall MiReuseStandbyPage(ULONG_PTR a1)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h]

  v2 = MiUnlinkPageFromListEx(a1, 4);
  MiRestoreTransitionPte(a1, 0);
  v4 = *(_DWORD *)(a1 + 32);
  BYTE2(v4) = BYTE2(v4) & 0xF8 | 5;
  *(_DWORD *)(a1 + 32) = v4;
  MiClearPfnReuseFields(a1);
  *(_QWORD *)(a1 + 16) = CLFS_LSN_NULL_EXT;
  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(a1 + 16));
  *(_QWORD *)a1 = 0LL;
  return (v2 & 3) == 0;
}
