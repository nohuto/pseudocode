/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A0080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A05C8 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801A0600 (-_MapItemToStockIcon@CNetFolderUI@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802182CC (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802183A0 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x180231F98 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CPrinterDropTarget_CreateInstance @ 0x180260184 (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x180274B20 (CDefFolderMenu_Create2.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180480BAC (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180481C54 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180481D9C (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **ppcm)
{
  HRESULT Icon; // ebx
  const struct IDNETRESOURCE *v11; // rsi
  ITEMIDLIST *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rcx
  __int64 v18; // rax
  CNetFolderDataObj *v19; // rax
  CNetFolderDataObj *v20; // rsi
  __int64 v21; // rax
  const struct IDNETRESOURCE *v22; // rcx
  unsigned int v23; // r8d
  IShellFolder *v24; // r9
  __int64 v25; // rcx
  void *v27; // rcx
  __int64 v28; // rax
  const ITEMIDLIST *v29; // r9
  __int64 v30; // rdx
  CNetFolderUI *v31; // rcx
  const ITEMIDLIST *v32; // r9
  enum SHSTOCKICONID v33; // esi
  LPCITEMIDLIST *p_pidlFolder; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v37; // [rsp+60h] [rbp-A0h] BYREF
  char v38; // [rsp+68h] [rbp-98h]
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v41[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *ppcm = 0LL;
  Icon = -2147024809;
  if ( !a3 )
    return (unsigned int)Icon;
  if ( !a4 )
    return (unsigned int)Icon;
  v11 = CNetFolderUI::IsValidID(*a4);
  if ( !v11 )
    return (unsigned int)Icon;
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v13 )
    goto LABEL_65;
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v14 )
  {
LABEL_65:
    if ( (unsigned int)CNetFolderUI::IsPrintShare(v11) )
      v33 = SIID_PRINTERNET;
    else
      v33 = CNetFolderUI::_MapItemToStockIcon(v31, *a4);
    pidlFolder = v32;
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 24LL))(
               pidlFolder,
               4LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
                 pidlFolder,
                 0LL,
                 (unsigned int)v33);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 64LL))(
                   pidlFolder,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
            Icon = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, struct _GUID *, void **))&pidlFolder->mkid.cb)(
                     pidlFolder,
                     a5,
                     ppcm);
        }
      }
    }
    v27 = (void *)pidlFolder;
    pidlFolder = 0LL;
    if ( !v27 )
      return (unsigned int)Icon;
    goto LABEL_61;
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v15 )
  {
    v18 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v18 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v18 )
    {
      pidlFolder = v12;
      p_pidlFolder = &pidlFolder;
      v37 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
      v38 = 1;
      Icon = CNetFolderUI::GetIDList(this, &v37);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
      if ( Icon >= 0 )
      {
        v19 = (CNetFolderDataObj *)operator new(0x848uLL);
        if ( v19 )
          v20 = CNetFolderDataObj::CNetFolderDataObj(v19, this, (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder, a3, a4);
        else
          v20 = 0LL;
        if ( v20 )
        {
          Icon = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, void **))v20)(v20, a5, ppcm);
          (*(void (__fastcall **)(CNetFolderDataObj *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        else
        {
          Icon = -2147024882;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DA,
          (int)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)Icon);
      }
LABEL_30:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidlFolder,
        0LL);
      return (unsigned int)Icon;
    }
    v21 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v21 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( !v21 )
    {
      if ( (unsigned int)CNetFolderUI::IsPrintShare(v11) )
      {
        CNetFolderUI::_CopyResName(v22, v41, v23);
        return (unsigned int)CPrinterDropTarget_CreateInstance(v25, v41, ppcm);
      }
      psf = v24;
      Icon = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, IShellFolder **))(**((_QWORD **)this + 4) + 40LL))(
               *((_QWORD *)this + 4),
               *a4,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &psf);
      if ( Icon < 0 )
        return (unsigned int)Icon;
      Icon = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, void **))psf->lpVtbl->CreateViewObject)(
               psf,
               a2,
               a5,
               ppcm);
      v27 = psf;
LABEL_61:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      return (unsigned int)Icon;
    }
    v28 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
      v28 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    if ( !v28 )
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
        return (unsigned int)Icon;
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, 9730LL, a5, ppcm);
    }
    if ( !_(&IID_IQueryAssociations, a5) )
      return (unsigned int)Icon;
    v41[0] = (unsigned __int16)v29;
    pidlFolder = v29;
    Icon = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>((char *)this + 32, &pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, const struct _ITEMIDLIST_RELATIVE **, __int64, unsigned __int16 *))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
               pidlFolder,
               a3,
               a4,
               260LL,
               v41);
      if ( Icon >= 0 )
      {
        Icon = CNetFolderUI::_AssocCreate(this, v11, v41, a5, ppcm);
        goto LABEL_51;
      }
      v30 = 775LL;
    }
    else
    {
      v30 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)Icon);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidlFolder);
    return (unsigned int)Icon;
  }
  psf = (IShellFolder *)v12;
  Icon = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
           this,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
  if ( Icon >= 0 )
  {
    pidlFolder = 0LL;
    p_pidlFolder = &pidlFolder;
    v37 = 0LL;
    v38 = 1;
    Icon = CNetFolderUI::GetIDList(this, &v37);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlFolder);
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolderUI::IsPrintShare(v11);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
      if ( !IsPrintShare )
        pfn = CNetFolderUI::_ItemDFMCallBack;
      Icon = CDefFolderMenu_Create2(pidlFolder, a2, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, (IContextMenu **)ppcm);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CB,
        (int)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)Icon);
    }
    goto LABEL_30;
  }
  return (unsigned int)Icon;
}
