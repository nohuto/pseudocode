/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802D9460
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D9940 (--$serialize@Voutput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVoutput_archi.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18046DB58 (--$serialize@Voutput_archive@tson@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVoutput_archive@tson@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000000@Z @ 0x18047C8C0 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r8

  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a1, a3, v8);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a1, a4, a5);
}
