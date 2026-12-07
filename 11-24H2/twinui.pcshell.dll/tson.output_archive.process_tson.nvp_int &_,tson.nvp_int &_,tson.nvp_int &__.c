/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r8

  tson::output_archive::process<tson::nvp<int &>>(a1, a2, a3);
  tson::output_archive::process<tson::nvp<int &>>(a1, a3, v7);
  tson::output_archive::process<tson::nvp<int &>>(a1, a4, v8);
}
