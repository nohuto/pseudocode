/*
 * XREFs of ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6808b338f89be0d2d60c00a970e053ed__&_::Run
 * Callees:
 *     ??$?0AEAUREGKEYINFO@@@?$_Ref_count_obj2@UREGKEYINFO@@@std@@QEAA@AEAUREGKEYINFO@@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$make_shared@VStartupFolderNotification@@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VStartupFolderNotification@@@0@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??$make_shared@VStartupRegKeyNotification@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4StartupAppLocation@@AEAV34@@std@@YA?AV?$shared_ptr@VStartupRegKeyNotification@@@0@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAW4StartupAppLocation@@1@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4thread@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?make_folder_change_reader@wil@@YA?AV?$unique_any_t@V?$folder_change_reader_t@V?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEBG_NW4FolderChangeEvents@1@$$QEAV?$function@$$A6AXW4FolderChangeEvent@wil@@PEBG@Z@wistd@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::function_void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)_::function_void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)___lambda_d30d699a9b0100ad99955a9d234ed237__void_
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_f9d92d283d219251b39b1fca3d115af1__void_
 */

// Hidden C++ exception states: #wind=10
void __fastcall StartupAppMonitor::StartMonitor(StartupAppMonitor *this)
{
  int v2; // r14d
  HKEY *v3; // rax
  char v4; // r12
  char *v5; // r15
  HKEY v6; // rax
  void *v7; // rax
  __int64 v8; // rbx
  int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // r13
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  const WCHAR *v15; // r12
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  std::_Ref_count_base *v19; // rcx
  char *i; // rbx
  __int64 *v21; // rax
  HKEY **v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  std::_Ref_count_base *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  const WCHAR *v28; // rdx
  wil::details **v29; // rax
  struct wil::details::folder_change_reader_state *v30; // rdx
  wil::details **v31; // r14
  HKEY *v32; // rax
  unsigned __int32 Key; // eax
  unsigned __int32 v34; // eax
  _QWORD *v35; // rax
  const char *v36; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-208h]
  unsigned int phkResulta; // [rsp+20h] [rbp-208h]
  char v39; // [rsp+50h] [rbp-1D8h]
  BYTE Data[4]; // [rsp+54h] [rbp-1D4h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1D0h] BYREF
  wil::details::registry_watcher_state *v42; // [rsp+60h] [rbp-1C8h] BYREF
  HKEY v43; // [rsp+68h] [rbp-1C0h] BYREF
  __int128 v44; // [rsp+78h] [rbp-1B0h] BYREF
  _QWORD v45[3]; // [rsp+88h] [rbp-1A0h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-188h]
  _QWORD v47[2]; // [rsp+A8h] [rbp-180h] BYREF
  _QWORD v48[2]; // [rsp+B8h] [rbp-170h] BYREF
  _QWORD v49[2]; // [rsp+C8h] [rbp-160h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-150h] BYREF
  std::_Ref_count_base *v51; // [rsp+E0h] [rbp-148h]
  __int64 v52; // [rsp+E8h] [rbp-140h] BYREF
  std::_Ref_count_base *v53; // [rsp+F0h] [rbp-138h]
  __int64 v54; // [rsp+F8h] [rbp-130h] BYREF
  std::_Ref_count_base *v55; // [rsp+100h] [rbp-128h]
  _QWORD v56[14]; // [rsp+108h] [rbp-120h] BYREF
  __int64 v57; // [rsp+178h] [rbp-B0h]
  _QWORD v58[15]; // [rsp+180h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v2 = 0;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (wil::details **)&StartupAppMonitor::s_showNotificationMapUpdateEvent,
    0,
    0LL);
  v43 = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v43);
  *(_DWORD *)Data = RegOpenKeyExW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\RunNotification",
                      0,
                      0x20019u,
                      v3);
  v4 = *(_DWORD *)Data != 2;
  v39 = *(_DWORD *)Data != 2;
  v5 = (char *)this + 184;
  v6 = (HKEY)((char *)this + 496);
  hKey = (HKEY)((char *)this + 496);
  try
  {
    while ( v5 != (char *)v6 )
    {
      v7 = operator new(120LL);
      v8 = std::_Ref_count_obj2<REGKEYINFO>::_Ref_count_obj2<REGKEYINFO>((__int64)v7, (__int64)v5);
      v9 = v2 | 1;
      v10 = v8 + 16;
      v45[0] = v8 + 16;
      v45[1] = v8;
      v11 = *((_QWORD *)this + 18);
      if ( *((_QWORD *)this + 19) == 0x7FFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"list too long");
      }
      v45[2] = (char *)this + 144;
      v46 = 0LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v12 + 2, v45);
      ++*((_QWORD *)this + 19);
      v13 = *(_QWORD **)(v11 + 8);
      *v14 = v11;
      v14[1] = v13;
      v46 = 0LL;
      *(_QWORD *)(v11 + 8) = v14;
      *v13 = v14;
      v15 = (const WCHAR *)(v8 + 24);
      v16 = std::make_shared<StartupRegKeyNotification,HKEY__ * &,std::wstring &,enum StartupAppLocation &,std::wstring &>(
              &v52,
              (__int64 *)v10,
              v8 + 24,
              (_DWORD *)(v8 + 56),
              v8 + 64);
      v17 = *v16;
      v18 = v16[1];
      *v16 = 0LL;
      v16[1] = 0LL;
      *(_QWORD *)(v8 + 96) = v17;
      v19 = *(std::_Ref_count_base **)(v8 + 104);
      *(_QWORD *)(v8 + 104) = v18;
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
      if ( v53 )
      {
        std::_Ref_count_base::_Decref(v53);
      }
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        v10 = v45[0];
      }
      v47[0] = v10;
      v47[1] = v8;
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v48, v47);
      wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_f9d92d283d219251b39b1fca3d115af1__void_(
        v56,
        v48);
      if ( *(_QWORD *)(v8 + 48) > 7uLL )
      {
        v15 = *(const WCHAR **)v15;
      }
      v42 = 0LL;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
        &v42,
        *(HKEY *)v10,
        v15,
        0,
        (__int64)v56);
      v2 = v9 | 2;
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
        (wil::details::registry_watcher_state **)(v10 + 96),
        &v42);
      if ( v42 )
      {
        wil::details::registry_watcher_state::Release(v42);
      }
      if ( v57 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 24LL))(v57);
      }
      v4 = v39;
      StartupNotification::CheckForChange(*(HKEY **)(v8 + 96), v39);
      if ( v8 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
      }
      v5 += 104;
      v6 = hKey;
    }
    for ( i = (char *)this + 496; i != (char *)this + 672; i += 88 )
    {
      v21 = std::make_shared<StartupFolderNotification,_GUID &,enum StartupAppLocation &,HKEY__ * &,std::wstring &>(
              &v54,
              (KNOWNFOLDERID *)i,
              (int *)i + 4,
              (void **)i + 3,
              (__int64)(i + 32));
      v22 = (HKEY **)(i + 64);
      v23 = *v21;
      v24 = v21[1];
      *v21 = 0LL;
      v21[1] = 0LL;
      *((_QWORD *)i + 8) = v23;
      v25 = (std::_Ref_count_base *)*((_QWORD *)i + 9);
      *((_QWORD *)i + 9) = v24;
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      if ( v55 )
      {
        std::_Ref_count_base::_Decref(v55);
      }
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v50, (_QWORD *)i + 8);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v49, &v50);
      wistd::function_void___cdecl_enum_wil::FolderChangeEvent_unsigned_short_const____::function_void___cdecl_enum_wil::FolderChangeEvent_unsigned_short_const______lambda_d30d699a9b0100ad99955a9d234ed237__void_(
        v58,
        v49);
      v28 = (const WCHAR *)(*v22 + 8);
      if ( (unsigned __int64)(*v22)[11] > 7 )
      {
        v28 = *(const WCHAR **)v28;
      }
      v29 = wil::make_folder_change_reader((wil::details **)&hKey, v28, v26, v27, (__int64)v58);
      v31 = v29;
      if ( i + 80 != (char *)v29 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
          (wil::details **)i + 10,
          *v29);
        *v31 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>(
        (wil::details **)&hKey,
        v30);
      wistd::function<bool (long)>::~function<bool (long)>((__int64)v58);
      StartupNotification::CheckForChange(*v22, v4);
      if ( v51 )
      {
        std::_Ref_count_base::_Decref(v51);
      }
    }
    if ( *(_DWORD *)Data == 2 )
    {
      hKey = 0LL;
      v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\Settings\\Windows.SystemToast.StartupApp",
              0,
              0LL,
              0,
              0x102u,
              0LL,
              v32,
              0LL);
      if ( Key )
      {
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          161LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)Key,
          phkResulta);
      }
      *(_DWORD *)Data = 0;
      v34 = RegSetValueExW(hKey, L"Enabled", 0, 4u, Data, 4u);
      if ( v34 )
      {
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          164LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)v34,
          (unsigned int)phkResult);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      (wil::details **)this + 22,
      0,
      0LL);
    v35 = operator new(16LL);
    *v35 = this;
    v35[1] = StartupAppMonitor::StartupToastNotifier;
    hKey = (HKEY)v35;
    LODWORD(phkResult) = 0;
    *(_QWORD *)&v44 = _o__beginthreadex(
                        0LL,
                        0LL,
                        (__int64)____Invoke_V__tuple_P6AXPEAVStartupAppMonitor____EPEAV1__std___0A__00_thread_std__CAIPEAX_Z,
                        (__int64)v35,
                        (__int64)phkResult,
                        (__int64)&v44 + 8);
    if ( (_QWORD)v44 )
    {
      std::thread::operator=((__int64)this + 160, &v44);
      if ( DWORD2(v44) )
      {
        _o_terminate();
      }
      if ( v43 )
      {
        RegCloseKey(v43);
      }
    }
    else
    {
      DWORD2(v44) = 0;
      std::_Throw_Cpp_error(6LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA9,
      (unsigned int)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v36);
  }
}
