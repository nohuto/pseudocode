/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137B4C
 * Callers:
 *     ??$?RAEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@Z @ 0x1804CFED0 (--$-RAEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@input_archive@tson@@QEAAAEAV01@AEAU_.c)
 *     ??$?RAEAU_tip_SpotlightLearnMoreInvokeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightLearnMoreInvokeTest@@@Z @ 0x1804ECACC (--$-RAEAU_tip_SpotlightLearnMoreInvokeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightLe.c)
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z @ 0x180137C80 (--$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r10
  char v8; // dl

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v4;
  tson::input_archive::process<bool &>(a1, *(_QWORD *)(a2 + 16));
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v8;
  tson::input_archive::process<bool &>(a1, *(_QWORD *)(a3 + 16));
  return tson::input_archive::process<tson::nvp<long &>>(a1, a4);
}
