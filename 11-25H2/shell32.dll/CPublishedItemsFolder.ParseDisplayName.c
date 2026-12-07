/*
 * XREFs of ?ParseDisplayName@CPublishedItemsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnParseDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

__int64 __fastcall CPublishedItemsFolder::ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  return CLibrariesFolderBase::_OnParseDisplayName(
           (CPublishedItemsFolder *)((char *)this - 32),
           0LL,
           a2,
           a3,
           a4,
           a6,
           a7);
}
