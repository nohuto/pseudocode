/*
 * XREFs of ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?TileStoreChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUITileStore@Tiles@456@AEBUITileStoreChangedEventArgs@8456@@Z
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callees:
 *     ??$WindowTabHostFoundPinnedSites@AEAI@WindowTabHostTelemetry@@SAXAEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience@@@details@wil@@QEAA_NXZ
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 *     ?FindTileNotifications@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@_JAEBUTileQueryFilter@Tiles@Internal@Windows@3@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WindowTabHostNewPinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  PVOID Ptr; // rbx
  struct IUnknown *TileNotifications; // rax
  const char *v4; // r9
  RTL_SRWLOCK *v5; // rax
  int v6; // r14d
  unsigned int v7; // r15d
  int NetworkConnectivityLevel; // r12d
  signed int v9; // eax
  __int64 v10; // r8
  __int64 *v11; // rax
  int v12; // edi
  __int64 *v13; // rax
  RTL_SRWLOCK v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h] BYREF
  const winrt::hresult_error *v18; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-40h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  volatile signed __int32 *v24; // [rsp+A8h] [rbp+20h] BYREF

  Ptr = 0LL;
  v14.Ptr = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience>::GetImpl'::`2'::impl) )
  {
    try
    {
      v22 = 0LL;
      TileNotifications = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTileNotifications(
                                               (__int64 **)this + 54,
                                               &v23,
                                               *((_QWORD *)this + 56),
                                               &v22);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v14, TileNotifications);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      Ptr = v14.Ptr;
    }
    catch ( const winrt::hresult_error *v18 )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1A9,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        v4);
      LODWORD(v22) = *((_DWORD *)v18 + 3);
      WindowTabHostTelemetry::WindowTabHostFindTileNotificationsFailed<winrt::hresult>((int *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
      return;
    }
  }
  else
  {
    v23 = 0LL;
    v5 = (RTL_SRWLOCK *)winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTileNotifications(
                          (__int64 **)this + 54,
                          &v22,
                          *((_QWORD *)this + 56),
                          &v23);
    if ( &v14 != v5 )
    {
      Ptr = v5->Ptr;
      v5->Ptr = 0LL;
      v14.Ptr = Ptr;
    }
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
    }
  }
  v6 = 0;
  LODWORD(v23) = 0;
  v7 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v14);
  while ( v7 != NetworkConnectivityLevel )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::GetAt(
      (__int64 *)&v14,
      (winrt *)&v15,
      v7);
    LODWORD(v22) = 0;
    v19 = 0;
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v22);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9, &v19, v10);
    }
    if ( (_DWORD)v22 == 1 )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        (RTL_SRWLOCK *)this,
        (const struct winrt::Windows::Internal::Tiles::ITileNotification *)&v15);
    }
    else if ( !(_DWORD)v22 )
    {
      v11 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
              &v15,
              &v16);
      v12 = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v11);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      if ( v12 == 1 )
      {
        v13 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
                &v15,
                &v17);
        winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::ApplicationUserModelId(
          v13,
          &v24);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
        if ( winrt::operator==((__int64 *)&v24, (char *)L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v24, (char *)L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v24, (char *)L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v24, (char *)L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v24, (char *)L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App") )
        {
          LODWORD(v23) = ++v6;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      }
    }
    if ( v15 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
    }
    ++v7;
  }
  if ( *((_BYTE *)this + 872) )
  {
    WindowTabHostTelemetry::WindowTabHostFoundPinnedSites<unsigned int &>((int *)&v23);
    *((_BYTE *)this + 872) = 0;
  }
  else if ( v6 )
  {
    WindowTabHostTelemetry::WindowTabHostNewPinnedSite();
  }
  if ( Ptr )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
}
