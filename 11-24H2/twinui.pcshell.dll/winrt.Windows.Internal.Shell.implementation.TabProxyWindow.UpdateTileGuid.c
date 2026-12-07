/*
 * XREFs of ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?WindowTabHostActivePinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this)
{
  __int64 v2; // rcx
  signed int v3; // eax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  signed int v6; // eax
  unsigned int v7; // edi
  signed int v8; // eax
  signed int v9; // eax
  __int64 *v10; // rax
  char v11; // bl
  signed int v12; // eax
  signed int v13; // [rsp+38h] [rbp-19h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-11h] BYREF
  signed int v15; // [rsp+48h] [rbp-9h] BYREF
  __int64 v16; // [rsp+50h] [rbp-1h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp+7h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+68h] [rbp+17h] BYREF
  __int128 v20; // [rsp+70h] [rbp+1Fh]
  _BYTE v21[24]; // [rsp+80h] [rbp+2Fh] BYREF

  v17 = 0LL;
  v14 = 0LL;
  v2 = *((_QWORD *)this + 15);
  *(_DWORD *)v21 = 0;
  *(_OWORD *)&v21[8] = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, volatile signed __int32 **))(*(_QWORD *)v2 + 56LL))(
         v2,
         *((_QWORD *)this + 16),
         0LL,
         &v14);
  winrt::check_hresult(&v13, v3, (unsigned int *)v21);
  v4 = v14;
  v18 = v14;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  v14 = 0LL;
  v5 = *((_QWORD *)this + 15);
  *(_DWORD *)v21 = 0;
  *(_OWORD *)&v21[8] = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 64LL))(v5, &v14);
  winrt::check_hresult(&v13, v6, (unsigned int *)v21);
  *((_QWORD *)this + 16) = v14;
  v7 = 0;
  v13 = 0;
  *(_DWORD *)v21 = 0;
  *(_OWORD *)&v21[8] = 0LL;
  v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, signed int *))(*(_QWORD *)v4 + 56LL))(v4, &v13);
  winrt::check_hresult(&v15, v8, (unsigned int *)v21);
  while ( v7 != v13 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
      (__int64 *)&v18,
      (winrt *)&v16,
      v7);
    if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v16) == 1 )
    {
      v17 = 0LL;
      v19 = 0;
      v20 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v16 + 96LL))(v16, &v17);
      winrt::check_hresult(&v15, v9, &v19);
      v14 = v17;
      v10 = (__int64 *)winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
                         (__int64)this,
                         (winrt::hstring *)v21);
      v11 = winrt::operator==((__int64 *)&v14, v10);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v21);
      if ( v11 )
      {
        *(_OWORD *)v21 = 0LL;
        v19 = 0;
        v20 = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 48LL))(v16, v21);
        winrt::check_hresult(&v15, v12, &v19);
        *(_OWORD *)((char *)this + 72) = *(_OWORD *)v21;
        WindowTabHostTelemetry::WindowTabHostActivePinnedSite();
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
        break;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    ++v7;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
}
