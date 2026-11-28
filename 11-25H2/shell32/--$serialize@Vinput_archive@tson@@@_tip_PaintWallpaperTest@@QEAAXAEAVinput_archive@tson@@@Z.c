/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804F90CC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804FEAB0 (-deserialize@-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@ts.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x1802B29B0 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

__int64 *__fastcall _tip_PaintWallpaperTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-20h] BYREF
  char v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  *(_BYTE *)(a2 + 24) = 10;
  *(_QWORD *)(a2 + 16) = "paintCount";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, (void *)(a1 + 16), 4uLL);
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 0;
  }
  v6 = 11;
  v5 = "isSupported";
  v7 = a1 + 20;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v5);
  v6 = 14;
  v5 = "wasBatchQueued";
  v7 = a1 + 21;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v5);
  v6 = 17;
  v5 = "isBatchProcessing";
  v7 = a1 + 22;
  return tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v5);
}
