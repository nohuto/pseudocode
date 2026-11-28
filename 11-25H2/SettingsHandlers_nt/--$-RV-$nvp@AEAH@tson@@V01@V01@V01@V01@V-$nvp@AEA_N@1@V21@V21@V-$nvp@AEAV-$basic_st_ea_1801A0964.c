/*
 * XREFs of ??$?RV?$nvp@AEAH@tson@@V01@V01@V01@V01@V?$nvp@AEA_N@1@V21@V21@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$nvp@AEAJ@1@V21@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@1@Z @ 0x1801A0964
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9514 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A623C (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@V?$nvp@AEA_N@2@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAJ@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@1@Z @ 0x1801A63A0 (--$process@V-$nvp@AEAH@tson@@V12@V-$nvp@AEA_N@2@V32@V32@V-$nvp@AEAV-$basic_string@GU-$char_trait.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  tson::output_archive::process<tson::nvp<int &>>(this, a2);
  tson::output_archive::process<tson::nvp<int &>>(this, a3);
  tson::output_archive::process<tson::nvp<int &>>(this, a4);
  tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>,tson::nvp<bool &>>(
    this,
    a8,
    a9,
    a10,
    a11,
    a12);
  return this;
}
