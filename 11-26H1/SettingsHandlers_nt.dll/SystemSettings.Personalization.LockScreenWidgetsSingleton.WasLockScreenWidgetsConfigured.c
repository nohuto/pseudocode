/*
 * XREFs of ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callees:
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z
 *     __security_check_cookie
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
  __int64 v7; // r8
  unsigned int v8; // r9d
  int v10; // [rsp+30h] [rbp-88h] BYREF
  int v11[3]; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v12[6]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v13[48]; // [rsp+70h] [rbp-48h] BYREF

  v4 = 0;
  v11[0] = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    L"HasUserCustomizedWidgets",
    a4,
    v11);
  v10 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
    L"DefaultWidgetsApplied",
    v5,
    &v10);
  StartExperiencePackageHelper::StartExperiencePackageHelper(v12);
  if ( LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v6, L"StartExperiencesInstalled", v7, v8)
    || v11[0]
    || v10 )
  {
    v4 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v4;
}
