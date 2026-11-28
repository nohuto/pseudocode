/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18028B46C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180290250 (-deserialize@-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEA.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18020BF1C (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

char __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  char result; // al
  const char *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v6 = "itemsDragged";
  v7 = 12;
  v8 = a1 + 16;
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v6);
  *(_BYTE *)(a2 + 24) = 17;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "renderedDragImage";
  v9 = 0;
  result = tson::input_archive::search((tson::input_archive *)a2);
  if ( result )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    result = tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v9, 4uLL);
    v4 = v9;
  }
  *(_DWORD *)(a1 + 20) = v4;
  return result;
}
