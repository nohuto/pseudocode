/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802196D0
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180140008 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@.c)
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z @ 0x18013FD60 (--$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z.c)
 *     ??$load_nothrow@AEA_N@tson@@YAXAEAVinput_archive@0@AEAV?$nvp@AEA_N@0@@Z @ 0x18013FE64 (--$load_nothrow@AEA_N@tson@@YAXAEAVinput_archive@0@AEAV-$nvp@AEA_N@0@@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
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
        __int64 a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15)
{
  char v15; // r10

  v15 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v15;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a2 + 16));
  tson::load_nothrow<bool &>(a1, a3);
  tson::load_nothrow<bool &>(a1, a4);
  tson::load_nothrow<bool &>(a1, a5);
  tson::load_nothrow<bool &>(a1, a6);
  tson::load_nothrow<bool &>(a1, a7);
  tson::load_nothrow<bool &>(a1, a8);
  tson::load_nothrow<bool &>(a1, a9);
  tson::load_nothrow<bool &>(a1, a10);
  tson::load_nothrow<bool &>(a1, a11);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a12,
           a13,
           a14,
           a15);
}
