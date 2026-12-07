/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_FileMappingTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_FileMappingTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

void __fastcall _tip_FileMappingTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  const char *v4; // [rsp+20h] [rbp-60h] BYREF
  char v5; // [rsp+28h] [rbp-58h]
  __int64 v6; // [rsp+30h] [rbp-50h]
  const char *v7; // [rsp+38h] [rbp-48h] BYREF
  char v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const char *v10; // [rsp+50h] [rbp-30h] BYREF
  char v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  const char *v13; // [rsp+68h] [rbp-18h] BYREF
  char v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp-8h]

  v14 = 5;
  v11 = 15;
  v13 = "state";
  v8 = 13;
  v15 = a1 + 40;
  v10 = "updateTimestamp";
  v12 = a1 + 32;
  v7 = "isValidBuffer";
  v9 = a1 + 24;
  v4 = "appWindow";
  v6 = a1 + 16;
  v5 = 9;
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64 *)&v10);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64)&v13, v3);
}
