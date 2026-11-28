/*
 * XREFs of ??$process@V?$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEA_N@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@00000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEA_N@1@2@Z @ 0x1801A5F08
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A7F94 (--$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 * Callees:
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x180118DB0 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012E900 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax

  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a2);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a3);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a5);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a6);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, a7);
  v15 = *a8;
  *((_BYTE *)this + 24) = *((_BYTE *)a8 + 8);
  *((_QWORD *)this + 2) = v15;
  tson::load_nothrow(this, (_QWORD *)a8[2]);
  v16 = *a9;
  *((_BYTE *)this + 24) = *((_BYTE *)a9 + 8);
  *((_QWORD *)this + 2) = v16;
  tson::load_nothrow(this, (_QWORD *)a9[2]);
  v17 = *a10;
  *((_BYTE *)this + 24) = *((_BYTE *)a10 + 8);
  *((_QWORD *)this + 2) = v17;
  tson::load_nothrow(this, (_QWORD *)a10[2]);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>((__int64 *)this, a11, a12);
}
