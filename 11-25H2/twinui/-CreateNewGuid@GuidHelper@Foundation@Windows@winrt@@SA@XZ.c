/*
 * XREFs of ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180321B3C
 * Callers:
 *     _lambda_0e3c563c95f316ec0ae857c035943d52_::operator() @ 0x180203A64 (_lambda_0e3c563c95f316ec0ae857c035943d52_--operator().c)
 *     _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator() @ 0x1803203DC (_lambda_cc2eabd5bd158a9cd8c89d45ef64b057_--operator().c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call_factory_cast@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@ZUGuidHelper@452@U3452@V_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ea5e3329626312b463edf2c9eea0dadc_@@@Z @ 0x18031E4A0 (--$call_factory_cast@P6A-AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@ZUGuidHelper.c)
 */

_OWORD *__fastcall winrt::Windows::Foundation::GuidHelper::CreateNewGuid(_OWORD *a1)
{
  winrt::impl::call_factory_cast<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &),winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics,_lambda_ea5e3329626312b463edf2c9eea0dadc_>(a1);
  return a1;
}
