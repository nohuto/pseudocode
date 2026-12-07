/*
 * XREFs of ?subscribe_to_services@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateInstance@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory@UIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@AEAAXUIShellViewCoordinator@Shell@UI@WindowsUdk@3@@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UPenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateMonitorInfoCollectionAsync@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@XZ
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *this,
        struct IServiceProvider *a2)
{
  char *v3; // rbx
  char *v4; // rax
  _DWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rax
  char *v10; // rax
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rax
  const char *v16; // r9
  char *v17; // [rsp+20h] [rbp-98h] BYREF
  char *v18; // [rsp+28h] [rbp-90h] BYREF
  __int64 v19; // [rsp+30h] [rbp-88h] BYREF
  const wchar_t *v20; // [rsp+38h] [rbp-80h] BYREF
  const wchar_t *v21; // [rsp+40h] [rbp-78h] BYREF
  char *v22; // [rsp+48h] [rbp-70h]
  __int64 *v23; // [rsp+50h] [rbp-68h]
  char *v24; // [rsp+58h] [rbp-60h]
  __int64 v25[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-48h] BYREF
  unsigned int *v27[2]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v28; // [rsp+90h] [rbp-28h] BYREF
  _QWORD v29[4]; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v31; // [rsp+D0h] [rbp+18h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+20h] BYREF

  try
  {
    v32 = 11;
    v27[0] = &v32;
    v27[1] = (unsigned int *)&qword_18095D5B8;
    _InterlockedIncrement64(&qword_18095D5B8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
        &v19,
        &v32);
      _InterlockedDecrement64(&qword_18095D5B8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095D5B8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
        (__int64 *)this,
        &v19,
        v27);
    }
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 11, &v19);
    if ( v19 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
    }
    v3 = (char *)this - 8;
    v22 = 0LL;
    v4 = 0LL;
    if ( this != (winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *)8 )
    {
      v22 = (char *)this - 8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))((char *)this - 8);
      v4 = (char *)this - 8;
    }
    v22 = 0LL;
    v17 = v4;
    v23 = (__int64 *)&v17;
    v5 = operator new(24LL);
    v5[2] = 1;
    v7 = (__int64)v17;
    v17 = 0LL;
    *((_QWORD *)v5 + 2) = v7;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>,_lambda_76fecbe7358a01e93ab2124297e3dac5_>::`vftable';
    v20 = (const wchar_t *)v5;
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager>::unconditional_release_ref((__int64 *)&v17);
    }
    v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
           (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 11,
           v25,
           v6,
           &v20);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 12,
      v8);
    if ( v25[0] )
    {
      v9 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(v25, &v28);
      _revoke_impl___event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__AEAAXUIShellViewCoordinator_Shell_UI_WindowsUdk_3__Z(
        (__int64)v25,
        v9);
      if ( v25[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v25);
      }
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    v24 = 0LL;
    v10 = 0LL;
    if ( this != (winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *)8 )
    {
      v24 = (char *)this - 8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))((char *)this - 8);
      v10 = (char *)this - 8;
    }
    v24 = 0LL;
    v18 = v10;
    v23 = (__int64 *)&v18;
    v11 = operator new(24LL);
    v11[2] = 1;
    v13 = (__int64)v18;
    v18 = 0LL;
    *((_QWORD *)v11 + 2) = v13;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v11 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>,_lambda_5ff337e75dbe6adfb18f1337a0e4a7fa_>::`vftable';
    v21 = (const wchar_t *)v11;
    if ( v18 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager>::unconditional_release_ref((__int64 *)&v18);
    }
    v14 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 11,
            v26,
            v12,
            &v21);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 14,
      v14);
    if ( v26[0] )
    {
      v15 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(v26, v29);
      _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
        (__int64)v26,
        v15);
      if ( v26[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v26);
      }
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
    }
    winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::UpdateMonitorInfoCollectionAsync(
      (__int64)this - 8,
      &v31);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B,
      (unsigned int)"pcshell\\twinui\\penworkspace\\broker\\lib\\penmenusystemtraymanager.cpp",
      v16);
  }
}
