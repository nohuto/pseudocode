/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x180118FD8
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18011A8E0 (-deserialize@-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@EEAAXAEAVinp.c)
 *     ?deserialize@?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18011A980 (-deserialize@-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@EEAAXAEAVinpu.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEA_N@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@00000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEA_N@1@2@Z @ 0x1801A5F08 (--$process@V-$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801A754C (--$process@V-$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E89FC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(__int64 *a1, __int64 a2, __int64 a3)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  return tson::input_archive::process<tson::nvp<bool &>>(a1, a3);
}
