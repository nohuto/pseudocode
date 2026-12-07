/*
 * XREFs of ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 * Callers:
 *     wistd::__function::__func__lambda_4a70f611901877ea210a1c4f25e97126__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ??1?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?BackupAppAsyncWithRetry@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uhstring@6@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAppThatWasDeleted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@Uhstring@winrt@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegistryWatcherCallback(
        __int64 a1,
        int a2,
        HKEY a3,
        WCHAR *a4,
        wil::details::registry_watcher_state **a5)
{
  __int64 *v9; // rax
  volatile signed __int32 **v10; // rsi
  __int64 *v11; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rax
  volatile signed __int32 **v14; // rsi
  __int64 *v15; // rdi
  __int64 *v16; // rax
  struct winrt::impl::shared_hstring_header *v17; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 **v20; // [rsp+48h] [rbp-60h] BYREF
  const WCHAR *v21; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22; // [rsp+58h] [rbp-50h]
  _BYTE v23[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE *v24; // [rsp+68h] [rbp-40h]
  __int64 v25; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v26[8]; // [rsp+78h] [rbp-30h] BYREF
  char v27; // [rsp+80h] [rbp-28h]
  _BYTE *v28; // [rsp+88h] [rbp-20h]
  char v29; // [rsp+B8h] [rbp+10h] BYREF

  v21 = &pvData;
  v22 = 0LL;
  winrt::hstring::hstring(&v17, (__int64)&v21);
  if ( a2 == 1 )
  {
    if ( *a5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        a5,
        0LL);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
      return;
    }
    goto LABEL_15;
  }
  if ( a2 )
  {
LABEL_15:
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    return;
  }
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted(a1, (__int64)&v21, a3, a4);
  if ( (_BYTE)v22 )
  {
    v9 = (__int64 *)std::optional<winrt::hstring>::value((__int64)&v21);
    winrt::hstring::operator=((volatile signed __int32 **)&v17, v9);
    v20 = &v18;
    v10 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v18, L"Win32");
    v28 = v23;
    v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v23, L"Uninstall");
    v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v19, (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v29, v12, v11, v10, 0);
    std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    return;
  }
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasUpdatedOrInstalled(
    a1,
    (_FILETIME)&v25,
    a3,
    a4);
  if ( !v27 )
  {
    std::optional<std::pair<winrt::hstring,winrt::hstring>>::~optional<std::pair<winrt::hstring,winrt::hstring>>((__int64)&v25);
    std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v21);
    goto LABEL_15;
  }
  winrt::hstring::operator=((volatile signed __int32 **)&v17, &v25);
  if ( !v27 )
  {
    std::_Throw_bad_optional_access();
  }
  winrt::hstring::hstring((winrt::hstring *)&v18, (const struct winrt::hstring *)v26);
  if ( winrt::operator==((__int64 *)&v18, (char *)L"Install") )
  {
    v13 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v19, (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry(a1, &v29, v13);
  }
  else
  {
    v24 = v19;
    v14 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v19, L"Win32");
    v28 = v23;
    v15 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v23, (const struct winrt::hstring *)&v18);
    v16 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v20, (const struct winrt::hstring *)&v17);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v29, v16, v15, v14, 0);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  std::optional<std::pair<winrt::hstring,winrt::hstring>>::~optional<std::pair<winrt::hstring,winrt::hstring>>((__int64)&v25);
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v21);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
}
