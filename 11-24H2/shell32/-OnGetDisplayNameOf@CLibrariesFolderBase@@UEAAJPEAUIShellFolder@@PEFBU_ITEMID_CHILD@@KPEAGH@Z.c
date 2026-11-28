/*
 * XREFs of ?OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805A9F50
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805AAD64 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CLibrariesFolderBase::OnGetDisplayNameOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6)
{
  if ( ((a4 & 0x4000) != 0 || a4 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 168LL))(this) )
  {
    return CLibrariesFolderBase::_GetDisplayName(this, a2, a3, a4, a5, a6);
  }
  else
  {
    return DisplayNameOfW((__int64)a2, (const ITEMIDLIST *)a3, a4, a5, a6);
  }
}
