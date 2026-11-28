/*
 * XREFs of ??$?RV?$nvp@AEAH@tson@@V01@V01@V01@V01@V?$nvp@AEA_N@1@V21@V21@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$nvp@AEAJ@1@V21@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@1@Z @ 0x1801A0898
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A8318 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E874C (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E89FC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012E900 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A61D8 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // rax

  tson::input_archive::process<tson::nvp<int &>>(this, a2);
  tson::input_archive::process<tson::nvp<int &>>(this, a3);
  tson::input_archive::process<tson::nvp<int &>>(this, a4);
  tson::input_archive::process<tson::nvp<int &>>(this, a5);
  tson::input_archive::process<tson::nvp<int &>>(this, a6);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a7);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a8);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a9);
  v15 = *a10;
  *((_BYTE *)this + 24) = *((_BYTE *)a10 + 8);
  *((_QWORD *)this + 2) = v15;
  tson::load_nothrow(this, (_QWORD *)a10[2]);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a11);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)this, a12);
  return this;
}
