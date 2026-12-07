/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LogDesktopBackgroundInfoTIP@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall _tip_LogDesktopBackgroundInfoTIP::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+50h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 24) = 13;
  v7 = "spotlightStatus";
  v8 = 15;
  v9 = a1 + 20;
  v3 = 0;
  v10 = 0;
  *(_QWORD *)(a2 + 16) = "imageCategory";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v10, 4uLL);
    v3 = v10;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v7);
}
