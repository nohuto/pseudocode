/*
 * XREFs of ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z @ 0x1801C8FC0
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     ?WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801C8EA8 (-WasLockScreenWidgetsConfigured@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(
        LockScreenWidgetPackageHelperBase *this,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(this);
  v5 = 0;
  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
                a2,
                a4,
                &v5) >= 0
      && v5 != 0;
}
