/*
 * XREFs of ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18031CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1801454A4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031A1DC (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_arc.c)
 */

void __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_TwinuiGuidedTourAnchorValidationTest::serialize<tson::input_archive>(
    (_QWORD *)((a1 + 256) & -(__int64)(a1 != 0)),
    (__int64 *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
