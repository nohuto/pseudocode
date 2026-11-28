/*
 * XREFs of ?serialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804C87E0
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$?RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804C4428 (--$-RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_ti.c)
 */

void __fastcall tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v6, v7, v8);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::operator()<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
      a2,
      (a1 + 256) & -(__int64)(a1 != 0));
  }
}
