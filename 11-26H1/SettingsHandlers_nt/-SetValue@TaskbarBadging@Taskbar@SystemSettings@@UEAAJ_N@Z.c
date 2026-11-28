/*
 * XREFs of ?SetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801D9F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarBadging::SetValue(
        SystemSettings::Taskbar::TaskbarBadging *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  __int64 v4; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned int *v8; // [rsp+58h] [rbp+20h] BYREF

  pvData = a2;
  v2 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"TaskbarBadges",
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             144LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v2);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  v7 = 6;
  v8 = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
    &v8,
    v4);
  return 0LL;
}
