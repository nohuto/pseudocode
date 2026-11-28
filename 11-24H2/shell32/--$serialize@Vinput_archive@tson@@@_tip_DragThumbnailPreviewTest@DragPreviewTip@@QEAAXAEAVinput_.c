/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18028F1BC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180290E30 (-deserialize@-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEA.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18020D5FC (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 */

bool __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  char *v5; // rax
  char v6; // cl
  bool v7; // al
  const char *v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v10 = 12;
  v9 = "itemsDragged";
  *(_BYTE *)(a2 + 24) = 23;
  v11 = a1 + 20;
  *(_QWORD *)(a2 + 16) = "thumbnailOrIconAppeared";
  if ( !tson::input_archive::search((tson::input_archive *)a2) )
  {
    v7 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
  v4 = *(_QWORD *)a2;
  v5 = *(char **)(*(_QWORD *)a2 + 8LL);
  if ( (unsigned __int64)v5 < *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
  {
    v6 = *v5;
    *(_QWORD *)(v4 + 8) = v5 + 1;
    v7 = v6 != 0;
LABEL_6:
    *(_BYTE *)(a1 + 16) = v7;
    return tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v9);
  }
  *(_BYTE *)(v4 + 24) = 1;
  return tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v9);
}
