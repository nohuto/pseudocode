/*
 * XREFs of ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x1801B0D20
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
