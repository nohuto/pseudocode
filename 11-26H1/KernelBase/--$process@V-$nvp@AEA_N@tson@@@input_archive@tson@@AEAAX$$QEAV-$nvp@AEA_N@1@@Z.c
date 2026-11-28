/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18014D8D4
 * Callers:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V?$nvp@AEA_K@2@V12@V42@V12@V?$nvp@AEAI@2@V42@V12@V12@V52@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_N@1@1111$$QEAV?$nvp@AEA_K@1@020$$QEAV?$nvp@AEAI@1@20031@Z @ 0x18014D610 (--$process@V-$nvp@AEAJ@tson@@V-$nvp@AEA_N@2@V32@V32@V32@V32@V-$nvp@AEA_K@2@V12@V42@V12@V-$nvp@AE.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x18014D948 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$nvp@AEA_K.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x18014DBF8 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$nvp@AEA_K@2@V.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x18014DF98 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$nvp@AEA_K@2@V32@V.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x18014E208 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$nvp@AEA_K@2@V32@V42@V.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18015281C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180153FC8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>>(__int64 *a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rax
  char v8; // cl

  v2 = *(_BYTE *)(a2 + 8);
  a1[2] = *(_QWORD *)a2;
  *((_BYTE *)a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( !tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v7) = 0;
    goto LABEL_6;
  }
  LOBYTE(v5) = 10;
  tson::input_archive::consume_expected_marker(a1, v5, 2147944029LL);
  v6 = *a1;
  v7 = *(char **)(*a1 + 8);
  if ( (unsigned __int64)v7 < *(_QWORD *)(*a1 + 16) )
  {
    v8 = *v7;
    *(_QWORD *)(v6 + 8) = v7 + 1;
    LOBYTE(v7) = v8 != 0;
LABEL_6:
    *v4 = (_BYTE)v7;
    return (char)v7;
  }
  *(_BYTE *)(v6 + 24) = 1;
  return (char)v7;
}
