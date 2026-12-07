/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_GamingTaskViewShowTest@SwitcherTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@V?$nvp@AEA_N@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEA_N@1@1@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall SwitcherTip::_tip_GamingTaskViewShowTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  const char *v5; // [rsp+20h] [rbp-39h] BYREF
  char v6; // [rsp+28h] [rbp-31h]
  __int64 v7; // [rsp+30h] [rbp-29h]
  const char *v8; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-19h]
  __int64 v10; // [rsp+48h] [rbp-11h]
  const char *v11; // [rsp+50h] [rbp-9h] BYREF
  char v12; // [rsp+58h] [rbp-1h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  const char *v14; // [rsp+68h] [rbp+Fh] BYREF
  char v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  const char *v17; // [rsp+80h] [rbp+27h] BYREF
  char v18; // [rsp+88h] [rbp+2Fh]
  __int64 v19; // [rsp+90h] [rbp+37h]
  const char *v20; // [rsp+98h] [rbp+3Fh] BYREF
  char v21; // [rsp+A0h] [rbp+47h]
  __int64 v22; // [rsp+A8h] [rbp+4Fh]

  v15 = 10;
  v14 = "warmLaunch";
  v18 = 10;
  v16 = a1 + 29;
  v21 = 15;
  v17 = "signalShow";
  v19 = a1 + 28;
  v20 = "switchItemCount";
  v22 = a1 + 24;
  v11 = "hr";
  v13 = a1 + 20;
  v8 = "cancelled";
  v10 = a1 + 17;
  v5 = "shown";
  v7 = a1 + 16;
  v12 = 2;
  v9 = 9;
  v6 = 5;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64)&v11, v3);
  return tson::output_archive::process<tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v20,
           (__int64)&v17,
           (__int64)&v14);
}
