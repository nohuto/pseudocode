/*
 * XREFs of ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z @ 0x1802B2838
 * Callers:
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x1802B3104 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1802BCE24 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V?$nvp@AEAY0CH@G@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@1@$$QEAV?$nvp@AEAY0CH@G@1@@Z @ 0x1803E8340 (--$process@V-$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V-$nvp@AEAY.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

fc_tson::read_buffer **__fastcall tson::input_archive::operator()<unsigned short &>(
        fc_tson::read_buffer **a1,
        _WORD *a2)
{
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker(a1);
    tson::read_buffer::consume_n(*a1, a2, 2uLL);
  }
  else
  {
    *a2 = 0;
  }
  return a1;
}
