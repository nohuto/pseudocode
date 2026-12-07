/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

char __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char result; // al
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = "thumbnailOrIconAppeared";
  v7 = 23;
  v8 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v6, a3);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "itemsDragged";
  v9 = *(_DWORD *)(a1 + 20);
  result = tson::output_archive::write_type((tson::write_buffer **)a2, v9 == 0, 16);
  if ( result )
  {
    return tson::write_buffer::push_back(*(void ***)(a2 + 144), &v9, 4uLL);
  }
  return result;
}
