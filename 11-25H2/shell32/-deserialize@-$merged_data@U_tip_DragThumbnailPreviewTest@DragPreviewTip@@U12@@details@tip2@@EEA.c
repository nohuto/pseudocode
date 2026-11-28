/*
 * XREFs of ?deserialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180290250
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18028B46C (--$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_.c)
 */

void __fastcall tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  DragPreviewTip::_tip_DragThumbnailPreviewTest::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
