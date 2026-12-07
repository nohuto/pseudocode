/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rdx
  int ViewItemWithoutUpdateShellItemAppContext; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rcx
  int v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, IUnknown **); // rdi
  int updated; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  HRESULT v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HRESULT v24; // eax
  LPCITEMIDLIST *p_pidl; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  char v27; // [rsp+40h] [rbp-40h]
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v33; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v12 = IUnknown_QueryService(
            this[56],
            (const GUID *const)&SID_STopLevelBrowser,
            &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
            &ppvOut);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2520LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v12);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return v7;
    }
    punk = 0LL;
    v13 = ppvOut;
    v14 = *(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    updated = v14(v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    v7 = updated;
    if ( updated < 0 )
    {
      v16 = 2522LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_37;
    }
    if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
    {
      updated = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)this);
      v7 = updated;
      if ( updated < 0 )
      {
        v16 = 2528LL;
        goto LABEL_36;
      }
      v33 = 0;
      if ( !((unsigned int (__fastcall *)(IUnknown *, IUnknown *, __int64, int *))this[65]->lpVtbl[2].AddRef)(
              this[65],
              punk,
              0x10000000LL,
              &v33) )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        v20 = _CreatePropertyBagBindCtx<int>(v18, v17, v19, &pbc);
        v7 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2536LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v20);
LABEL_22:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
LABEL_37:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          goto LABEL_38;
        }
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        v21 = SHBindToObject(0LL, &c_idlDesktop, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
        v7 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2539LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v21);
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
          goto LABEL_22;
        }
        pidl = 0LL;
        p_pidl = &pidl;
        ppidl = 0LL;
        v27 = 1;
        v7 = SHGetIDListFromObject(punk, &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl);
        if ( (v7 & 0x80000000) != 0 )
        {
          v22 = v7;
          v23 = 2542LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)v22);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl,
            0LL);
          goto LABEL_25;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v24 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        v7 = v24;
        if ( v24 < 0 )
        {
          v22 = (unsigned int)v24;
          v23 = 2546LL;
          goto LABEL_28;
        }
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&pidl,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      }
    }
    updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)punk);
    v7 = updated;
    if ( updated >= 0 )
    {
      updated = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  a3);
      v7 = updated;
      if ( updated >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        return 0LL;
      }
      v16 = 2556LL;
    }
    else
    {
      v16 = 2554LL;
    }
    goto LABEL_36;
  }
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  ViewItemWithoutUpdateShellItemAppContext = CProperTreeHost::GetViewItemWithoutUpdateShellItemAppContext(
                                               this,
                                               v5,
                                               (void **)&punk);
  v7 = ViewItemWithoutUpdateShellItemAppContext;
  if ( ViewItemWithoutUpdateShellItemAppContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2509LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)ViewItemWithoutUpdateShellItemAppContext);
    v8 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
    }
    return v7;
  }
  v10 = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)punk);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 2513LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    return v7;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
          punk,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          a3);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 2515LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
