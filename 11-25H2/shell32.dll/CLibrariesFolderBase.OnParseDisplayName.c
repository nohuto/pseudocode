/*
 * XREFs of ?OnParseDisplayName@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnParseDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEAGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

// attributes: thunk
__int64 __fastcall CLibrariesFolderBase::OnParseDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  return CLibrariesFolderBase::_OnParseDisplayName(this, a2, a3, a4, a5, a6, a7);
}
