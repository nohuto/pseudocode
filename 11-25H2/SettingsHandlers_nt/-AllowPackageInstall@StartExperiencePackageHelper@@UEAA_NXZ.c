/*
 * XREFs of ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ @ 0x1801B0C40
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x1801AC74C (--0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801BE4DC (-IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801BED80 (-IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x1801BF138 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x1801BF5A0 (-IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ @ 0x1801C9EF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall StartExperiencePackageHelper::AllowPackageInstall(StartExperiencePackageHelper *this)
{
  LockScreenWidgetPackageHelperBase *v2; // rcx
  LockScreenWidgetPackageHelperBase *v3; // rcx
  LockScreenWidgetPackageHelperBase *v4; // rax
  bool IsPackageInstalled; // bl
  _BYTE v7[48]; // [rsp+20h] [rbp-78h] BYREF
  void *v8; // [rsp+50h] [rbp-48h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl)
    && !*((_DWORD *)this + 2)
    && !LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(v2)
    || !LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(v2)
    || !LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(v3) )
  {
    return 0;
  }
  v4 = (LockScreenWidgetPackageHelperBase *)WebExperiencePackageHelper::WebExperiencePackageHelper(
                                              (__int64)v7,
                                              *((_DWORD *)this + 2));
  IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v4);
  std::wstring::_Tidy_deallocate(&v8);
  return IsPackageInstalled;
}
