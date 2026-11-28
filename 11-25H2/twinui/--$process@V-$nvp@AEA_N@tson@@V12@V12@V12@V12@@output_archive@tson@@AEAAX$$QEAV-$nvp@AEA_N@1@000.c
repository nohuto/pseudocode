/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1801F7410
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000@Z @ 0x1801F7484 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$Q.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801F7928 (--$serialize@Voutput_archive@tson@@@_tip_ShareSheetCloseTest@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x18013364C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  char v6; // r10
  char v10; // dl
  __int64 v11; // r8

  v6 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v6;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  v10 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v10;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a3 + 16), v11);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(a1, a4, a5, a6);
}
