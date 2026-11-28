/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137BFC
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802169D0 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@inp.c)
 *     ??$process@V?$nvp@AEAW4_CatalogPausedReason@@@tson@@V?$nvp@AEAJ@2@V32@V32@V?$nvp@AEA_N@2@V42@V42@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@11$$QEAV?$nvp@AEA_N@1@221@Z @ 0x18046379C (--$process@V-$nvp@AEAW4_CatalogPausedReason@@@tson@@V-$nvp@AEAJ@2@V32@V32@V-$nvp@AEA_N@2@V42@V42.c)
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z @ 0x180137C80 (--$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  char v5; // r10
  char v9; // dl
  __int64 v10; // rax

  v5 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v5;
  tson::input_archive::process<bool &>(a1, *(_QWORD *)(a2 + 16));
  v9 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 24) = v9;
  tson::input_archive::process<bool &>(a1, *(_QWORD *)(a3 + 16));
  v10 = *a4;
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a4 + 8);
  *(_QWORD *)(a1 + 16) = v10;
  tson::input_archive::process<bool &>(a1, a4[2]);
  return tson::input_archive::process<tson::nvp<long &>>(a1, a5);
}
