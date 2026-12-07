/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@00$$QEAV?$nvp@AEA_N@1@111@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

tson::write_buffer **__fastcall tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  char v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  tson::output_archive::process<tson::nvp<long &>>(a1, a2);
  tson::output_archive::process<tson::nvp<long &>>(a1, a3);
  tson::output_archive::process<tson::nvp<long &>>(a1, a4);
  v11 = *(_BYTE *)(a5 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a5;
  *(_BYTE *)(a1 + 8) = v11;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, *(char **)(a5 + 16));
  v12 = *a6;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)a1 = v12;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a6[2]);
  v13 = *a7;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a7 + 8);
  *(_QWORD *)a1 = v13;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a7[2]);
  v14 = *a8;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a8 + 8);
  *(_QWORD *)a1 = v14;
  return tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a8[2]);
}
