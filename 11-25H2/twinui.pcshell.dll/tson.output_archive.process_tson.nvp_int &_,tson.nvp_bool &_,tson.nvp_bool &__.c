/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V?$nvp@AEA_N@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEA_N@1@1@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_GamingTaskViewShowTest@SwitcherTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  tson::output_archive::process<tson::nvp<int &>>(a1, a2, a3);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a1, a3, a4);
}
