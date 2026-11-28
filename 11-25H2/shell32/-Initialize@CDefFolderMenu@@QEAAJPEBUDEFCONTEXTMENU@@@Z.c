/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180073720
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x18026A240 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     CloneIDListArray @ 0x180073A80 (CloneIDListArray.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHRegDuplicateKey @ 0x1801779D0 (SHRegDuplicateKey.c)
 *     ??0CDefFolderMenuCallback@@QEAA@XZ @ 0x1801D55F8 (--0CDefFolderMenuCallback@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *punkAssociationInfo; // rcx
  LPCITEMIDLIST **v7; // r15
  UINT *v8; // r14
  HRESULT v9; // ebx
  __int64 v11; // rcx
  HDSA v12; // rax
  const struct _ITEMIDLIST_RELATIVE *pidlFolder; // rcx
  HRESULT v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  UINT cKeys; // eax
  __int64 v18; // r14
  __int64 v19; // r15
  HKEY v20; // rcx
  HDSA v21; // rax
  HDSA v22; // rax
  CDefFolderMenuCallback *v23; // rax
  CDefFolderMenuCallback *v24; // rax
  IUnknown *v25; // rcx

  *((_QWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
  }
  else
  {
    v23 = (CDefFolderMenuCallback *)operator new(0x10uLL);
    if ( !v23 )
    {
      *((_QWORD *)this + 15) = 0LL;
      return (unsigned int)-2147024882;
    }
    v24 = CDefFolderMenuCallback::CDefFolderMenuCallback(v23);
    *((_QWORD *)this + 15) = v24;
    if ( !v24 )
      return (unsigned int)-2147024882;
  }
  IUnknown_SetSite(*((IUnknown **)this + 15), *((IUnknown **)this + 32));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
    *((_QWORD *)this + 15),
    *((_QWORD *)this + 19),
    *((_QWORD *)this + 20),
    0LL,
    3,
    0LL,
    0LL);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punkAssociationInfo->lpVtbl->QueryInterface)(
      punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 248);
  }
  else if ( !a2->cKeys )
  {
    v11 = *((_QWORD *)this + 19);
    if ( v11 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(v11, *a2->apidl, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 248);
    }
  }
  v7 = (LPCITEMIDLIST **)((char *)this + 232);
  v8 = (UINT *)((char *)this + 240);
  v9 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 240, (char *)this + 232);
  if ( v9 < 0 )
    return (unsigned int)v9;
  pidlFolder = (const struct _ITEMIDLIST_RELATIVE *)a2->pidlFolder;
  if ( pidlFolder )
  {
    v14 = SHILClone(pidlFolder, (struct _ITEMIDLIST_RELATIVE **)this + 28);
  }
  else
  {
    v25 = (IUnknown *)*((_QWORD *)this + 19);
    if ( !v25 )
      goto LABEL_18;
    v14 = SHGetIDListFromObject(v25, (LPITEMIDLIST *)this + 28);
  }
  v9 = v14;
  if ( v14 < 0 )
    return (unsigned int)v9;
LABEL_18:
  v15 = *v8;
  if ( (_DWORD)v15 )
  {
    v16 = *((_QWORD *)this + 19);
    if ( v16 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v16 + 80LL))(
             v16,
             *((_QWORD *)this + 20),
             v15,
             *v7,
             &GUID_0000010e_0000_0000_c000_000000000046,
             0LL,
             (char *)this + 128);
      if ( (unsigned int)(v9 + 2147467263) <= 1 )
        v9 = SHCreateDataObject(
               *((LPCITEMIDLIST *)this + 28),
               *v8,
               *v7,
               0LL,
               &GUID_0000010e_0000_0000_c000_000000000046,
               (void **)this + 16);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
  }
  v12 = DSA_Create(40, 4);
  *((_QWORD *)this + 25) = v12;
  if ( !v12 )
    return (unsigned int)-2147024882;
  v22 = DSA_Create(16, 4);
  *((_QWORD *)this + 26) = v22;
  if ( !v22 )
    return (unsigned int)-2147024882;
  v21 = DSA_Create(16, 4);
  *((_QWORD *)this + 27) = v21;
  if ( !v21 )
    return (unsigned int)-2147024882;
  if ( a2->aKeys )
  {
    cKeys = a2->cKeys;
    if ( cKeys >= 0x40 )
    {
      cKeys = 64;
    }
    else if ( !cKeys )
    {
      return (unsigned int)v9;
    }
    v18 = 0LL;
    v19 = cKeys;
    do
    {
      v20 = a2->aKeys[v18];
      if ( v20 )
      {
        v9 = SHRegDuplicateKey(v20, 131097LL, (char *)this + 8 * *((unsigned int *)this + 66) + 272);
        if ( v9 >= 0 )
          ++*((_DWORD *)this + 66);
      }
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  return (unsigned int)v9;
}
