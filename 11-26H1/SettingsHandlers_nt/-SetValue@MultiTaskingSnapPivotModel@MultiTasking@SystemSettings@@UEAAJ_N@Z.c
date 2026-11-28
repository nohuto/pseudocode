/*
 * XREFs of ?SetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE80C (--$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E5850 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this,
        char a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v2; // rcx
  int v3; // ebx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"SnapPivotModel",
         a2 != 0);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v2, 7u);
    MultitaskingSettingsTelemetry::SnapPivotModelSettingChanged<bool &>(&v5);
  }
  return (unsigned int)v3;
}
