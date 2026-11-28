/*
 * XREFs of ?deserialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804C8330
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18013FC00 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804C4C0C (--$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput.c)
 */

void __fastcall tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  GraphRecentItems::_tip_RegionalPolicyCheckTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
