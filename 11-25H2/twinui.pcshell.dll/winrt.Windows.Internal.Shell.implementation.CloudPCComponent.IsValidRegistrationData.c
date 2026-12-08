/*
 * XREFs of ?IsValidRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 * Callers:
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindUriSchemeHandlersAsync@Launcher@System@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
char __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::IsValidRegistrationData(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        const struct winrt::hstring *a2)
{
  __int64 *UriSchemeHandlersAsync; // rax
  __int64 v4; // r8
  unsigned int v5; // r12d
  unsigned int v6; // esi
  struct IUnknown *v7; // rdx
  int NetworkConnectivityLevel; // r14d
  int v9; // r12d
  IUnknownVtbl *lpVtbl; // rdi
  __int64 (__fastcall *v11)(IUnknownVtbl *, _QWORD, void **); // rbx
  void **v12; // rax
  signed int v13; // eax
  signed int v14; // eax
  winrt::hstring *v16; // rax
  const WCHAR *v17; // rax
  signed int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h]
  volatile signed __int32 *v23; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v24; // [rsp+A0h] [rbp+50h] BYREF
  signed int v25; // [rsp+A8h] [rbp+58h] BYREF

  HIDWORD(v23) = HIDWORD(this);
  LODWORD(v23) = 0;
  v21 = c_remoteSystemProviderUriScheme;
  UriSchemeHandlersAsync = (__int64 *)winrt::Windows::System::Launcher::FindUriSchemeHandlersAsync(
                                        (const struct winrt::param::hstring *)&v23,
                                        &v21);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>>::get(
    UriSchemeHandlersAsync,
    (winrt *)&v20,
    v4);
  v5 = 1;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  v6 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v20);
  while ( v6 != NetworkConnectivityLevel )
  {
    v19 = 0LL;
    v9 = v5 | 4;
    LODWORD(v23) = v9;
    lpVtbl = v20.lpVtbl;
    LODWORD(v21) = 0;
    v22 = 0LL;
    v11 = (__int64 (__fastcall *)(IUnknownVtbl *, _QWORD, void **))*((_QWORD *)v20.lpVtbl->QueryInterface + 6);
    v12 = winrt::put_abi((winrt *)&v19, v7);
    v13 = v11(lpVtbl, v6, v12);
    winrt::check_hresult((signed int *)&v24, v13, (unsigned int *)&v21);
    v23 = 0LL;
    LODWORD(v21) = 0;
    v22 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v19 + 72LL))(v19, &v23);
    winrt::check_hresult(&v25, v14, (unsigned int *)&v21);
    v5 = v9 & 0xFFFFFFF1 | 0xA;
    LOBYTE(v11) = winrt::operator==((__int64 *)a2, (__int64 *)&v23);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    if ( (_BYTE)v11 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      return 1;
    }
    ++v6;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  LODWORD(v21) = 0;
  v22 = 0LL;
  v16 = (winrt::hstring *)winrt::operator+(
                            (volatile signed __int32 *)&v24,
                            (__int64 *)&c_remoteSystemAvailabilityRegPath,
                            (__int64 *)a2);
  v17 = winrt::hstring::c_str(v16);
  v18 = RegDeleteTreeW(HKEY_CURRENT_USER, v17);
  if ( v18 > 0 )
  {
    v18 = (unsigned __int16)v18 | 0x80070000;
  }
  winrt::check_hresult((signed int *)&v23, v18, (unsigned int *)&v21);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  return 0;
}
