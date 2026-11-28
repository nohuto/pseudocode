/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180121BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801A81A8 (--0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022F768 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CDefFolderMenu_Create2 @ 0x180270CC0 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803E9390 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1803EA950 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT CBitBucketViewCB; // edi
  struct IContextMenuVtbl *lpVtbl; // rax
  char *v15; // rbx
  IContextMenu *v16; // rbx
  IContextMenu *v17; // rax
  IContextMenu *v18; // rbx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IContextMenu *ppcm; // [rsp+70h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
  {
    ppcm = 0LL;
    v15 = (char *)(this - 8);
    CBitBucketViewCB = Create_CBitBucketViewCB(
                         (struct CBitBucket *)(this - 8),
                         *(struct IRecycleBinManager **)(this + 136),
                         (struct IShellFolderViewCB **)&ppcm);
    if ( CBitBucketViewCB < 0 )
      return (unsigned int)CBitBucketViewCB;
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.psvOuter = 0LL;
    pcsfv.cbSize = 32;
    pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v15 != 0LL));
    v16 = ppcm;
    pcsfv.psfvcb = (IShellFolderViewCB *)ppcm;
    CBitBucketViewCB = SHCreateShellFolderView(&pcsfv, a4);
    lpVtbl = v16->lpVtbl;
    goto LABEL_21;
  }
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v11 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      ppcm = 0LL;
      CBitBucketViewCB = SHCreateItemFromIDList(
                           *(LPCITEMIDLIST *)(this + 80),
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppcm);
      if ( CBitBucketViewCB < 0 )
        return (unsigned int)CBitBucketViewCB;
      CBitBucketViewCB = CFSTransfer_CreateInstance(ppcm, a2, 0LL, a3, a4);
      lpVtbl = ppcm->lpVtbl;
LABEL_21:
      ((void (*)(void))lpVtbl->Release)();
      return (unsigned int)CBitBucketViewCB;
    }
    hKey = 0LL;
    CBitBucketViewCB = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0LL, 0LL, 0LL, 9, &hKey);
    if ( CBitBucketViewCB >= 0 )
    {
      ppcm = 0LL;
      CBitBucketViewCB = CDefFolderMenu_Create2(
                           0LL,
                           a2,
                           0,
                           0LL,
                           (IShellFolder *)(this & -(__int64)(this != 8)),
                           CBitBucket::_BackgroundMenuCallBack,
                           1u,
                           &hKey,
                           &ppcm);
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = ((__int64 (__fastcall *)(IContextMenu *, const struct _GUID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                             ppcm,
                             a3,
                             a4);
      RegCloseKey(hKey);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppcm);
    }
  }
  else
  {
    v17 = (IContextMenu *)operator new(0x68uLL);
    v18 = v17;
    ppcm = v17;
    if ( v17 )
    {
      CIDLDropTarget::CIDLDropTarget((CIDLDropTarget *)v17, a2);
      v18->lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      v18[1].lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      v18[10].lpVtbl = (struct IContextMenuVtbl *)&CBitBucketDropTarget::`vftable';
      LODWORD(v18[11].lpVtbl) = 1;
      v18[12].lpVtbl = (struct IContextMenuVtbl *)(this - 8);
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
      CBitBucketViewCB = CIDLDropTarget::_Init(
                           (CIDLDropTarget *)v18,
                           *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = QISearch(v18, &stru_180656D70, a3, (void **)a4);
      CBitBucketDropTarget::Release((CBitBucketDropTarget *)v18);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CBitBucketViewCB;
}
