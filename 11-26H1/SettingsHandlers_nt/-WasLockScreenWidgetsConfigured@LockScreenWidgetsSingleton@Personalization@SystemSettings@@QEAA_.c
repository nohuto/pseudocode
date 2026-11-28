/*
 * XREFs of ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18016E3A8
 * Callers:
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801660BC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x180154A6C (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z @ 0x18016E4C0 (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::WasLockScreenWidgetsConfigured(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  unsigned int v5; // r9d
  LockScreenWidgetPackageHelperBase *v6; // rcx
  int v8; // [rsp+30h] [rbp-88h] BYREF
  int v9[3]; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v11[48]; // [rsp+70h] [rbp-48h] BYREF

  v4 = 0;
  v9[0] = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    L"HasUserCustomizedWidgets",
    a4,
    v9);
  v8 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    (const WCHAR *)L"DefaultWidgetsApplied",
    v5,
    &v8);
  StartExperiencePackageHelper::StartExperiencePackageHelper(v10);
  if ( LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v6, L"StartExperiencesInstalled") || v9[0] || v8 )
    v4 = 1;
  std::wstring::_Tidy_deallocate((__int64)v11);
  return v4;
}
