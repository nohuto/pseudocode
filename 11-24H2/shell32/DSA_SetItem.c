/*
 * XREFs of DSA_SetItem @ 0x1800F06C0
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800744B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800F02E8 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800F0844 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C3C90 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x180412850 (-InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804AD790 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     DSA_Preallocate @ 0x1800F0744 (DSA_Preallocate.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  if ( i >= 0 )
  {
    if ( i < *(_DWORD *)hdsa )
    {
LABEL_5:
      memcpy_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
        pitem,
        *((unsigned int *)hdsa + 5));
      return 1;
    }
    if ( (unsigned int)DSA_Preallocate(hdsa, (unsigned int)(i - *(_DWORD *)hdsa + 1)) )
    {
      memset_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*(_DWORD *)hdsa * *((_DWORD *)hdsa + 5))),
        0,
        (unsigned int)(*((_DWORD *)hdsa + 5) * (i - *(_DWORD *)hdsa)));
      *(_DWORD *)hdsa = i + 1;
      goto LABEL_5;
    }
  }
  return 0;
}
