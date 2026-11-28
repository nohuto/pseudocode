/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXG@Z @ 0x180204DFC
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800891A4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z @ 0x180204CE8 (--$process@V-$nvp@AEAG@tson@@V-$nvp@AEAUansistring_tag@tson@@@2@V-$nvp@AEAI@2@V-$nvp@AEAUstring_.c)
 *     ?serialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803E4CD0 (-serialize@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@detail.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180088DC4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall tson::output_archive::saveValue(void ***this, __int16 a2)
{
  __int16 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2 == 0, 14) )
    tson::write_buffer::push_back(this[18], &v3, 2uLL);
}
