/*
 * XREFs of ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ??0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WidgetPlatformPackageHelper::AllowPackageInstall(WidgetPlatformPackageHelper *this)
{
  LockScreenWidgetPackageHelperBase *v2; // rcx
  LockScreenWidgetPackageHelperBase *v3; // rax
  bool IsPackageInstalled; // bl
  _BYTE v6[48]; // [rsp+20h] [rbp-78h] BYREF
  void *v7; // [rsp+50h] [rbp-48h] BYREF

  if ( !*((_DWORD *)this + 2) && !LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(this)
    || !LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(this)
    || !LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(v2) )
  {
    return 0;
  }
  v3 = (LockScreenWidgetPackageHelperBase *)WebExperiencePackageHelper::WebExperiencePackageHelper(
                                              (__int64)v6,
                                              *((_DWORD *)this + 2));
  IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v3);
  std::wstring::_Tidy_deallocate(&v7);
  return IsPackageInstalled;
}
