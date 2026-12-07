/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@00$$QEAV?$nvp@AEA_N@1@111@Z
 */

tson::write_buffer **__fastcall _tip_TabSvcServiceMainBeginTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v4; // [rsp+40h] [rbp-69h] BYREF
  char v5; // [rsp+48h] [rbp-61h]
  __int64 v6; // [rsp+50h] [rbp-59h]
  const char *v7; // [rsp+58h] [rbp-51h] BYREF
  char v8; // [rsp+60h] [rbp-49h]
  __int64 v9; // [rsp+68h] [rbp-41h]
  const char *v10; // [rsp+70h] [rbp-39h] BYREF
  char v11; // [rsp+78h] [rbp-31h]
  __int64 v12; // [rsp+80h] [rbp-29h]
  const char *v13; // [rsp+88h] [rbp-21h] BYREF
  char v14; // [rsp+90h] [rbp-19h]
  __int64 v15; // [rsp+98h] [rbp-11h]
  const char *v16; // [rsp+A0h] [rbp-9h] BYREF
  char v17; // [rsp+A8h] [rbp-1h]
  __int64 v18; // [rsp+B0h] [rbp+7h]
  const char *v19; // [rsp+B8h] [rbp+Fh] BYREF
  char v20; // [rsp+C0h] [rbp+17h]
  __int64 v21; // [rsp+C8h] [rbp+1Fh]
  const char *v22; // [rsp+D0h] [rbp+27h] BYREF
  char v23; // [rsp+D8h] [rbp+2Fh]
  __int64 v24; // [rsp+E0h] [rbp+37h]
  const char *v25; // [rsp+E8h] [rbp+3Fh] BYREF
  char v26; // [rsp+F0h] [rbp+47h]
  __int64 v27; // [rsp+F8h] [rbp+4Fh]

  v8 = 10;
  v7 = "isTestMode";
  v11 = 20;
  v9 = a1 + 35;
  v14 = 20;
  v10 = "monitorThreadStarted";
  v12 = a1 + 34;
  v13 = "svcGlobalsRegistered";
  v15 = a1 + 33;
  v16 = "sessionEventCreationFailed";
  v18 = a1 + 32;
  v19 = "hrRegisterDeviceNotification";
  v21 = a1 + 28;
  v22 = "hrRegisterStopCallback";
  v24 = a1 + 24;
  v25 = "hrRegisterSvcCtrlHandler";
  v27 = a1 + 20;
  v4 = "hr";
  v6 = a1 + 16;
  v17 = 26;
  v20 = 28;
  v23 = 22;
  v26 = 24;
  v5 = 2;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v4);
  return tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64 *)&v25,
           (__int64 *)&v22,
           (__int64 *)&v19,
           (__int64)&v16,
           (__int64 *)&v13,
           (__int64 *)&v10,
           (__int64 *)&v7);
}
