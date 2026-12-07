/*
 * XREFs of ?AllowInstallInboxedPackage@StartExperiencePackageHelper@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEdgePackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 */

bool __fastcall StartExperiencePackageHelper::AllowInstallInboxedPackage(StartExperiencePackageHelper *this)
{
  LockScreenWidgetPackageHelperBase *v1; // rcx

  return LockScreenWidgetPackageHelperBase::IsEdgePackageInstalled(this)
      && LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(v1);
}
