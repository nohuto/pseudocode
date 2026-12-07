/*
 * XREFs of ?serialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  _BYTE *v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx

  v3 = (char *)a2 + 8;
  if ( (a3 & 2) != 0 )
  {
    *v3 = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *v3 = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    *v3 = 13;
    *(_QWORD *)a2 = "imageCategory";
    v7 = a1 + 272;
    if ( !a1 )
    {
      v7 = 16LL;
    }
    tson::output_archive::saveValue((void ***)a2, *(_DWORD *)v7);
    *v3 = 15;
    *(_QWORD *)a2 = "spotlightStatus";
    v8 = a1 + 276;
    if ( !a1 )
    {
      v8 = 20LL;
    }
    tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)v8);
    tson::output_archive::finishNode(a2);
  }
}
