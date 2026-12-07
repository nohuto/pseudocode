/*
 * XREFs of ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 *     ?InstallWebSearchPackage@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsCopilotPWAInstalled@CopilotHotkeyManager@@QEAA_NXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 *     ?IsPackageInstalledForUser@CopilotKeyAppHelpers@@YA_NPEBG@Z
 *     ?IsTargetAppPackageInstalled@CopilotHotkeyManager@@QEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??$call_factory_cast@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@Z
 */

__int64 (__fastcall ***__fastcall winrt::Windows::Management::Deployment::PackageManager::PackageManager(
        __int64 (__fastcall ***this)(__int64 a1, __int64 *a2, __int64 *a3)))(__int64 a1, __int64 *a2, __int64 *a3)
{
  winrt::impl::call_factory_cast<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &),winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_>(this);
  return this;
}
