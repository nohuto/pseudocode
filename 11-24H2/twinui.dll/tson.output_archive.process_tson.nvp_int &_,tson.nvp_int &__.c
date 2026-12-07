/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>>(__int64 a1, __int64 *a2, __int64 *a3)
{
  tson::output_archive::process<tson::nvp<int &>>(a1, a2);
  return tson::output_archive::process<tson::nvp<int &>>(a1, a3);
}
