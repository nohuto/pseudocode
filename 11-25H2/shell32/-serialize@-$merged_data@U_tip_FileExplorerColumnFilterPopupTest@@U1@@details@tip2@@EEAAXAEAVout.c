/*
 * XREFs of ?serialize@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804451B0
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180440A9C (--$serialize@Voutput_archive@tson@@@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEAVoutput_arch.c)
 */

void __fastcall tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v6, v7);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    _tip_FileExplorerColumnFilterPopupTest::serialize<tson::output_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
    tson::output_archive::finishNode(a2, v8, v9);
  }
}
