/*
 * XREFs of ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@Uhstring@5@@impl@winrt@@QEBA@I@Z
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterTaskbarGlom@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?SetAndCreateIconFromGlyphAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowIconAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::OnTabChanged(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabView *a2,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabViewPropertyChangedEventArgs *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  signed int v7; // eax
  char v8; // dl
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rax
  char v12; // r14
  __int64 v13; // rcx
  signed int v14; // eax
  __int64 v15; // rcx
  signed int v16; // eax
  int v17; // ebx
  unsigned int v18; // r14d
  signed int v19; // eax
  __int64 *v20; // rax
  __int64 *v21; // rax
  winrt::hstring *v22; // rax
  const WCHAR *v23; // rax
  __int64 *v24; // rax
  __int64 *v25; // rax
  const struct winrt::hstring *v26; // rax
  __int64 *v27; // rax
  const struct winrt::hstring *v28; // rax
  volatile signed __int32 *v29; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v30; // [rsp+28h] [rbp-31h] BYREF
  __int64 v31; // [rsp+30h] [rbp-29h] BYREF
  __int128 v32; // [rsp+38h] [rbp-21h]
  volatile signed __int32 *v33; // [rsp+48h] [rbp-11h] BYREF
  __int64 v34; // [rsp+50h] [rbp-9h] BYREF
  volatile signed __int32 *v35; // [rsp+58h] [rbp-1h] BYREF
  __int64 v36; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v37; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v38; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v39[7]; // [rsp+78h] [rbp+1Fh] BYREF
  signed int v40; // [rsp+D0h] [rbp+77h] BYREF
  volatile signed __int32 *v41; // [rsp+D8h] [rbp+7Fh] BYREF

  v5 = 0;
  v40 = 0;
  v6 = *(_QWORD *)a3;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v6 + 56LL))(v6, &v40);
  winrt::check_hresult((signed int *)&v41, v7, (unsigned int *)&v31);
  if ( (_BYTE)v40 && *((_BYTE *)this + 184) )
  {
    v9 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
           (__int64 *)a3,
           &v33);
    v40 = 1;
    v10 = winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::ApplicationUserModelId(
            v9,
            &v29);
    v5 = 3;
    v40 = 3;
    if ( !*v10
      || (v11 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                  (__int64 *)a3,
                  &v30),
          v40 = 7,
          v5 = 15,
          v12 = 0,
          !*winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
              v11,
              &v41)) )
    {
      v12 = 1;
    }
    if ( (v5 & 8) != 0 )
    {
      v5 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    }
    if ( (v5 & 4) != 0 )
    {
      v5 &= ~4u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    }
    if ( v12 )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync((__int64)this, &v40);
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync(
        (__int64)this,
        &v40);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::GetImpl'::`2'::impl,
    v8);
  LOBYTE(v40) = 0;
  v13 = *(_QWORD *)a3;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v13 + 64LL))(v13, &v40);
  winrt::check_hresult((signed int *)&v41, v14, (unsigned int *)&v31);
  if ( (_BYTE)v40 )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync((__int64)this, &v40);
  }
  v29 = 0LL;
  v15 = *(_QWORD *)a3;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v15 + 72LL))(v15, &v29);
  winrt::check_hresult(&v40, v16, (unsigned int *)&v31);
  v30 = v29;
  v17 = v5 | 0x10;
  v18 = 0;
  v40 = 0;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *, signed int *))(*(_QWORD *)v29 + 56LL))(v29, &v40);
  winrt::check_hresult((signed int *)&v41, v19, (unsigned int *)&v31);
  while ( v18 != v40 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>,winrt::hstring>::GetAt(
      (__int64 *)&v30,
      &v41,
      v18);
    v17 |= 0x20u;
    v20 = winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v41, v39);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(*v20, v20[1], L"Title", 5LL) )
    {
      v21 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
              (__int64 *)a3,
              &v34);
      v22 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                v21,
                                &v33);
      v23 = winrt::hstring::c_str(v22);
      SetWindowTextW(*((HWND *)this + 4), v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    }
    else
    {
      v24 = winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v41, &v31);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(*v24, v24[1], L"TreatAsSecondaryTileId", 22LL) )
      {
        v25 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                (__int64 *)a3,
                &v36);
        v26 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                               v25,
                                               &v35);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(this, v26);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
        v27 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                (__int64 *)a3,
                &v38);
        v28 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                               v27,
                                               &v37);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterTaskbarGlom(this, v28);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(this);
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    ++v18;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
}
