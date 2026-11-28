/*
 * XREFs of ?serialize@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804A4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$save_nothrow@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@0@@Z @ 0x180498D74 (--$save_nothrow@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@tson@@YAXAEAVoutput_archive@0@AEA.c)
 */

void __fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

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
    v10 = 4;
    v9 = "test";
    v11 = (a1 + 256) & -(__int64)(a1 != 0);
    tson::save_nothrow<CopyEngineDialogTip::_tip_Shell32InfoTest &>(a2, (__int64)&v9);
  }
}
