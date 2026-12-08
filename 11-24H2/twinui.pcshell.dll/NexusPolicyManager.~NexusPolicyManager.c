/*
 * XREFs of ??1NexusPolicyManager@@UEAA@XZ
 * Callers:
 *     ??_GNexusPolicyManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$factory_event_revoker@UIGamingPostureConfigurationStatics@Posture@GamingExperiences@Internal@Windows@winrt@@$MP8type@?$abi@UIGamingPostureConfigurationStatics@Posture@GamingExperiences@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BII@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?revoke_impl@?$event_revoker@UIUIElement4@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement4@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BII@AA@impl@winrt@@AEAAXUIUIElement4@Xaml@UI@Windows@3@@Z
 */

void __fastcall NexusPolicyManager::~NexusPolicyManager(NexusPolicyManager *this)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
  struct IUnknown v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6.lpVtbl = 0LL;
  v1 = (NexusPolicyManager *)((char *)this + 40);
  *(_QWORD *)this = &NexusPolicyManager::`vftable';
  v3 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  v7 = v3;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 5, &v6);
  _revoke_impl___event_revoker_UIUIElement4_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement4_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BII_AA_impl_winrt__AEAAXUIUIElement4_Xaml_UI_Windows_3__Z(
    (__int64)v1,
    &v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    UnregisterGamingFullScreenExperienceChangeNotification(v4);
  }
  __1__factory_event_revoker_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt___MP8type___abi_UIGamingPostureConfigurationStatics_Posture_GamingExperiences_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ(v1);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    std::_Ref_count_base::_Decwref(v5);
  }
}
