/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022890C
 * Callers:
 *     ??$?RAEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@Z @ 0x1804CFF6C (--$-RAEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@output_archive@tson@@QEAAAEAV01@AEAU_t.c)
 *     ??$?RAEAU_tip_SpotlightLearnMoreInvokeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightLearnMoreInvokeTest@@@Z @ 0x1804ECB68 (--$-RAEAU_tip_SpotlightLearnMoreInvokeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightL.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v7; // r8
  __int64 v8; // r8

  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a1, a3, v7);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)a1, a4, v8);
}
