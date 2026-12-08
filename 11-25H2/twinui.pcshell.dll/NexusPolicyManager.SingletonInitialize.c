/*
 * XREFs of ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callers:
 *     ?Instance@?$singleton_with_factory@UNexusPolicyManager@@U?$singleton_initialize_factory@UNexusPolicyManager@@@xblib@@@xblib@@SA?AV?$shared_ptr@UNexusPolicyManager@@@std@@XZ
 * Callees:
 *     ??1?$factory_event_revoker@UIGamingPostureConfigurationStatics@Posture@GamingExperiences@Internal@Windows@winrt@@$MP8type@?$abi@UIGamingPostureConfigurationStatics@Posture@GamingExperiences@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BII@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConfigurationChanged@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@Uauto_revoke_t@6@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@56@@Z
 *     ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateNexusChordEnablement@NexusPolicyManager@@QEAAXXZ
 *     ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 *     ?UpdateXInputFocusEnforcement@NexusPolicyManager@@AEAAXXZ
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad9d478a2078827f3499dacd5b9560aa___
 */

// Hidden C++ exception states: #wind=2
void __fastcall NexusPolicyManager::SingletonInitialize(NexusPolicyManager *this)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rdx
  std::_Ref_count_base *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  NexusPolicyManager *v14; // rcx
  NexusPolicyManager *v15; // rcx
  RTL_SRWLOCK v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h]
  _QWORD v18[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+80h] [rbp+20h] BYREF
  __int64 v23; // [rsp+88h] [rbp+28h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  v3 = 0LL;
  v4 = 0LL;
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 1);
    _InterlockedIncrement(v2 + 3);
    v4 = (std::_Ref_count_base *)v2;
  }
  NexusPolicyManager::s_weakThis = v3;
  v5 = qword_1809606A0;
  qword_1809606A0 = v4;
  if ( v5 )
  {
    std::_Ref_count_base::_Decwref(v5);
  }
  v6 = RegisterGamingFullScreenExperienceChangeNotification(
         (__int64)lambda_d19e6ffc7ca088ab1366ed8b1c01ea04_::_lambda_invoker_cdecl_,
         0LL,
         (__int64)this + 32);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      36LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = *((_QWORD *)this + 2);
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 1);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 12));
    v9 = v7;
  }
  v18[0] = v8;
  v18[1] = v9;
  v20 = 0LL;
  winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad9d478a2078827f3499dacd5b9560aa___(
    &v22,
    v18);
  v11 = (__int64 *)winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::ConfigurationChanged(
                     (__int64)v19,
                     v10,
                     (winrt::impl::implements_delegate_base *)&v22);
  v12 = *v11;
  *v11 = 0LL;
  v17 = v11[1];
  v16.Ptr = 0LL;
  v23 = v12;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v16, (__int64 *)this + 5);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 5, &v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  v13 = v17;
  v17 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v13;
  __1__factory_event_revoker_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt___MP8type___abi_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  __1__factory_event_revoker_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt___MP8type___abi_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v19);
  if ( v22 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
  }
  *((_BYTE *)this + 24) = NexusPolicyManager::GamingAppRequestsLegacyNexus();
  NexusPolicyManager::UpdateNexusShellExclusiveValue(this, 1);
  NexusPolicyManager::UpdateXInputFocusEnforcement(v14);
  NexusPolicyManager::UpdateNexusChordEnablement(v15);
}
