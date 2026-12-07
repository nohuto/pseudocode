/*
 * XREFs of ?NetworkStatusChanged@NetworkInformation@Connectivity@Networking@Windows@winrt@@SA@Uauto_revoke_t@5@AEBUNetworkStatusChangedEventHandler@2345@@Z
 * Callers:
 *     ?RegisterEvents@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ??$?RAEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@_lambda_d11a1cc1197c110a4224db306cbbec58_@@QEBA?A_PAEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@Z
 *     ??$call@AEAV_lambda_d11a1cc1197c110a4224db306cbbec58_@@@?$factory_cache_entry@UNetworkInformation@Connectivity@Networking@Windows@winrt@@UINetworkInformationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_d11a1cc1197c110a4224db306cbbec58_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Networking::Connectivity::NetworkInformation::NetworkStatusChanged(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::impl::implements_delegate_base *v5; // rdi
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]
  signed int v12; // [rsp+70h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v13; // [rsp+78h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_180949938);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics> )
  {
    _lambda_d11a1cc1197c110a4224db306cbbec58_::operator()<winrt::Windows::Networking::Connectivity::INetworkInformationStatics const &>(
      a1,
      &v13);
    _InterlockedDecrement64(&qword_180949938);
  }
  else
  {
    _InterlockedDecrement64(&qword_180949938);
    winrt::impl::factory_cache_entry<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics>::call<_lambda_d11a1cc1197c110a4224db306cbbec58_ &>(
      a1,
      &v13,
      a3);
  }
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v5 = v13;
  v6 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, _QWORD, __int64 *))(*(_QWORD *)v13 + 96LL))(
         v13,
         *(_QWORD *)a3,
         &v9);
  winrt::check_hresult(&v12, v6, &v10);
  v7 = v9;
  *(_QWORD *)a1 = v5;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)a1);
  *(_QWORD *)(a1 + 8) = v7;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  return a1;
}
