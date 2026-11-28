/*
 * XREFs of ?deserialize@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804AFA20
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804A4584 (--$serialize@Vinput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVinput_arch.c)
 */

void __fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  CopyEngineDialogTip::_tip_Shell32InfoTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
