/*
 * XREFs of ??0?$producers_base@UWASDKInitializationWrapper@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$create_and_initialize@UWASDKInitializationWrapper@@$$V@impl@winrt@@YAPEAUWASDKInitializationWrapper@@XZ
 * Callees:
 *     ??0?$producer_convert@UWASDKInitializationWrapper@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<WASDKInitializationWrapper,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<WASDKInitializationWrapper,std::tuple<winrt::Windows::Foundation::IInspectable>>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::producer_convert<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable,void>::producer_convert<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable,void>(a1);
  return v1;
}
