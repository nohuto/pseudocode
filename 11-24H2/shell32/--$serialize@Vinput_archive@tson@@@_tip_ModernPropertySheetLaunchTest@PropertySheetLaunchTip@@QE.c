/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1803E04A0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1803E4990 (-deserialize@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@deta.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013FDC4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020D660 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

char __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  __int16 v4; // di
  char result; // al
  const char *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int16 v9; // [rsp+50h] [rbp+8h] BYREF

  v6 = "launchHr";
  v7 = 8;
  v8 = a1 + 16;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v6);
  *(_BYTE *)(a2 + 24) = 11;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "managerType";
  v9 = 0;
  result = tson::input_archive::search((tson::input_archive *)a2);
  if ( result )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    result = tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v9, 2uLL);
    v4 = v9;
  }
  *(_WORD *)(a1 + 20) = v4;
  return result;
}
