/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@00$$QEAV?$nvp@AEA_N@1@111@Z @ 0x1800194D8
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001A200 (--$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800176A8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x180019480 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8

  tson::output_archive::process<tson::nvp<long &>>(a1, a2, (__int64)a3);
  tson::output_archive::process<tson::nvp<long &>>(a1, a3, v11);
  tson::output_archive::process<tson::nvp<long &>>(a1, a4, v12);
  LOBYTE(v13) = *(_BYTE *)(a5 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a5;
  *(_BYTE *)(a1 + 8) = v13;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a5 + 16), v13);
  v14 = *a6;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)a1 = v14;
  tson::output_archive::operator()<bool &>(a1, (char *)a6[2], v15);
  v16 = *a7;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a7 + 8);
  *(_QWORD *)a1 = v16;
  tson::output_archive::operator()<bool &>(a1, (char *)a7[2], v17);
  v18 = *a8;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a8 + 8);
  *(_QWORD *)a1 = v18;
  return tson::output_archive::operator()<bool &>(a1, (char *)a8[2], v19);
}
