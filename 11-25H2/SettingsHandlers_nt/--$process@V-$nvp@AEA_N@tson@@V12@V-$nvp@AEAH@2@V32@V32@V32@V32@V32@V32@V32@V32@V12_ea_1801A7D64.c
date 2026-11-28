/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAH@1@11111111011000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7D64
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAH@1@11111111011000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7A5C (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32_ea_1801A7A5C.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800E7C5C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAH@1@11111111011000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7E84 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAH@2@V32@V32@V32@V32@V32@V32@V32@V32@V12@V32@V32@V12@V12@.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  char v19; // r10
  int v21; // esi
  int v22; // ebx

  v19 = *(_BYTE *)(a2 + 8);
  v21 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v22 = a1;
  *(_BYTE *)(a1 + 8) = v19;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           v22,
           v21,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19);
}
