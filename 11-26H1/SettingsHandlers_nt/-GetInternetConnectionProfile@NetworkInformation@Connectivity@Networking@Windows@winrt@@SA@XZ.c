/*
 * XREFs of ?GetInternetConnectionProfile@NetworkInformation@Connectivity@Networking@Windows@winrt@@SA@XZ @ 0x18015E6C0
 * Callers:
 *     ?IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ @ 0x18016548C (-IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x180165574 (-IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 * Callees:
 *     ??$call@P6A?AUConnectionProfile@Connectivity@Networking@Windows@winrt@@AEBUINetworkInformationStatics@2345@@Z@?$factory_cache_entry@UNetworkInformation@Connectivity@Networking@Windows@winrt@@UINetworkInformationStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUConnectionProfile@Connectivity@Networking@Windows@2@AEBUINetworkInformationStatics@4562@@Z@Z @ 0x18014DBEC (--$call@P6A-AUConnectionProfile@Connectivity@Networking@Windows@winrt@@AEBUINetworkInformationSt.c)
 *     ??R_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@QEBA@AEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@Z @ 0x180156FE8 (--R_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@QEBA@AEBUINetworkInformationStatics@Connectivity@N.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Networking::Connectivity::NetworkInformation::GetInternetConnectionProfile(
        _QWORD *a1)
{
  const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *(__fastcall *v3)(const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *, __int64); // [rsp+40h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *(__fastcall *)(const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *, __int64))&qword_1803A1B98;
  _InterlockedIncrement64(&qword_1803A1B98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics> )
  {
    _lambda_3dbfe9da8b0db60d975c7a909fdd7f97_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics>);
    _InterlockedDecrement64(&qword_1803A1B98);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1B98);
    v3 = _lambda_3dbfe9da8b0db60d975c7a909fdd7f97_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics>::call<winrt::Windows::Networking::Connectivity::ConnectionProfile (*)(winrt::Windows::Networking::Connectivity::INetworkInformationStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
