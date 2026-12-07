/*
 * XREFs of ?serialize@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    v9 = 24;
    v8 = "isDarkModeFeatureEnabled";
    v7 = a1 + 272;
    if ( !a1 )
    {
      v7 = 16LL;
    }
    v10 = v7;
    tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v8, v6);
    tson::output_archive::finishNode(a2);
  }
}
