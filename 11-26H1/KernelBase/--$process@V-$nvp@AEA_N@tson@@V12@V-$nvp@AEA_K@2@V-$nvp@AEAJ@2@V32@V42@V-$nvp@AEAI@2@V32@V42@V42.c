/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z @ 0x18014E578
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z @ 0x18014DE88 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V-$nvp@AEA_K@2@V-$nvp@AEAJ@2@V32@V42@V-$nvp@AEAI@2.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x18014D0A4 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18014D4FC (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18014D5B8 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x18014D878 (--$process@V-$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13)
{
  char v13; // r10
  char v17; // dl
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8

  v13 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v13;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  v17 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v17;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a3 + 16), v18);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a1, a4, v19);
  tson::output_archive::process<tson::nvp<long &>>(a1, a5, v20);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a1, a6, v21);
  tson::output_archive::process<tson::nvp<long &>>(a1, a7, v22);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a1, a8, v23);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a1, a9, v24);
  tson::output_archive::process<tson::nvp<long &>>(a1, a10, v25);
  tson::output_archive::process<tson::nvp<long &>>(a1, a11, v26);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a1, a12, v27);
  v28 = *a13;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a13 + 8);
  *(_QWORD *)a1 = v28;
  return tson::output_archive::operator()<bool &>(a1, (char *)a13[2], v29);
}
