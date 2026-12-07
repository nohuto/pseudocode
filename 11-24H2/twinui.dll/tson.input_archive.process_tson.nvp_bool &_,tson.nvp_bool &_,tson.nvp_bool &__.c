/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 * Callers:
 *     ??$?RAEAU_tip_ShareSheetResizeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  tson::input_archive::process<tson::nvp<bool &>>(a1, a3);
  return tson::input_archive::process<tson::nvp<bool &>>(a1, a4);
}
