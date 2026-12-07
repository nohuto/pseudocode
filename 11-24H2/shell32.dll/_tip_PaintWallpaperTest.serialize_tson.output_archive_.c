/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

char __fastcall _tip_PaintWallpaperTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-30h] BYREF
  char v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h] BYREF

  *(_BYTE *)(a2 + 8) = 10;
  *(_QWORD *)a2 = "paintCount";
  v11 = *(_DWORD *)(a1 + 16);
  if ( tson::output_archive::write_type((tson::write_buffer **)a2, v11 == 0, 15) )
  {
    tson::write_buffer::push_back(*(void ***)(a2 + 144), &v11, 4uLL);
  }
  v9 = 11;
  v8 = "isSupported";
  v10 = a1 + 20;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8, v4);
  v9 = 14;
  v8 = "wasBatchQueued";
  v10 = a1 + 21;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8, v5);
  v9 = 17;
  v8 = "isBatchProcessing";
  v10 = a1 + 22;
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8, v6);
}
