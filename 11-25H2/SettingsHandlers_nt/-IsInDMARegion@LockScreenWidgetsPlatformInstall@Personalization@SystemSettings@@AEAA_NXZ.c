/*
 * XREFs of ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BEAD4
 * Callers:
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ @ 0x1801AC30C (--0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x18019FDB0 (-Value@-$consume_Windows_Foundation_IReference@U-$IReference@_N@Foundation@Windows@winrt@@_N@imp.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics10@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4a76f4c353a24e2395a591da54beacae_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4a76f4c353a24e2395a591da54beacae_@@@Z @ 0x1801A5174 (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics10@Profile@Syste.c)
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z @ 0x1801BFF1C (-LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@wi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801C9E90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInDMARegion(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this)
{
  __int64 *v1; // rax
  char v2; // bl
  _BYTE v4[8]; // [rsp+20h] [rbp-20h] BYREF
  int v5; // [rsp+28h] [rbp-18h]
  int v6; // [rsp+2Ch] [rbp-14h]
  int v7; // [rsp+30h] [rbp-10h]
  int v8; // [rsp+34h] [rbp-Ch]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
    return winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics10 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics10,_lambda_4a76f4c353a24e2395a591da54beacae_>();
  v5 = 1619765572;
  v6 = 1225941739;
  v7 = 2081584040;
  v8 = -1934006134;
  v1 = (__int64 *)winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::LookupPolicyStateByGuid((const struct winrt::guid *)v4);
  v2 = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<bool>,bool>::Value(v1);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v4);
  return v2;
}
