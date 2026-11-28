/*
 * XREFs of ?deserialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180468510
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180463940 (--$serialize@Vinput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVinput_archive@ts.c)
 */

void __fastcall tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  _tip_IndexerUpToDateForFolderScope::serialize<tson::input_archive>((a1 + 256) & -(__int64)(a1 != 0), a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
