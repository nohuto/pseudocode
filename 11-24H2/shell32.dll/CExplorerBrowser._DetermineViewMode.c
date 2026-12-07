/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z
 * Callers:
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const ITEMIDLIST *a2,
        struct FOLDERSETTINGS *a3)
{
  int v5; // ebx
  const unsigned __int16 **v6; // r14
  IUnknown *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 152) )
  {
    v5 = 0;
    *a3 = *(struct FOLDERSETTINGS *)((char *)this + 592);
  }
  else
  {
    v6 = (const unsigned __int16 **)((char *)this + 472);
    if ( !a2 || (v5 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *v6, a3), v5 < 0) )
    {
      if ( *v6
        || (v7 = (IUnknown *)*((_QWORD *)this + 15),
            ppvOut = 0LL,
            IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0)
        || ((v5 = (*(__int64 (__fastcall **)(void *, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3),
             v5 < 0)
         || !a3->ViewMode
          ? (v5 = -2147467259)
          : (*((_DWORD *)this + 152) = 1, *((_DWORD *)this + 148) = a3->ViewMode),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
            v5 < 0) )
      {
        a3->ViewMode = 0;
        v5 = 1;
        a3->fFlags = 1;
      }
    }
  }
  return (unsigned int)v5;
}
