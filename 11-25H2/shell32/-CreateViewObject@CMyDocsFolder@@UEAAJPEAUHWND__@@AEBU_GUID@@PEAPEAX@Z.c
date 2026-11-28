/*
 * XREFs of ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B5310
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x180229F84 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CMyDocsFolderLinkResolver@@QEAA@XZ @ 0x1803B5198 (--0CMyDocsFolderLinkResolver@@QEAA@XZ.c)
 *     ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x1803B5C00 (-Release@CMyDocsFolderLinkResolver@@UEAAKXZ.c)
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803B5CD0 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::CreateViewObject(CMyDocsFolder *this, HWND a2, struct _GUID *a3, void **a4)
{
  _QWORD *v8; // rcx
  ITEMIDLIST *v9; // rax
  CMyDocsFolderLinkResolver *v10; // rax
  CMyDocsFolderLinkResolver *v11; // rsi
  HRESULT Folder; // ebx
  _QWORD *v13; // rcx
  CMyDocsFolder *v14; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( _(a3, &IID_IResolveShellLink) )
  {
    v9 = (ITEMIDLIST *)operator new(0x10uLL);
    ppidl = v9;
    if ( v9
      && (v10 = CMyDocsFolderLinkResolver::CMyDocsFolderLinkResolver((CMyDocsFolderLinkResolver *)v9), (v11 = v10) != 0LL) )
    {
      Folder = QISearch(v10, &stru_1806567C0, a3, a4);
      CMyDocsFolderLinkResolver::Release(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( _(v8, &IID_IShellLinkA) || _(v13, &IID_IShellLinkW) )
  {
    ppidl = 0LL;
    Folder = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl);
    if ( Folder >= 0 )
    {
      ppv = 0LL;
      Folder = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
      if ( Folder >= 0 )
      {
        Folder = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( Folder >= 0 )
          Folder = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))ppv)(ppv, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree(ppidl);
    }
  }
  else
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( Folder >= 0 )
    {
      if ( !a2 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**((_QWORD **)this + 4)
                                                                                              + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
      if ( !_(&IID_IShellView, a3) )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**((_QWORD **)this + 4)
                                                                                              + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
      Folder = CMyDocsFolder::_ConfirmMyDocsPath(v14, a2);
      if ( Folder >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**((_QWORD **)this + 4)
                                                                                              + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
    }
  }
  return (unsigned int)Folder;
}
