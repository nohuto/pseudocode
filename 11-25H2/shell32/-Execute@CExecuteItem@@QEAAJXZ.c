/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805A94F8
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180304574 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180347140 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18034AAE0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18048FF10 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B9DC8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@@WRL@Microsoft@@QEA.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801CED8C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____ @ 0x18022C2B0 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int v3; // edi
  HMENU PopupMenu; // r14
  const CHAR *v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  IUnknown *v7; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  UINT MenuDefaultItem; // eax
  const CHAR *v13; // rcx
  IUnknown *v14; // rdi
  HRESULT (__stdcall *v15)(IUnknown *, const IID *const, void **); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  IUnknown *v18; // rdi
  HRESULT (__stdcall *v19)(IUnknown *, const IID *const, void **); // rbx
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, LPWSTR, GUID *, LPWSTR *); // rdi
  int v26; // eax
  IUnknown *v27; // rbx
  HRESULT (__stdcall *v28)(IUnknown *, const IID *const, void **); // rdi
  int v29; // eax
  IUnknown *v30; // rbx
  HRESULT (__stdcall *v31)(IUnknown *, const IID *const, void **); // rdi
  int v32; // eax
  int v33; // eax
  void *v34; // [rsp+40h] [rbp-40h] BYREF
  int v35[2]; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR v37; // [rsp+58h] [rbp-28h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+68h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  v3 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v3 = -2147024882;
LABEL_26:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)v3;
    }
    ppwsz = 0LL;
    v5 = (const CHAR *)this[2];
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v34 = 0LL;
      QueryInterface = punk->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, void **))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v34) >= 0 )
      {
        v37 = ppwsz;
        (*(void (__fastcall **)(void *, LPWSTR *, __int64))(*(_QWORD *)v34 + 24LL))(v34, &v37, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    v7 = this[22];
    punkSite = 0LL;
    v8 = 0LL;
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    v34 = v9;
    if ( v9 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>(v9);
      *v10 = off_180650570;
      v10[3] = v7;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10 + 3);
      v8 = v10;
      v34 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand_____::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand_____(&v34);
    if ( !v8 )
    {
      v3 = -2147024882;
      goto LABEL_25;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, IUnknown **))*v8)(
           v8,
           &GUID_00000000_0000_0000_c000_000000000046,
           &punkSite);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    if ( v3 < 0 )
    {
LABEL_25:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
      goto LABEL_26;
    }
    IUnknown_SetSite(punk, punkSite);
    v3 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           255,
           (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( v3 >= 0 )
    {
      if ( this[2] )
        goto LABEL_20;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_20:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        v3 = -2147467259;
        goto LABEL_23;
      }
      v3 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[1].AddRef)(punk, this);
    }
LABEL_23:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_25;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)v3;
  v37 = 0LL;
  v13 = (const CHAR *)this[2];
  if ( v13 )
    SHStrDupA(v13, &v37);
  *(_QWORD *)v35 = 0LL;
  v14 = this[23];
  if ( v14 )
  {
    v15 = v14->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, int *))v15)(v14, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v35);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
      return v17;
    }
  }
  else
  {
    v18 = this[21];
    v19 = v18->lpVtbl[1].QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    v20 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, int *))v19)(
            v18,
            0LL,
            &BHID_AssociationArray,
            &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
            v35);
    v17 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
      return v17;
    }
  }
  pUnk = 0LL;
  v21 = *(_QWORD *)v35;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v35 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  v23 = v22(v21, 35651600LL, v37, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &pUnk);
  v17 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
    return v17;
  }
  IUnknown_SetSite(pUnk, this[22]);
  ppwsz = 0LL;
  v24 = *(_QWORD *)v35;
  v25 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, LPWSTR *))(**(_QWORD **)v35 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  v26 = v25(v24, 35651598LL, v37, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &ppwsz);
  v17 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
    return v17;
  }
  v34 = 0LL;
  v27 = pUnk;
  v28 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, void **))v28)(v27, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v34) >= 0 )
  {
    if ( v34 )
    {
      v29 = (*(__int64 (__fastcall **)(void *, LPWSTR))(*(_QWORD *)v34 + 24LL))(v34, ppwsz);
      v17 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
        return v17;
      }
    }
  }
  punkSite = 0LL;
  v30 = pUnk;
  v31 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v31)(
         v30,
         &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
         &punkSite) >= 0 )
  {
    if ( punkSite )
    {
      v32 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *))punkSite->lpVtbl[1].QueryInterface)(punkSite, this[21]);
      v17 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x196,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v32);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
        return v17;
      }
    }
  }
  CoAllowSetForegroundWindow(pUnk, 0LL);
  v33 = ((__int64 (__fastcall *)(IUnknown *))pUnk->lpVtbl[3].QueryInterface)(pUnk);
  v17 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
    return v17;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v37);
  return 0LL;
}
