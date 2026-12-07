/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAH@2@V32@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAH@1@11@Z
 * Callees:
 *     ??$?RAEAH@input_archive@tson@@QEAAAEAV01@AEAH@Z
 */

tson::input_archive *__fastcall tson::input_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  char v8; // dl
  __int64 v9; // rax

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v4;
  tson::input_archive::operator()<int &>((tson::input_archive *)a1, *(_DWORD **)(a2 + 16));
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v8;
  tson::input_archive::operator()<int &>((tson::input_archive *)a1, *(_DWORD **)(a3 + 16));
  v9 = *a4;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a4 + 8);
  *(_QWORD *)(a1 + 16) = v9;
  return tson::input_archive::operator()<int &>((tson::input_archive *)a1, (_DWORD *)a4[2]);
}
