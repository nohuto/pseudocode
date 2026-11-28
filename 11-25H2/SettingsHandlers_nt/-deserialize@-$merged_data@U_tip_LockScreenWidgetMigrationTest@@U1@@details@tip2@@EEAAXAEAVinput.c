/*
 * XREFs of ?deserialize@?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801CAF00
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800EDD38 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetMigrationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A881C (--$serialize@Vinput_archive@tson@@@_tip_LockScreenWidgetMigrationTest@@QEAAXAEAVinput_archive@ts.c)
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_LockScreenWidgetMigrationTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
