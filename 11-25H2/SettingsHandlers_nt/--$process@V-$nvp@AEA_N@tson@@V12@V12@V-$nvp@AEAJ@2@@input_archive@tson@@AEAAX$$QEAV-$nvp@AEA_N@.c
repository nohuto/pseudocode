/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7B8C
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAH@1@11111111011000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7C48 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A8208 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVinput_arch.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E89FC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  tson::input_archive::process<tson::nvp<bool &>>(a1, a2);
  tson::input_archive::process<tson::nvp<bool &>>(a1, a3);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a1, a4, a5);
}
