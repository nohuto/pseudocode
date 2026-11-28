/*
 * XREFs of ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804BD84C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802121DC (--1-$test_watcher@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180212204 (--1-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180212224 (-start@-$tip_test@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z @ 0x180212860 (-IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z @ 0x1802128A0 (-get@-$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRest.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18022D900 (--1-$out_param_t@V-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@Q.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022F04C (--1-$test_data_control@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@ti.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z @ 0x1802D6544 (--$_Destroy_range@V-$allocator@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV23@$$QEAV23@@Z @ 0x1804BA400 (--$_Emplace_reallocate@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoT.c)
 *     ?AbortStartup@@YAHXZ @ 0x1804BD1EC (-AbortStartup@@YAHXZ.c)
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ @ 0x1804C0770 (-RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ.c)
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z @ 0x1804C07F0 (-RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z.c)
 *     ?_IsRestart@@YA_NXZ @ 0x1804C1D0C (-_IsRestart@@YA_NXZ.c)
 *     ?reserve@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAAX_K@Z @ 0x1804C3798 (-reserve@-$vector@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs(__int64 a1)
{
  __int64 v1; // rcx
  FileExplorerTabsRestoreTelemetry *v2; // rcx
  int v3; // r12d
  int v4; // r13d
  HKEY v5; // rax
  volatile signed __int32 *v6; // rbx
  void **v7; // rcx
  HKEY *p_hKey; // rdi
  DWORD v9; // eax
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  IStream *v14; // rax
  IStream *v15; // rbx
  signed int i; // r15d
  HRESULT v17; // esi
  const ITEMIDLIST *v18; // rax
  signed __int64 v19; // rcx
  HRESULT v20; // eax
  HRESULT v21; // ebx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  void **v24; // rcx
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rcx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rcx
  FileExplorerTabsRestoreTelemetry *v29; // rcx
  DWORD v30; // [rsp+40h] [rbp-2B8h]
  IStream *v31; // [rsp+50h] [rbp-2A8h] BYREF
  void ***v32; // [rsp+58h] [rbp-2A0h]
  char v33; // [rsp+60h] [rbp-298h]
  volatile signed __int32 *v34; // [rsp+68h] [rbp-290h] BYREF
  HKEY *v35; // [rsp+70h] [rbp-288h]
  char v36; // [rsp+78h] [rbp-280h]
  volatile signed __int32 *v37; // [rsp+80h] [rbp-278h] BYREF
  volatile signed __int32 *v38; // [rsp+88h] [rbp-270h] BYREF
  volatile signed __int32 *v39; // [rsp+90h] [rbp-268h] BYREF
  volatile signed __int32 *v40; // [rsp+98h] [rbp-260h] BYREF
  volatile signed __int32 *v41; // [rsp+A0h] [rbp-258h] BYREF
  volatile signed __int32 *v42; // [rsp+A8h] [rbp-250h] BYREF
  void **v43; // [rsp+B0h] [rbp-248h] BYREF
  LPITEMIDLIST pidl; // [rsp+B8h] [rbp-240h] BYREF
  char v45; // [rsp+C0h] [rbp-238h]
  __int64 *v46; // [rsp+C8h] [rbp-230h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+D0h] [rbp-228h] BYREF
  char v48; // [rsp+D8h] [rbp-220h]
  __int128 v49; // [rsp+E0h] [rbp-218h] BYREF
  LPCITEMIDLIST *rgpidl[2]; // [rsp+F0h] [rbp-208h] BYREF
  LPCITEMIDLIST *v51; // [rsp+100h] [rbp-1F8h]
  _WORD v52[2]; // [rsp+108h] [rbp-1F0h] BYREF
  UINT cidl; // [rsp+10Ch] [rbp-1ECh] BYREF
  signed int v54; // [rsp+110h] [rbp-1E8h] BYREF
  HKEY hKey; // [rsp+118h] [rbp-1E0h] BYREF
  DWORD cchValueName; // [rsp+120h] [rbp-1D8h] BYREF
  const ITEMIDLIST *v57; // [rsp+128h] [rbp-1D0h] BYREF
  LPVOID ppv; // [rsp+130h] [rbp-1C8h] BYREF
  __int64 v59; // [rsp+138h] [rbp-1C0h] BYREF
  void **v60; // [rsp+140h] [rbp-1B8h] BYREF
  _BYTE v61[48]; // [rsp+148h] [rbp-1B0h] BYREF
  volatile signed __int32 *v62; // [rsp+178h] [rbp-180h]
  __int128 v63; // [rsp+180h] [rbp-178h] BYREF
  WCHAR ValueName[80]; // [rsp+190h] [rbp-168h] BYREF
  WCHAR pszValue[80]; // [rsp+230h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestorationOfTabsInitiatedAtLogon_(v2);
  }
  v3 = 0;
  v4 = 0;
  v34 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::start(
    (__int64 *)&v34,
    &v49);
  v60 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v61,
    (struct wil::details::IFailureCallback *)&v60,
    0LL,
    1);
  v62 = v34;
  if ( v34 )
    _InterlockedAdd(v34 + 70, 1u);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>((void **)&v34);
  v32 = &v60;
  v33 = 1;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  hKey = v5;
  if ( !v5 )
  {
    v27 = v62;
    v42 = v62;
    if ( v62 )
      _InterlockedAdd(v62 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v27 + 2));
    *((_BYTE *)v27 + 276) = 1;
    v7 = (void **)&v42;
    goto LABEL_61;
  }
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"PersistBrowsers",
          0)
    && !_IsRestart() )
  {
    v6 = v62;
    v37 = v62;
    if ( v62 )
      _InterlockedAdd(v62 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
    *((_BYTE *)v6 + 277) = 1;
    v7 = (void **)&v37;
LABEL_61:
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(v7);
    goto LABEL_62;
  }
  p_hKey = &hKey;
  v35 = &hKey;
  v36 = 1;
  v9 = 0;
  cchValueName = 80;
  while ( 1 )
  {
    v30 = v9 + 1;
    if ( RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) || (unsigned int)AbortStartup() )
      break;
    cchValueName = 80;
    v10 = v62;
    v38 = v62;
    if ( v62 )
    {
      _InterlockedAdd(v62 + 70, 1u);
      p_hKey = v35;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
    *((_BYTE *)v10 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((void **)&v38);
    v11 = StringCchPrintfW(pszValue, 80LL, L"%s", ValueName);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF04,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v11);
      SHDeleteKeyW(*p_hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v33 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32[7] + 1));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v60);
      return v12;
    }
    v14 = OpenRegStream(hKey, 0LL, pszValue, 0);
    v15 = v14;
    v31 = v14;
    if ( v14 )
      ((void (__fastcall *)(IStream *))v14->lpVtbl->AddRef)(v14);
    cidl = 0;
    v63 = 0LL;
    *(_OWORD *)rgpidl = 0LL;
    v51 = 0LL;
    v54 = 0;
    v52[0] = 0;
    if ( !v15
      || ((int (__fastcall *)(IStream *, _WORD *, __int64))v15->lpVtbl->Read)(v15, v52, 2LL) < 0
      || v52[0] != 1
      || ((int (__fastcall *)(IStream *, UINT *, __int64))v15->lpVtbl->Read)(v15, &cidl, 4LL) < 0
      || ((int (__fastcall *)(IStream *, __int128 *, __int64))v15->lpVtbl->Read)(v15, &v63, 16LL) < 0 )
    {
      v25 = v62;
      v41 = v62;
      if ( v62 )
      {
        _InterlockedAdd(v62 + 70, 1u);
        p_hKey = v35;
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v25 + 2));
      *((_BYTE *)v25 + 274) = 1;
      v24 = (void **)&v41;
      goto LABEL_50;
    }
    std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::reserve(
      rgpidl,
      (int)cidl);
    for ( i = 0; i < (int)cidl; ++i )
    {
      v57 = 0LL;
      v43 = (void **)&v57;
      pidl = 0LL;
      v45 = 1;
      v17 = ILLoadFromStreamEx(v15, &pidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v43);
      if ( v17 >= 0 )
      {
        if ( rgpidl[1] == v51 )
        {
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_reallocate<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            (__int64 *)rgpidl,
            (__int64)rgpidl[1],
            (__int64)&v57);
        }
        else
        {
          v18 = v57;
          v57 = 0LL;
          *rgpidl[1]++ = v18;
        }
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v57,
        0LL);
    }
    v19 = rgpidl[1] - rgpidl[0];
    if ( !v19
      || v54 >= (int)cidl
      || cidl != v19
      || ((int (__fastcall *)(IStream *, signed int *, __int64))v15->lpVtbl->Read)(v15, &v54, 4LL) < 0 )
    {
      v23 = v62;
      v40 = v62;
      if ( v62 )
      {
        _InterlockedAdd(v62 + 70, 1u);
        p_hKey = v35;
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v23 + 2));
      *((_BYTE *)v23 + 273) = 1;
      v24 = (void **)&v40;
LABEL_50:
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(v24);
      goto LABEL_51;
    }
    ++v3;
    v4 += cidl;
    ppv = 0LL;
    v20 = CoCreateInstance(&CLSID_ExplorerLauncher, 0LL, 1u, &GUID_bff9d750_faa3_41b5_8c40_274729644e22, &ppv);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF49,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          (void **)rgpidl[0],
          (void **)rgpidl[1]);
        std::_Deallocate<16,0>(
          (char *)rgpidl[0],
          (const struct std::nothrow_t *)(((char *)v51 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        *(_OWORD *)rgpidl = 0LL;
        v51 = 0LL;
      }
LABEL_39:
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v31);
      SHDeleteKeyW(*p_hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v33 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32[7] + 1));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v60);
      return (unsigned int)v21;
    }
    v59 = 0LL;
    v46 = &v59;
    ppsiItemArray = 0LL;
    v48 = 1;
    v21 = SHCreateShellItemArrayFromIDLists(cidl, rgpidl[0], &ppsiItemArray);
    wil::details::out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>(&v46);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF4D,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v21);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v59);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          (void **)rgpidl[0],
          (void **)rgpidl[1]);
        std::_Deallocate<16,0>(
          (char *)rgpidl[0],
          (const struct std::nothrow_t *)(((char *)v51 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        *(_OWORD *)rgpidl = 0LL;
        v51 = 0LL;
      }
      goto LABEL_39;
    }
    (*(void (__fastcall **)(LPVOID, __int64, __int128 *, __int64, signed int))(*(_QWORD *)ppv + 24LL))(
      ppv,
      v59,
      &v63,
      10LL,
      v54);
    v22 = v62;
    v39 = v62;
    if ( v62 )
    {
      _InterlockedAdd(v62 + 70, 1u);
      p_hKey = v35;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v22 + 2));
    *((_BYTE *)v22 + 275) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((void **)&v39);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v59);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_51:
    if ( rgpidl[0] )
    {
      std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
        (void **)rgpidl[0],
        (void **)rgpidl[1]);
      std::_Deallocate<16,0>(
        (char *)rgpidl[0],
        (const struct std::nothrow_t *)(((char *)v51 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_OWORD *)rgpidl = 0LL;
      v51 = 0LL;
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v31);
    v9 = v30;
  }
  SHDeleteKeyW(*p_hKey, 0LL);
LABEL_62:
  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(v26) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v28,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(v29, v3, v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v33 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32[7] + 1));
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v60);
  return 0LL;
}
