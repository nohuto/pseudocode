/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

__int64 *__fastcall _tip_PaintWallpaperTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  const char *v6; // [rsp+20h] [rbp-20h] BYREF
  char v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]

  *(_BYTE *)(a2 + 24) = 10;
  *(_QWORD *)(a2 + 16) = "paintCount";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v4) = 15;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v4, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, (void *)(a1 + 16), 4uLL);
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 0;
  }
  v7 = 11;
  v6 = "isSupported";
  v8 = a1 + 20;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v6);
  v7 = 14;
  v6 = "wasBatchQueued";
  v8 = a1 + 21;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v6);
  v7 = 17;
  v6 = "isBatchProcessing";
  v8 = a1 + 22;
  return tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v6);
}
