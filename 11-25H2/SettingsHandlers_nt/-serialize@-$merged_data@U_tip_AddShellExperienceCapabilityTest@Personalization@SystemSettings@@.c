/*
 * XREFs of ?serialize@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801CDC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E87B0 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800EC950 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800EDDC0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const char *v14; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]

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
    tson::output_archive::startNode(a2);
    v15 = 19;
    v14 = "addCapabilityReturn";
    v10 = a1 + 272;
    if ( !a1 )
      v10 = 16LL;
    v16 = v10;
    tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v14, v9);
    tson::output_archive::finishNode(a2, v11, v12, v13);
  }
}
