/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl
  bool v8; // al
  const char *v10; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v11 = 12;
  v10 = "itemsDragged";
  *(_BYTE *)(a2 + 24) = 23;
  v12 = a1 + 20;
  *(_QWORD *)(a2 + 16) = "thumbnailOrIconAppeared";
  if ( !tson::input_archive::search((tson::input_archive *)a2) )
  {
    v8 = 0;
    goto LABEL_6;
  }
  LOBYTE(v4) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v4, 2147944029LL);
  v5 = *(_QWORD *)a2;
  v6 = *(char **)(*(_QWORD *)a2 + 8LL);
  if ( (unsigned __int64)v6 < *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
  {
    v7 = *v6;
    *(_QWORD *)(v5 + 8) = v6 + 1;
    v8 = v7 != 0;
LABEL_6:
    *(_BYTE *)(a1 + 16) = v8;
    return tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v10);
  }
  *(_BYTE *)(v5 + 24) = 1;
  return tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v10);
}
