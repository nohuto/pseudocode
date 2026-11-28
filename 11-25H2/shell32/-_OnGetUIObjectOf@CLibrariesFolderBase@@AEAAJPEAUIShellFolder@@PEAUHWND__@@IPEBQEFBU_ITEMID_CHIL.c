/*
 * XREFs of ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1805C11D8
 * Callers:
 *     ?GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804574D0 (-GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPE.c)
 *     ?OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804579E0 (-OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *apidl,
        struct _GUID *riid,
        unsigned int *a7,
        void **ppv)
{
  unsigned int *v9; // rcx
  HWND v11; // rdi
  _QWORD *v13; // rcx
  IContextMenuCB *v14; // r8
  HRESULT v15; // eax
  _QWORD *v16; // rcx
  IShellFolder *v17; // r8
  __int64 v18; // rax
  HRESULT v19; // edi
  const ITEMIDLIST *v20; // rax
  IShellFolder *v24; // [rsp+50h] [rbp-71h] BYREF
  DEFCONTEXTMENU rgClasses; // [rsp+60h] [rbp-61h] BYREF

  v9 = a7;
  v11 = a3;
  if ( a4 )
  {
    if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)this + 168LL))(
           this,
           a2,
           *apidl) )
    {
      if ( _(riid, &IID_IQueryAssociations) )
      {
        rgClasses.pcmcb = v14;
        LODWORD(rgClasses.hwnd) = (_DWORD)v14 + 10;
        rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
        LODWORD(rgClasses.psf) = (_DWORD)v14 + 10;
        *(_QWORD *)&rgClasses.cidl = v14;
        *(_QWORD *)&rgClasses.cKeys = v14;
        rgClasses.aKeys = (const HKEY *)v14;
        rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
        LODWORD(rgClasses.punkAssociationInfo) = 8;
        v15 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, (_DWORD)v14 + 3, riid, ppv);
LABEL_10:
        v19 = v15;
        goto LABEL_11;
      }
      if ( _(v13, &IID_IContextMenu) )
      {
        v18 = *(_QWORD *)this;
        v24 = v17;
        if ( (*(int (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(v18 + 88))(
               this,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v24) >= 0 )
        {
          rgClasses.psf = v24;
          rgClasses.pcmcb = 0LL;
          rgClasses.pidlFolder = 0LL;
          memset(&rgClasses.punkAssociationInfo, 0, 24);
          rgClasses.hwnd = v11;
          *(_QWORD *)&rgClasses.cidl = a4;
          rgClasses.apidl = apidl;
          v19 = SHCreateDefaultContextMenu(&rgClasses, riid, ppv);
          ((void (__fastcall *)(IShellFolder *))v24->lpVtbl->Release)(v24);
LABEL_11:
          if ( v19 >= 0 )
            return (unsigned int)v19;
          v11 = a3;
        }
      }
      else if ( _(v16, &IID_IDataObject) )
      {
        v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 80LL))(this);
        v15 = SHCreateDataObject(v20, a4, apidl, 0LL, riid, ppv);
        goto LABEL_10;
      }
    }
    v9 = a7;
  }
  if ( a2 )
    return ((unsigned int (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPCITEMIDLIST *, struct _GUID *, unsigned int *, void **))a2->lpVtbl->GetUIObjectOf)(
             a2,
             v11,
             a4,
             apidl,
             riid,
             v9,
             ppv);
  else
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, _QWORD, LPCITEMIDLIST *, struct _GUID *, unsigned int *, void **))(*(_QWORD *)this + 144LL))(
                           this,
                           v11,
                           a4,
                           apidl,
                           riid,
                           v9,
                           ppv);
}
