/*
 * XREFs of ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801652C0
 * Callers:
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ @ 0x1801547B8 (--0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x1801498A0 (-Value@-$consume_Windows_Foundation_IReference@U-$IReference@_N@Foundation@Windows@winrt@@_N@imp.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics10@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4a76f4c353a24e2395a591da54beacae_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4a76f4c353a24e2395a591da54beacae_@@@Z @ 0x18014E8AC (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics10@Profile@Syste.c)
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z @ 0x180166348 (-LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@wi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInDMARegion(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this)
{
  __int64 (__fastcall *v1)(__int64 *); // rcx
  __int64 *v2; // rax
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+28h] [rbp-18h]
  int v7; // [rsp+2Ch] [rbp-14h]
  int v8; // [rsp+30h] [rbp-10h]
  int v9; // [rsp+34h] [rbp-Ch]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
    return winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics10 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics10,_lambda_4a76f4c353a24e2395a591da54beacae_>(v1);
  v6 = 1619765572;
  v7 = 1225941739;
  v8 = 2081584040;
  v9 = -1934006134;
  v2 = (__int64 *)winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::LookupPolicyStateByGuid((const struct winrt::guid *)v5);
  v3 = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<bool>,bool>::Value(v2);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v5);
  return v3;
}
