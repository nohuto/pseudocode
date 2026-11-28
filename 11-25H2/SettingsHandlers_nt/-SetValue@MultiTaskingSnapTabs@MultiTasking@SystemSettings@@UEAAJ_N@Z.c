/*
 * XREFs of ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x18023F220
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x180236EBC (--$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x18023DD40 (-Notify@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@System.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18023DD64 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  SystemSettings::MultiTasking::AeroSnapSingleton *v4; // rcx
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v6 = a2;
  if ( stru_180421338.Data4[2] != a2 )
  {
    v2 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (const WCHAR *)L"SnapTabs",
           a2);
    if ( v2 >= 0 )
    {
      stru_180421338.Data4[2] = stru_180421338.Data4[2] == 0;
      v7 = 0;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
        v3,
        (__int64)L"Pivot",
        (__int64)&v7);
      SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v4, 6u);
      MultitaskingSettingsTelemetry::SnapTabsSettingChanged<bool &>((char *)&v6);
    }
  }
  return (unsigned int)v2;
}
