/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LogDesktopBackgroundInfoTIP@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18019A478
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18019D2A0 (-deserialize@-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_a.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18008AC68 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18008DDB8 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18008DDF4 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18008F590 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall _tip_LogDesktopBackgroundInfoTIP::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  const char *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 24) = 13;
  v6 = "spotlightStatus";
  v7 = 15;
  v8 = a1 + 20;
  v3 = 0;
  v9 = 0;
  *(_QWORD *)(a2 + 16) = "imageCategory";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v9, 4uLL);
    v3 = v9;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v6);
}
