/*
 * XREFs of ?deserialize@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVinput_archive@tson@@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest::serialize<tson::input_archive>(
    (a1 + 256) & -(__int64)(a1 != 0),
    a2);
  tson::input_archive::finishNode((tson::input_archive *)a2, v4);
}
