/*
 * XREFs of ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::GetViewItemWithoutUpdateShellItemAppContext(
        IUnknown **this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, GUID *, IUnknown **); // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  HRESULT v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  HRESULT v18; // eax
  LPCITEMIDLIST *p_pidl; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  char v22; // [rsp+40h] [rbp-40h]
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v28; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         this[56],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v7 = ppvOut;
    v8 = *(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v9 = v8(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 2569LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v9);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      goto LABEL_26;
    }
    if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
    {
      v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)this);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 2575LL;
        goto LABEL_5;
      }
      v28 = 0;
      if ( !((unsigned int (__fastcall *)(IUnknown *, IUnknown *, __int64, int *))this[65]->lpVtbl[2].AddRef)(
              this[65],
              punk,
              0x10000000LL,
              &v28) )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        v14 = _CreatePropertyBagBindCtx<int>(v12, v11, v13, &pbc);
        v6 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2583LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v14);
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
          goto LABEL_6;
        }
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        v15 = SHBindToObject(0LL, &c_idlDesktop, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
        v6 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2586LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v15);
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
          goto LABEL_13;
        }
        pidl = 0LL;
        p_pidl = &pidl;
        ppidl = 0LL;
        v22 = 1;
        v6 = SHGetIDListFromObject(punk, &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl);
        if ( v6 < 0 )
        {
          v16 = (unsigned int)v6;
          v17 = 2589LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)v16);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl,
            0LL);
          goto LABEL_16;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v18 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        v6 = v18;
        if ( v18 < 0 )
        {
          v16 = (unsigned int)v18;
          v17 = 2593LL;
          goto LABEL_19;
        }
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&pidl,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      }
    }
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
    v6 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v6 = 0;
      goto LABEL_26;
    }
    v10 = 2598LL;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2567LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v5);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
