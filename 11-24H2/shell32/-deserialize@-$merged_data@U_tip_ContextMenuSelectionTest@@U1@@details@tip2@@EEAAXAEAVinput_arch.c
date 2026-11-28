/*
 * XREFs of ?deserialize@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802F2EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18013FC00 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802D72B4 (--$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@.c)
 */

void __fastcall tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_ContextMenuSelectionTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
