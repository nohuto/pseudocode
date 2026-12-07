/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@000@Z
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAJ@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@111@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TouchGestureTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8

  tson::output_archive::process<tson::nvp<long &>>(a1, a2, a3);
  tson::output_archive::process<tson::nvp<long &>>(a1, a3, v8);
  tson::output_archive::process<tson::nvp<long &>>(a1, a4, v9);
  tson::output_archive::process<tson::nvp<long &>>(a1, a5, v10);
}
