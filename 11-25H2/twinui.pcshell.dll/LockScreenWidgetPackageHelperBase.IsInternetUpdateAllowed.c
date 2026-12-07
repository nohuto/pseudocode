/*
 * XREFs of ?IsInternetUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callers:
 *     ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall LockScreenWidgetPackageHelperBase::IsInternetUpdateAllowed(LockScreenWidgetPackageHelperBase *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  v3 = HIDWORD(this);
  v2 = 0;
  return wil::reg::get_value_nothrow<unsigned long,0>(
           -2147483646LL,
           (__int64)L"SOFTWARE\\Policies\\Microsoft\\Windows\\WindowsUpdate",
           (__int64)L"DoNotConnectToWindowsUpdateInternetLocations",
           (__int64)&v2) < 0
      || v2 == 0;
}
