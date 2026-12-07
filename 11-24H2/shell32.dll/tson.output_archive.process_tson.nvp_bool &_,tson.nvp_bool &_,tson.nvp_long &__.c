/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ??$?RAEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@Z
 *     ??$?RAEAU_tip_SpotlightLearnMoreInvokeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightLearnMoreInvokeTest@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v7; // r8

  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a1, a3, v7);
  return tson::output_archive::process<tson::nvp<long &>>(a1, a4);
}
