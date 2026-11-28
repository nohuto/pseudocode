/*
 * XREFs of ?deserialize@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180200560
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800EDD38 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801FE8CC (--$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Perso.c)
 */

void __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest::serialize<tson::input_archive>(
    (a1 + 256) & -(__int64)(a1 != 0),
    (tson::input_archive *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
