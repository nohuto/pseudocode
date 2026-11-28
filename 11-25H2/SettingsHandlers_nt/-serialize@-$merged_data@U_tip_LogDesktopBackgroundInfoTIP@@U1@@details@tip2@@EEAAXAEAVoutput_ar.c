/*
 * XREFs of ?serialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801F7A50
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800E7C5C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800EC950 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1800ED254 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800EDDC0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  _BYTE *v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  v3 = (char *)a2 + 8;
  if ( (a3 & 2) != 0 )
  {
    *v3 = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v7, v8, v9);
  }
  if ( (a3 & 1) != 0 )
  {
    *v3 = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    *v3 = 13;
    *(_QWORD *)a2 = "imageCategory";
    v11 = a1 + 272;
    if ( !a1 )
      v11 = 16LL;
    tson::output_archive::saveValue((void ***)a2, *(unsigned int *)v11, v10);
    *v3 = 15;
    *(_QWORD *)a2 = "spotlightStatus";
    v13 = a1 + 276;
    if ( !a1 )
      v13 = 20LL;
    tson::output_archive::operator()<bool &>((__int64)a2, (char *)v13, v12);
    tson::output_archive::finishNode(a2, v14, v15, v16);
  }
}
