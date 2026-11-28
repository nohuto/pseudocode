/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150C08
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180151BB0 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_ar.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180151F38 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutpu.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180089FE8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // r9
  __int64 v6; // r8

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v3;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), (__int64)a3);
  return tson::output_archive::process<tson::nvp<long &>>(a1, a3, v6);
}
