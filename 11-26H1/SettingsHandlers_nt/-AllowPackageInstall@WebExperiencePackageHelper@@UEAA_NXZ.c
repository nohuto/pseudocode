/*
 * XREFs of ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ @ 0x180158EC0
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x180164D30 (-IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x180165574 (-IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x180165D58 (-IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 */

bool __fastcall WebExperiencePackageHelper::AllowPackageInstall(WebExperiencePackageHelper *this)
{
  LockScreenWidgetPackageHelperBase *v1; // rcx

  return (*((_DWORD *)this + 2) || LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(this))
      && LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(this)
      && LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(v1);
}
