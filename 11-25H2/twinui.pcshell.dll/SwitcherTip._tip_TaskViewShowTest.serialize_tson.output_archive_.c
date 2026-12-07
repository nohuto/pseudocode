/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TaskViewShowTest@SwitcherTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall SwitcherTip::_tip_TaskViewShowTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v13 = 12;
  v10 = 15;
  v12 = "monitorCount";
  v7 = 5;
  v14 = a1 + 24;
  v9 = "switchItemCount";
  v11 = a1 + 20;
  v6 = "shown";
  v8 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v9, v4);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v12, v5);
  *((_BYTE *)a2 + 8) = 12;
  *(_QWORD *)a2 = "invokeMethod";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 28));
}
