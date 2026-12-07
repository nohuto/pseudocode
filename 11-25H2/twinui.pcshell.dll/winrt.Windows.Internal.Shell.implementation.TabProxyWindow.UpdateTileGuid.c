/*
 * XREFs of ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64618900@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 *     ?FindTiles@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@_JAEBUTileQueryFilter@Tiles@Internal@Windows@3@@Z
 *     ?GestureSettings@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Input@UI@Windows@3@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ
 *     ?GetCurrentRevisionNumber@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?TileId@?$consume_Windows_Internal_StateRepository_ITileViewQueryFilter@UITileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?WindowTabHostActivePinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 *Current; // rax
  signed int v4; // r8d
  winrt *v5; // rax
  __int64 v6; // rcx
  signed int v7; // eax
  unsigned int v8; // edi
  signed int v9; // eax
  signed int v10; // eax
  __int64 *v11; // rax
  char v12; // bl
  signed int v13; // eax
  signed int v14; // [rsp+28h] [rbp-19h] BYREF
  struct IUnknown v15; // [rsp+30h] [rbp-11h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-9h] BYREF
  __int64 v17; // [rsp+40h] [rbp-1h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp+7h] BYREF
  volatile signed __int32 *v19; // [rsp+50h] [rbp+Fh] BYREF
  volatile signed __int32 *v20; // [rsp+58h] [rbp+17h] BYREF
  __int128 v21; // [rsp+60h] [rbp+1Fh]
  __int128 v22; // [rsp+78h] [rbp+37h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64618900>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64618900>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId((__int64)this, (winrt::hstring *)&v18);
    v2 = v18;
    if ( v18 )
    {
      winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(&v15);
      v14 = 2;
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::GestureSettings(
        (__int64 *)&v15,
        (unsigned int *)&v14);
      v20 = v2;
      winrt::impl::consume_Windows_Internal_StateRepository_ITileViewQueryFilter<winrt::Windows::Internal::StateRepository::ITileViewQueryFilter>::TileId(
        (__int64 *)&v15,
        (__int64 *)&v20);
      Current = winrt::Windows::Internal::StateRepository::User::GetCurrent(&v19);
      winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
        (const struct winrt::Windows::Internal::StateRepository::User *)&v17,
        Current,
        (const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *)0xFFFFFFFFFFFFFFFFLL,
        (__int64 *)&v15);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
      if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::Size(&v17) )
      {
        v5 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetAt(
               &v17,
               (winrt *)&v16,
               v4);
        v22 = 0LL;
        v6 = *(_QWORD *)v5;
        LODWORD(v20) = 0;
        v21 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 312LL))(v6, &v22);
        winrt::check_hresult(&v14, v7, (unsigned int *)&v20);
        *(_OWORD *)((char *)this + 72) = v22;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
        WindowTabHostTelemetry::WindowTabHostActivePinnedSite();
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  }
  else
  {
    v16 = 0LL;
    winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTiles(
      (__int64 **)this + 15,
      &v18,
      *((_QWORD *)this + 16),
      (__int64 *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    *((_QWORD *)this + 16) = winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::GetCurrentRevisionNumber((__int64 *)this + 15);
    v8 = 0;
    v14 = 0;
    LODWORD(v20) = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, signed int *))(*(_QWORD *)v18 + 56LL))(v18, &v14);
    winrt::check_hresult((signed int *)&v17, v9, (unsigned int *)&v20);
    while ( v8 != v14 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
        (__int64 *)&v18,
        (winrt *)&v15,
        v8);
      if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v15) == 1 )
      {
        v19 = 0LL;
        LODWORD(v20) = 0;
        v21 = 0LL;
        v10 = (*((__int64 (__fastcall **)(IUnknownVtbl *, volatile signed __int32 **))v15.lpVtbl->QueryInterface + 12))(
                v15.lpVtbl,
                &v19);
        winrt::check_hresult((signed int *)&v17, v10, (unsigned int *)&v20);
        v16 = v19;
        v11 = (__int64 *)winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
                           (__int64)this,
                           (winrt::hstring *)&v22);
        v12 = winrt::operator==((__int64 *)&v16, v11);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
        if ( v12 )
        {
          v22 = 0LL;
          LODWORD(v20) = 0;
          v21 = 0LL;
          v13 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int128 *))v15.lpVtbl->QueryInterface + 6))(
                  v15.lpVtbl,
                  &v22);
          winrt::check_hresult((signed int *)&v17, v13, (unsigned int *)&v20);
          *(_OWORD *)((char *)this + 72) = v22;
          WindowTabHostTelemetry::WindowTabHostActivePinnedSite();
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
          break;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      ++v8;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  }
}
