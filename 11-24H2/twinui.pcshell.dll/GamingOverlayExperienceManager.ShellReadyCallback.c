/*
 * XREFs of ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_cbfe54d5ecbd66e4649f9f6009d53b91__void___cdecl(void)_::operator()
 * Callees:
 *     ??$?0VGamingOverlayExperienceManager@@P80@EAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@34@@Z@?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@PEAVGamingOverlayExperienceManager@@P84@EAAXUIInspectable@123@AEBUUINavigationController@Input@Gaming@23@@Z@Z
 *     ??$swap@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$0A@@std@@YAXAEAUIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@0@Z
 *     ??1?$factory_event_revoker@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$factory_event_revoker@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@$MP8type@?$abi@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??4?$factory_event_revoker@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@$MP8type@?$abi@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GameBarFseWarmLaunch@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@W4GameBarFseWarmLaunchKind@@@Z
 *     ?Instance@?$singleton_with_factory@UNexusPolicyManager@@U?$singleton_initialize_factory@UNexusPolicyManager@@@xblib@@@xblib@@SA?AV?$shared_ptr@UNexusPolicyManager@@@std@@XZ
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterGameDvrRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?StartXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?UINavigationControllerAdded@UINavigationController@Input@Gaming@Windows@winrt@@SA@Uauto_revoke_t@5@AEBU?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@45@@Z
 *     ?UINavigationControllerRemoved@UINavigationController@Input@Gaming@Windows@winrt@@SA@Uauto_revoke_t@5@AEBU?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@45@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall GamingOverlayExperienceManager::ShellReadyCallback(GamingOverlayExperienceManager *this)
{
  __int64 *v2; // rax
  std::_Ref_count_base *v3; // rcx
  int started; // eax
  __int64 v5; // rdx
  winrt::impl::implements_delegate_base **v6; // rax
  __int64 v7; // rdx
  winrt::Windows::Foundation::IUnknown *v8; // rax
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  __time64_t Time; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    v2 = xblib::singleton_with_factory<NexusPolicyManager,xblib::singleton_initialize_factory<NexusPolicyManager>>::Instance((__int64 *)v13);
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)((char *)this + 1040), (HSTRING_HEADER *)v2);
    v3 = v13[1];
    if ( v13[1] )
    {
      std::_Ref_count_base::_Decref(v13[1]);
    }
    if ( (unsigned int)IsGamingFullScreenExperienceActive(v3) )
    {
      GamingOverlayExperienceManager::GameBarFseWarmLaunch((__int64)this, v11, 0);
    }
  }
  GamingOverlayExperienceManager::RegisterGameBarRegistryChangedEvent((wil::details::registry_watcher_state **)this);
  GamingOverlayExperienceManager::RegisterGameDvrRegistryChangedEvent((wil::details::registry_watcher_state **)this);
  started = GamingOverlayExperienceManager::StartXusbDeviceMonitoring(this);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4540LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)started);
  }
  if ( !*((_QWORD *)this + 209) )
  {
    v13[0] = (std::_Ref_count_base *)GamingOverlayExperienceManager::OnUINavigationControllerAdded;
    LODWORD(v13[1]) = 0;
    winrt::Windows::Foundation::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>(
      &v12,
      (__int64)this,
      v13);
    v6 = (winrt::impl::implements_delegate_base **)winrt::Windows::Gaming::Input::UINavigationController::UINavigationControllerAdded(
                                                     (winrt::Windows::Foundation::IUnknown *)&v14,
                                                     v5,
                                                     (winrt::impl::implements_delegate_base *)&v12);
    __4__factory_event_revoker_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt___MP8type___abi_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 209,
      v6);
    __1__factory_event_revoker_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt___MP8type___abi_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    if ( v12 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
    }
  }
  if ( !*((_QWORD *)this + 211) )
  {
    v13[0] = (std::_Ref_count_base *)GamingOverlayExperienceManager::OnUINavigationControllerRemoved;
    LODWORD(v13[1]) = 0;
    v14 = *(_OWORD *)v13;
    winrt::Windows::Foundation::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>(
      &v12,
      (__int64)this,
      &v14);
    v8 = winrt::Windows::Gaming::Input::UINavigationController::UINavigationControllerRemoved(
           (winrt::Windows::Foundation::IUnknown *)v15,
           v7,
           (winrt::impl::implements_delegate_base *)&v12);
    v9 = *(std::_Ref_count_base **)v8;
    *(_QWORD *)v8 = 0LL;
    v13[0] = v9;
    v13[1] = *((std::_Ref_count_base **)v8 + 1);
    std::swap<winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics,0>((__int64 *)v13, (__int64 *)this + 211);
    v10 = v13[1];
    v13[1] = *((std::_Ref_count_base **)this + 212);
    *((_QWORD *)this + 212) = v10;
    __1__factory_event_revoker_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt___MP8type___abi_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v13);
    __1__factory_event_revoker_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt___MP8type___abi_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v15);
    if ( v12 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
    }
  }
  Time = 0LL;
  _time64(&Time);
  *((_QWORD *)this + 208) = Time;
}
