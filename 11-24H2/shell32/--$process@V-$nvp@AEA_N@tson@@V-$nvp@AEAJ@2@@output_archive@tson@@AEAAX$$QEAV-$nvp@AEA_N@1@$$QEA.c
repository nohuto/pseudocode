/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022FB10
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804E2BA0 (-serialize@-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // r8

  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, (__int64)a3);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)a1, a3, v5);
}
