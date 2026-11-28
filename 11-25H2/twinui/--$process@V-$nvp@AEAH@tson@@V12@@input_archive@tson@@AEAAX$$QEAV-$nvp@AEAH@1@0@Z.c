/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x180318F7C
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180318FDC (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_arc.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180319178 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x180318EC0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<int &>,tson::nvp<int &>>(__int64 a1, __int64 a2, __int64 a3)
{
  tson::input_archive::process<tson::nvp<int &>>(a1, a2);
  return tson::input_archive::process<tson::nvp<int &>>(a1, a3);
}
