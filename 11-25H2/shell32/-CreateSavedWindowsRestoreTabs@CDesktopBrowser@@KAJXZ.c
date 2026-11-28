/*
 * XREFs of ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804C8E8C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180210B24 (--1-$test_watcher@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180210B4C (--1-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180210B6C (-start@-$tip_test@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z @ 0x1802111A0 (-IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z @ 0x1802111E0 (-get@-$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRest.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18022A340 (--1-$out_param_t@V-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@Q.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022BA9C (--1-$test_data_control@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@ti.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z @ 0x1802D8470 (--$_Destroy_range@V-$allocator@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV23@$$QEAV23@@Z @ 0x1804C5824 (--$_Emplace_reallocate@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoT.c)
 *     ?AbortStartup@@YAHXZ @ 0x1804C882C (-AbortStartup@@YAHXZ.c)
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ @ 0x1804CC194 (-RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ.c)
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z @ 0x1804CC214 (-RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z.c)
 *     ?_IsRestart@@YA_NXZ @ 0x1804CD72C (-_IsRestart@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62450981@@@details@wil@@QEAA_NXZ @ 0x1804CEE7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62450981@@@details@wil@@QEAA_NXZ.c)
 *     ?reserve@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAAX_K@Z @ 0x1804CF318 (-reserve@-$vector@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs(__int64 a1)
{
  __int64 v1; // rcx
  FileExplorerTabsRestoreTelemetry *v2; // rcx
  int v3; // r15d
  int v4; // r12d
  HKEY v5; // rax
  volatile signed __int32 *v6; // rbx
  void **v7; // rcx
  DWORD v8; // r13d
  DWORD v9; // edx
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  IStream *v14; // rax
  IStream *v15; // rbx
  volatile signed __int32 *v16; // rbx
  void **v17; // rcx
  signed int i; // r14d
  HRESULT v19; // edi
  const ITEMIDLIST *v20; // rax
  char IsEnabled; // al
  signed __int64 v22; // rcx
  UINT v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // ebx
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rcx
  volatile signed __int32 *v29; // rbx
  __int64 v30; // rcx
  FileExplorerTabsRestoreTelemetry *v31; // rcx
  IStream *v32; // [rsp+40h] [rbp-2C8h] BYREF
  int v33; // [rsp+48h] [rbp-2C0h]
  int v34; // [rsp+4Ch] [rbp-2BCh]
  void ***v35; // [rsp+50h] [rbp-2B8h]
  char v36; // [rsp+58h] [rbp-2B0h]
  volatile signed __int32 *v37; // [rsp+60h] [rbp-2A8h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-2A0h]
  char v39; // [rsp+70h] [rbp-298h]
  volatile signed __int32 *v40; // [rsp+78h] [rbp-290h] BYREF
  volatile signed __int32 *v41; // [rsp+80h] [rbp-288h] BYREF
  volatile signed __int32 *v42; // [rsp+88h] [rbp-280h] BYREF
  volatile signed __int32 *v43; // [rsp+90h] [rbp-278h] BYREF
  volatile signed __int32 *v44; // [rsp+98h] [rbp-270h] BYREF
  volatile signed __int32 *v45; // [rsp+A0h] [rbp-268h] BYREF
  volatile signed __int32 *v46; // [rsp+A8h] [rbp-260h] BYREF
  volatile signed __int32 *v47; // [rsp+B0h] [rbp-258h] BYREF
  volatile signed __int32 *v48; // [rsp+B8h] [rbp-250h] BYREF
  void **v49; // [rsp+C0h] [rbp-248h] BYREF
  LPITEMIDLIST pidl; // [rsp+C8h] [rbp-240h] BYREF
  char v51; // [rsp+D0h] [rbp-238h]
  __int64 *v52; // [rsp+D8h] [rbp-230h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+E0h] [rbp-228h] BYREF
  char v54; // [rsp+E8h] [rbp-220h]
  __int128 v55; // [rsp+F0h] [rbp-218h] BYREF
  LPCITEMIDLIST *rgpidl[2]; // [rsp+100h] [rbp-208h] BYREF
  LPCITEMIDLIST *v57; // [rsp+110h] [rbp-1F8h]
  UINT cidl; // [rsp+118h] [rbp-1F0h] BYREF
  int v59; // [rsp+11Ch] [rbp-1ECh] BYREF
  __int16 v60; // [rsp+120h] [rbp-1E8h] BYREF
  HKEY hKey; // [rsp+128h] [rbp-1E0h] BYREF
  DWORD cchValueName; // [rsp+130h] [rbp-1D8h] BYREF
  const ITEMIDLIST *v63; // [rsp+138h] [rbp-1D0h] BYREF
  LPVOID ppv; // [rsp+140h] [rbp-1C8h] BYREF
  __int64 v65; // [rsp+148h] [rbp-1C0h] BYREF
  void **v66; // [rsp+150h] [rbp-1B8h] BYREF
  _BYTE v67[48]; // [rsp+158h] [rbp-1B0h] BYREF
  volatile signed __int32 *v68; // [rsp+188h] [rbp-180h]
  __int128 v69; // [rsp+190h] [rbp-178h] BYREF
  WCHAR ValueName[80]; // [rsp+1A0h] [rbp-168h] BYREF
  WCHAR pszValue[80]; // [rsp+240h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestorationOfTabsInitiatedAtLogon_(v2);
  }
  v3 = 0;
  v33 = 0;
  v4 = 0;
  v34 = 0;
  v37 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::start(
    (__int64 *)&v37,
    &v55);
  v66 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v67,
    (struct wil::details::IFailureCallback *)&v66,
    0LL,
    1);
  v68 = v37;
  if ( v37 )
    _InterlockedAdd(v37 + 70, 1u);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>((void **)&v37);
  v35 = &v66;
  v36 = 1;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  hKey = v5;
  if ( !v5 )
  {
    v29 = v68;
    v48 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v29 + 2));
    *((_BYTE *)v29 + 276) = 1;
    v7 = (void **)&v48;
    goto LABEL_79;
  }
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"PersistBrowsers",
          0)
    && !_IsRestart() )
  {
    v6 = v68;
    v40 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
    *((_BYTE *)v6 + 277) = 1;
    v7 = (void **)&v40;
LABEL_79:
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(v7);
    goto LABEL_80;
  }
  p_hKey = &hKey;
  v39 = 1;
  v8 = 0;
  cchValueName = 80;
  while ( 1 )
  {
    v9 = v8++;
    if ( RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) || (unsigned int)AbortStartup() )
      break;
    cchValueName = 80;
    v10 = v68;
    v41 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
    *((_BYTE *)v10 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((void **)&v41);
    v11 = StringCchPrintfW(pszValue, 80LL, L"%s", ValueName);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF72,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v11);
      SHDeleteKeyW(*p_hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v36 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v35[7] + 1));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v66);
      return v12;
    }
    v14 = OpenRegStream(hKey, 0LL, pszValue, 0);
    v15 = v14;
    v32 = v14;
    if ( v14 )
      ((void (__fastcall *)(IStream *))v14->lpVtbl->AddRef)(v14);
    cidl = 0;
    v69 = 0LL;
    *(_OWORD *)rgpidl = 0LL;
    v57 = 0LL;
    v59 = 0;
    v60 = 0;
    if ( !v15
      || ((int (__fastcall *)(IStream *, __int16 *, __int64))v15->lpVtbl->Read)(v15, &v60, 2LL) < 0
      || v60 != 1
      || ((int (__fastcall *)(IStream *, UINT *, __int64))v15->lpVtbl->Read)(v15, &cidl, 4LL) < 0
      || ((int (__fastcall *)(IStream *, __int128 *, __int64))v15->lpVtbl->Read)(v15, &v69, 16LL) < 0 )
    {
      v27 = v68;
      v47 = v68;
      if ( v68 )
        _InterlockedAdd(v68 + 70, 1u);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v27 + 2));
      *((_BYTE *)v27 + 274) = 1;
      v17 = (void **)&v47;
      goto LABEL_31;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62450981>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62450981>::GetImpl'::`2'::impl)
      && (int)cidl <= 0 )
    {
      v16 = v68;
      v42 = v68;
      if ( v68 )
        _InterlockedAdd(v68 + 70, 1u);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
      v17 = (void **)&v42;
LABEL_30:
      *((_BYTE *)v16 + 273) = 1;
LABEL_31:
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(v17);
      goto LABEL_32;
    }
    std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::reserve(
      rgpidl,
      (int)cidl);
    for ( i = 0; i < (int)cidl; ++i )
    {
      v63 = 0LL;
      v49 = (void **)&v63;
      pidl = 0LL;
      v51 = 1;
      v19 = ILLoadFromStreamEx(v15, &pidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v49);
      if ( v19 >= 0 )
      {
        if ( rgpidl[1] == v57 )
        {
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_reallocate<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            (__int64 *)rgpidl,
            (__int64)rgpidl[1],
            (__int64)&v63);
        }
        else
        {
          v20 = v63;
          v63 = 0LL;
          *rgpidl[1]++ = v20;
        }
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v63,
        0LL);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62450981>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62450981>::GetImpl'::`2'::impl);
    v22 = rgpidl[1] - rgpidl[0];
    if ( IsEnabled )
    {
      if ( cidl != v22 )
      {
        v16 = v68;
        v43 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 70, 1u);
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
        v17 = (void **)&v43;
        goto LABEL_30;
      }
      if ( ((int (__fastcall *)(IStream *, int *, __int64))v15->lpVtbl->Read)(v15, &v59, 4LL) < 0
        || v59 < 0
        || (v23 = cidl, v59 >= (int)cidl) )
      {
        v16 = v68;
        v44 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 70, 1u);
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
        v17 = (void **)&v44;
        goto LABEL_30;
      }
    }
    else
    {
      if ( !v22
        || v59 >= (int)cidl
        || cidl != v22
        || ((int (__fastcall *)(IStream *, int *, __int64))v15->lpVtbl->Read)(v15, &v59, 4LL) < 0 )
      {
        v16 = v68;
        v46 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 70, 1u);
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
        v17 = (void **)&v46;
        goto LABEL_30;
      }
      v23 = cidl;
    }
    v33 = ++v3;
    v4 += v23;
    v34 = v4;
    ppv = 0LL;
    v24 = CoCreateInstance(&CLSID_ExplorerLauncher, 0LL, 1u, &GUID_bff9d750_faa3_41b5_8c40_274729644e22, &ppv);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB7,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          (void **)rgpidl[0],
          (void **)rgpidl[1]);
        std::_Deallocate<16,0>(
          rgpidl[0],
          (const struct std::nothrow_t *)(((char *)v57 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        *(_OWORD *)rgpidl = 0LL;
        v57 = 0LL;
      }
LABEL_61:
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v32);
      SHDeleteKeyW(*p_hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v36 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v35[7] + 1));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v66);
      return (unsigned int)v25;
    }
    v65 = 0LL;
    v52 = &v65;
    ppsiItemArray = 0LL;
    v54 = 1;
    v25 = SHCreateShellItemArrayFromIDLists(cidl, rgpidl[0], &ppsiItemArray);
    wil::details::out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>(&v52);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFBB,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v25);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v65);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          (void **)rgpidl[0],
          (void **)rgpidl[1]);
        std::_Deallocate<16,0>(
          rgpidl[0],
          (const struct std::nothrow_t *)(((char *)v57 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        *(_OWORD *)rgpidl = 0LL;
        v57 = 0LL;
      }
      goto LABEL_61;
    }
    (*(void (__fastcall **)(LPVOID, __int64, __int128 *, __int64, int))(*(_QWORD *)ppv + 24LL))(
      ppv,
      v65,
      &v69,
      10LL,
      v59);
    v26 = v68;
    v45 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v26 + 2));
    *((_BYTE *)v26 + 275) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((void **)&v45);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v65);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_32:
    if ( rgpidl[0] )
    {
      std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
        (void **)rgpidl[0],
        (void **)rgpidl[1]);
      std::_Deallocate<16,0>(
        rgpidl[0],
        (const struct std::nothrow_t *)(((char *)v57 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_OWORD *)rgpidl = 0LL;
      v57 = 0LL;
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v32);
  }
  SHDeleteKeyW(*p_hKey, 0LL);
LABEL_80:
  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(v28) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v30,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(v31, v3, v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v36 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v35[7] + 1));
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v66);
  return 0LL;
}
