/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801DB908
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802EAAD0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092098 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180181B8C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_AddToRecentDocs(CDefView *this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  LPCITEMIDLIST v5; // rbx
  HRESULT v6; // eax
  HRESULT v7; // edi
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, GUID *, int *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, void *, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  const ITEMIDLIST *v20; // rax
  LPCITEMIDLIST v21; // rbx
  HRESULT v22; // eax
  int v24[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  int v28; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  struct IShellItem *v30; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 1516) )
    return 0LL;
  *((_BYTE *)this + 1516) = 0;
  pidl = 0LL;
  if ( a2 )
  {
    v3 = SHILCombine(*((const ITEMIDLIST **)this + 101), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFCF,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v3);
LABEL_29:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
      return v4;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = pidl;
    v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD1,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_28:
      v4 = v7;
      goto LABEL_29;
    }
    if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)ppv) )
      STORAGE_AddNewFolderToFrequentPlaces(v5, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_35;
  }
  *(_QWORD *)v24 = 0LL;
  v8 = *((_QWORD *)this + 162);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, int *))(*(_QWORD *)v8 + 240LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v10 = v9(v8, 1LL, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v24);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 4065LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v10);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
    goto LABEL_29;
  }
  v28 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v24 + 24LL))(*(_QWORD *)v24, &v28);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 4067LL;
    goto LABEL_13;
  }
  if ( v28 == 1 )
  {
    v26 = 0LL;
    v12 = *(_QWORD *)v24;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v24 + 32LL);
    v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v26);
    v15 = v13(v12, 0LL, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v14);
    v4 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE8,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v15);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_14;
    }
    v25 = 0LL;
    v16 = v26;
    v17 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v26 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v18 = v17(v16, &unk_1806772B8, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v25);
    v4 = v18;
    if ( v18 < 0 )
    {
      v19 = 4074LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_20;
    }
    v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
    v18 = SHILCombine(*((const ITEMIDLIST **)this + 101), v20, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v4 = v18;
    if ( v18 < 0 )
    {
      v19 = 4075LL;
      goto LABEL_23;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v21 = pidl;
    v22 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v30);
    v7 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFED,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
      goto LABEL_28;
    }
    if ( (unsigned int)IShellItem_IsFolder(v30) )
      STORAGE_AddNewFolderToFrequentPlaces(v21, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
LABEL_35:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  return 0LL;
}
