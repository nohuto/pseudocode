/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z
 */

tson::write_buffer **__fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  char v11; // r10
  char v15; // dl
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  v11 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v11;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, *(char **)(a2 + 16));
  v15 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v15;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, *(char **)(a3 + 16));
  v16 = *a4;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)a1 = v16;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a4[2]);
  v17 = *a5;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)a1 = v17;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a5[2]);
  v18 = *a6;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)a1 = v18;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, (char *)a6[2]);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a1,
           a7,
           a8,
           a9,
           a10,
           a11);
}
