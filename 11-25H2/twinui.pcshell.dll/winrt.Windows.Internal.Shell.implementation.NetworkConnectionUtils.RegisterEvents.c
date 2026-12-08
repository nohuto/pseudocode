/*
 * XREFs of ?RegisterEvents@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?GetInstance@NetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@QEBA?AU13456@XZ
 * Callees:
 *     ??$get_weak@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@@?$root_implements@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@U134567@@impl@winrt@@IEAA?AU?$weak_ref@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@@2@XZ
 *     ??1?$factory_event_revoker@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BGI@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?NetworkStatusChanged@NetworkInformation@Connectivity@Networking@Windows@winrt@@SA@Uauto_revoke_t@5@AEBUNetworkStatusChangedEventHandler@2345@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::RegisterEvents(
        winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int128 v6; // xmm6
  char *v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  RTL_SRWLOCK v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  _BYTE v14[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v15[12]; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch]
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF
  __int64 v18; // [rsp+98h] [rbp+28h] BYREF
  char *v19; // [rsp+A0h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager,winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager>::get_weak<winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager>(
    (volatile signed __int64 *)this,
    &v17);
  *(_QWORD *)v14 = winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::OnNetworkStatusChanged;
  *(_DWORD *)&v14[8] = 0;
  *(_DWORD *)&v14[12] = v16;
  v5 = v17;
  v17 = 0LL;
  *(_OWORD *)&v14[8] = *(_OWORD *)v14;
  v6 = *(_OWORD *)&v14[8];
  v7 = (char *)operator new(40LL);
  *((_DWORD *)v7 + 2) = 1;
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)v7 + 2) = v5;
  *(_OWORD *)(v7 + 24) = v6;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v7 = &winrt::impl::delegate<winrt::Windows::Networking::Connectivity::NetworkStatusChangedEventHandler,_lambda_76c9288afc5e7a71ff025a45727ad440_>::`vftable';
  v19 = v7;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  v9 = (__int64 *)winrt::Windows::Networking::Connectivity::NetworkInformation::NetworkStatusChanged(
                    (__int64)v15,
                    v8,
                    (winrt::impl::implements_delegate_base *)&v19);
  v10 = *v9;
  *v9 = 0LL;
  v13 = v9[1];
  v12.Ptr = 0LL;
  v18 = v10;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v12, (__int64 *)this + 6);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 6, &v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  v11 = v13;
  v13 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v11;
  __1__factory_event_revoker_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt___MP8type___abi_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  __1__factory_event_revoker_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt___MP8type___abi_UIRemoteSystemDataModelStatics_Shell_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v15);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  }
}
