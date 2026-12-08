/*
 * XREFs of ?OnNetworkChanged@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUTransitionScreen@7CloudDesktop@3456@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad045d4b5c3bf658d2720d8e49b9b5c2___::Invoke
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?get@?$weak_ref@UINetworkConnectionUtils@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetInstance@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEA@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::BootProviderActivator::OnNetworkChanged(
        winrt::Windows::Internal::Shell::implementation::BootProviderActivator *this,
        const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen *a2,
        const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *a3,
        __int64 a4)
{
  __int64 *Instance; // rax
  char IsSystemProvided; // bl
  const char *v9; // r9
  __int64 v10; // rdi
  __int64 *v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  winrt::impl::implements_delegate_base *v15; // [rsp+38h] [rbp-80h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-78h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-70h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[56]; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct IUnknown v22; // [rsp+D8h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    Instance = (__int64 *)winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::GetInstance(&v15);
    IsSystemProvided = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(Instance);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    if ( IsSystemProvided )
    {
      v22.lpVtbl = 0LL;
      v10 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      v14 = v10;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 6, &v22);
      v11 = winrt::weak_ref<winrt::Windows::Internal::Shell::INetworkConnectionUtils>::get(&v14, &v18);
      _revoke_impl___event_revoker_UISnapLayoutPickerExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEA_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension_Shell_UI_WindowsUdk_3__Z(
        (__int64)this + 48,
        v11);
      if ( v10 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
      }
      if ( v22.lpVtbl )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
      }
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)v19);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v20 + 2)) )
      {
        v12 = v20;
        v16 = v20;
        if ( v20 )
        {
          _InterlockedIncrement(v20 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
        std::wstring::assign(
          (void **)v12 + 36,
          L"BootProviderActivator::ActivateProvider, Network connected after failing fast");
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v16);
        v13 = v20;
        v17 = v20;
        if ( v20 )
        {
          _InterlockedIncrement(v20 + 92);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
        *((_BYTE *)v13 + 284) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(&v17);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v19);
      (*(void (__fastcall **)(winrt::Windows::Internal::Shell::implementation::BootProviderActivator *, struct IUnknown *, const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen *, const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *))(*(_QWORD *)this + 16LL))(
        this,
        &v22,
        a2,
        a3);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF3,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\bootprovideractivator.cpp",
      v9);
  }
}
