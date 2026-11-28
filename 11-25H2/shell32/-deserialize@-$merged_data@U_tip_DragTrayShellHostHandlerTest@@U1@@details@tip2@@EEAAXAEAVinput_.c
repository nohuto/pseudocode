/*
 * XREFs of ?deserialize@?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180483920
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18047CFB0 (--$serialize@Vinput_archive@tson@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVinput_archive@tso.c)
 */

void __fastcall tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_DragTrayShellHostHandlerTest::serialize<tson::input_archive>(
    (a1 + 256) & -(__int64)(a1 != 0),
    (tson::input_archive *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
