/*
 * XREFs of ?RegisterCompatJsonWriteTimeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$AccessRegKey_Error@PEBGAEAY00$$CBGAEAJ@CAppBackupListenerTelemetry@@SAX$$QEAPEBGAEAY00$$CBGAEAJ@Z
 *     ??$NullAlloc_Error@PEBG@CAppBackupListenerTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatJsonWriteTimeRegistryWatcher(
        wil::details::registry_watcher_state **this)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  HKEY *v4; // rax
  unsigned __int32 Key; // eax
  char **v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  void **v9; // rax
  __int64 *strong; // rax
  __int64 v11; // rcx
  wil::details::registry_watcher_state **registry_watcher_nothrow; // rax
  char **v13; // rax
  __int64 v14; // r9
  void **v15; // rax
  unsigned int phkResult; // [rsp+28h] [rbp-E0h]
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v18; // [rsp+60h] [rbp-A8h] BYREF
  void *v19[4]; // [rsp+68h] [rbp-A0h] BYREF
  void *v20[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v21; // [rsp+A0h] [rbp-68h]
  _BYTE v22[8]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v23[14]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v18 = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\",
         0,
         0x20019u,
         v2);
  LODWORD(v17) = v3;
  if ( v3 == 2 )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
    Key = RegCreateKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            v4,
            0LL);
    if ( Key )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        943LL,
        (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
        (const char *)Key,
        phkResult);
    }
  }
  else if ( v3 )
  {
    v6 = std::wstring::wstring(
           (char **)v19,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\");
    std::operator+<unsigned short>((__int64)v20, (char *)L"Unable to access reg key to create ", (__int64)v6, v7);
    std::wstring::_Tidy_deallocate(v19);
    v9 = v20;
    if ( v21 > 7 )
    {
      v9 = (void **)v20[0];
    }
    v19[0] = v9;
    CAppBackupListenerTelemetry::AccessRegKey_Error<unsigned short const *,unsigned short const (&)[1],long &>(
      (const WCHAR **)v19,
      v8,
      (int *)&v17);
    goto LABEL_14;
  }
  strong = winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
             (__int64)this,
             &v17);
  v11 = *strong;
  *strong = 0LL;
  v23[0] = &off_1807C19B0;
  v23[1] = this;
  v23[2] = v11;
  v23[13] = v23;
  registry_watcher_nothrow = wil::make_registry_watcher_nothrow(
                               (wil::details::registry_watcher_state **)v19,
                               HKEY_LOCAL_MACHINE,
                               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\",
                               1,
                               (__int64)v22);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
    this + 32,
    registry_watcher_nothrow);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((wil::details::registry_watcher_state **)v19);
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  }
  if ( !this[32] )
  {
    v13 = std::wstring::wstring(
            (char **)v19,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\");
    std::operator+<unsigned short>((__int64)v20, (char *)L"JsonWriteTimeRegistry watcher null for ", (__int64)v13, v14);
    std::wstring::_Tidy_deallocate(v19);
    v15 = v20;
    if ( v21 > 7 )
    {
      v15 = (void **)v20[0];
    }
    v19[0] = v15;
    CAppBackupListenerTelemetry::NullAlloc_Error<unsigned short const *>((const WCHAR **)v19);
LABEL_14:
    std::wstring::_Tidy_deallocate(v20);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
}
