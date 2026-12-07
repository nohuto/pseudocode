/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InputAppActivationTest@KeyboardHostingTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

void __fastcall KeyboardHostingTipTests::_tip_InputAppActivationTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  const char *v5; // [rsp+20h] [rbp-E0h] BYREF
  char v6; // [rsp+28h] [rbp-D8h]
  __int64 v7; // [rsp+30h] [rbp-D0h]
  const char *v8; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  __int64 v10; // [rsp+48h] [rbp-B8h]
  const char *v11; // [rsp+50h] [rbp-B0h] BYREF
  char v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+60h] [rbp-A0h]
  const char *v14; // [rsp+68h] [rbp-98h] BYREF
  char v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  const char *v17; // [rsp+80h] [rbp-80h] BYREF
  char v18; // [rsp+88h] [rbp-78h]
  __int64 v19; // [rsp+90h] [rbp-70h]
  const char *v20; // [rsp+98h] [rbp-68h] BYREF
  char v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  const char *v23; // [rsp+B0h] [rbp-50h] BYREF
  char v24; // [rsp+B8h] [rbp-48h]
  __int64 v25; // [rsp+C0h] [rbp-40h]
  const char *v26; // [rsp+C8h] [rbp-38h] BYREF
  char v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  const char *v29; // [rsp+E0h] [rbp-20h] BYREF
  char v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  const char *v32; // [rsp+F8h] [rbp-8h] BYREF
  char v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  const char *v35; // [rsp+110h] [rbp+10h] BYREF
  char v36; // [rsp+118h] [rbp+18h]
  __int64 v37; // [rsp+120h] [rbp+20h]
  const char *v38; // [rsp+128h] [rbp+28h] BYREF
  char v39; // [rsp+130h] [rbp+30h]
  __int64 v40; // [rsp+138h] [rbp+38h]

  v39 = 2;
  v38 = "hr";
  v36 = 18;
  v40 = a1 + 36;
  v33 = 12;
  v35 = "isConnectedStandby";
  v37 = a1 + 32;
  v32 = "dontRelaunch";
  v34 = a1 + 28;
  v29 = "getInputAppIdFailed";
  v31 = a1 + 30;
  v26 = "anotherActivationStarted";
  v28 = a1 + 29;
  v23 = "relaunchAfterFewSeconds";
  v25 = a1 + 27;
  v20 = "relaunchImmediately";
  v22 = a1 + 26;
  v17 = "sessionShuttingDown";
  v19 = a1 + 25;
  v14 = "retryCountMaxReached";
  v16 = a1 + 24;
  v11 = "retryCount";
  v13 = a1 + 20;
  v8 = "activated";
  v10 = a1 + 17;
  v5 = "inputAppIdInvalid";
  v7 = a1 + 16;
  v30 = 19;
  v27 = 24;
  v24 = 23;
  v21 = 19;
  v18 = 19;
  v15 = 20;
  v12 = 10;
  v9 = 9;
  v6 = 17;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64)&v11, v3);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v14);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v17);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v20);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v23);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v26);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v29);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v32);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v35);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64)&v38, v4);
}
