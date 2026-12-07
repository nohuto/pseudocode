/*
 * XREFs of ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration____Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::_)(Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs___lambda_8e75d5ceee8df6aa2550c5605f7c9f99___1_Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::Invoke
 * Callees:
 *     ??$call@AEAV_lambda_125aca5befc74b4b5a948ae8fd19779a_@@@?$factory_cache_entry@ULowLatencyAction@Shell@UI@WindowsUdk@winrt@@UILowLatencyActionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_125aca5befc74b4b5a948ae8fd19779a_@@@Z
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XamlLauncher::OnHotkeyInvoke(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  signed int v8; // eax
  __int64 v9; // r8
  signed int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+28h] [rbp-48h]
  unsigned int v14; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h]
  _DWORD *v16; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v17[4]; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *v18; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v20; // [rsp+80h] [rbp+10h] BYREF
  __int64 *v21; // [rsp+90h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 376);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
  {
    v6 = XamlLauncher::Dismiss(a1 + 24, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2245LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  else
  {
    v17[0] = 1;
    v17[1] = 27;
    v18 = L"XamlLauncher.OnHotkeyInvoke";
    v16 = v17;
    v21 = (__int64 *)&v16;
    _InterlockedIncrement64(&qword_180947568);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics> )
    {
      v20 = 0LL;
      v12 = 0;
      v13 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics>
                                                                   + 48LL))(
             winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics>,
             v16,
             &v20);
      if ( v8 < 0 )
      {
        winrt::throw_hresult(v8, &v12, v9);
      }
      _InterlockedDecrement64(&qword_180947568);
    }
    else
    {
      _InterlockedDecrement64(&qword_180947568);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics>::call<_lambda_125aca5befc74b4b5a948ae8fd19779a_ &>(
        0LL,
        &v20,
        &v21);
    }
    v14 = 0;
    v15 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, 3LL);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10, &v14, v11);
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
    if ( *(_BYTE *)(a1 + 353) )
    {
      *(_BYTE *)(a1 + 353) = 0;
      XamlLauncher::HandleInitialHShellEvent((XamlLauncher *)a1);
    }
    else
    {
      XamlLauncher::ShowStartView(a1 + 24, 1u, a2);
    }
  }
  return 0LL;
}
