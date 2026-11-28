/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x18031A1AC
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031A584 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_a.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031A710 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutpu.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18031A124 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>>(__int64 a1, __int64 *a2, __int64 *a3)
{
  tson::output_archive::process<tson::nvp<int &>>(a1, a2);
  return tson::output_archive::process<tson::nvp<int &>>(a1, a3);
}
