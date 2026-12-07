/*
 * XREFs of ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@Z@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@2@@Z@Z
 *     ??R_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@QEBA@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync(_QWORD *a1)
{
  const struct winrt::WindowsUdk::Services::Iris::IIrisServiceStatics *(__fastcall *v3)(const struct winrt::WindowsUdk::Services::Iris::IIrisServiceStatics *, __int64 **); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_1804D2668);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics> )
  {
    _lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>);
    _InterlockedDecrement64(&qword_1804D2668);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804D2668);
    v3 = _lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
