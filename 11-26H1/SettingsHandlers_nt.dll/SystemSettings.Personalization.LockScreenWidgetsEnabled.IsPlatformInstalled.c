/*
 * XREFs of ?IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  LockScreenWidgetPackageHelperBase *v1; // rax
  bool IsPackageInstalled; // bl
  char v4[16]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v5[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v6[48]; // [rsp+60h] [rbp-48h] BYREF

  v1 = (LockScreenWidgetPackageHelperBase *)WidgetPlatformPackageHelper::WidgetPlatformPackageHelper(v5);
  IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v1);
  v4[0] = IsPackageInstalled;
  std::wstring::_Tidy_deallocate((__int64)v6);
  PersonalizeSettingsTelemetry::LockScreenWidgetsPlatformPresent<bool const &>(v4);
  return IsPackageInstalled;
}
