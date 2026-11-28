/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18001B700
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18002CE40 (-deserialize@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVinput.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18001AB04 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18001AEF8 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18001AF6C (--$process@V-$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

char __fastcall _tip_TabSvcServiceMainBeginTipTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v4; // [rsp+20h] [rbp-69h] BYREF
  char v5; // [rsp+28h] [rbp-61h]
  __int64 v6; // [rsp+30h] [rbp-59h]
  const char *v7; // [rsp+38h] [rbp-51h] BYREF
  char v8; // [rsp+40h] [rbp-49h]
  __int64 v9; // [rsp+48h] [rbp-41h]
  const char *v10; // [rsp+50h] [rbp-39h] BYREF
  char v11; // [rsp+58h] [rbp-31h]
  __int64 v12; // [rsp+60h] [rbp-29h]
  const char *v13; // [rsp+68h] [rbp-21h] BYREF
  char v14; // [rsp+70h] [rbp-19h]
  __int64 v15; // [rsp+78h] [rbp-11h]
  const char *v16; // [rsp+80h] [rbp-9h] BYREF
  char v17; // [rsp+88h] [rbp-1h]
  __int64 v18; // [rsp+90h] [rbp+7h]
  const char *v19; // [rsp+98h] [rbp+Fh] BYREF
  char v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  const char *v22; // [rsp+B0h] [rbp+27h] BYREF
  char v23; // [rsp+B8h] [rbp+2Fh]
  __int64 v24; // [rsp+C0h] [rbp+37h]
  const char *v25; // [rsp+C8h] [rbp+3Fh] BYREF
  char v26; // [rsp+D0h] [rbp+47h]
  __int64 v27; // [rsp+D8h] [rbp+4Fh]

  v23 = 10;
  v22 = "isTestMode";
  v26 = 20;
  v24 = a1 + 35;
  v20 = 20;
  v25 = "monitorThreadStarted";
  v27 = a1 + 34;
  v19 = "svcGlobalsRegistered";
  v21 = a1 + 33;
  v16 = "sessionEventCreationFailed";
  v18 = a1 + 32;
  v13 = "hrRegisterDeviceNotification";
  v15 = a1 + 28;
  v10 = "hrRegisterStopCallback";
  v12 = a1 + 24;
  v7 = "hrRegisterSvcCtrlHandler";
  v9 = a1 + 20;
  v4 = "hr";
  v6 = a1 + 16;
  v17 = 26;
  v14 = 28;
  v11 = 22;
  v8 = 24;
  v5 = 2;
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v19);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v25, (__int64)&v22);
}
