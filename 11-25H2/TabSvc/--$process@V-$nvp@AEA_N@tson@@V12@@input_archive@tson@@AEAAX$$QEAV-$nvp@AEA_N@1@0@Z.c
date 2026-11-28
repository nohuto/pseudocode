/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18001AF6C
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18001B62C (--$serialize@Vinput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVinput_archive@t.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18001B700 (--$serialize@Vinput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVinput_archive@ts.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18001AEF8 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(__int64 *a1, __int64 a2, __int64 a3)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  return tson::input_archive::process<tson::nvp<bool &>>(a1, a3);
}
