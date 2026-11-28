/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801F81E0
 * Callers:
 *     ??$?RAEAU_tip_ShareSheetResizeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z @ 0x1801F75F0 (--$-RAEAU_tip_ShareSheetResizeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTe.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1801F82A8 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180132CFC (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  char v8; // dl
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v4;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = v8;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a3 + 16), v9);
  v10 = *a4;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)a1 = v10;
  return tson::output_archive::operator()<bool &>(a1, (char *)a4[2], v11);
}
