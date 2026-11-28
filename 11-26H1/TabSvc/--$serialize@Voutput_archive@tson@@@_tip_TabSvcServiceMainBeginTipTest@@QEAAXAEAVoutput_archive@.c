/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001A200
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18002E920 (-serialize@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x180019480 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@00$$QEAV?$nvp@AEA_N@1@111@Z @ 0x1800194D8 (--$process@V-$nvp@AEAJ@tson@@V12@V12@V-$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEA.c)
 */

__int64 __fastcall _tip_TabSvcServiceMainBeginTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v5; // [rsp+40h] [rbp-69h] BYREF
  char v6; // [rsp+48h] [rbp-61h]
  __int64 v7; // [rsp+50h] [rbp-59h]
  const char *v8; // [rsp+58h] [rbp-51h] BYREF
  char v9; // [rsp+60h] [rbp-49h]
  __int64 v10; // [rsp+68h] [rbp-41h]
  const char *v11; // [rsp+70h] [rbp-39h] BYREF
  char v12; // [rsp+78h] [rbp-31h]
  __int64 v13; // [rsp+80h] [rbp-29h]
  const char *v14; // [rsp+88h] [rbp-21h] BYREF
  char v15; // [rsp+90h] [rbp-19h]
  __int64 v16; // [rsp+98h] [rbp-11h]
  const char *v17; // [rsp+A0h] [rbp-9h] BYREF
  char v18; // [rsp+A8h] [rbp-1h]
  __int64 v19; // [rsp+B0h] [rbp+7h]
  const char *v20; // [rsp+B8h] [rbp+Fh] BYREF
  char v21; // [rsp+C0h] [rbp+17h]
  __int64 v22; // [rsp+C8h] [rbp+1Fh]
  const char *v23; // [rsp+D0h] [rbp+27h] BYREF
  char v24; // [rsp+D8h] [rbp+2Fh]
  __int64 v25; // [rsp+E0h] [rbp+37h]
  const char *v26; // [rsp+E8h] [rbp+3Fh] BYREF
  char v27; // [rsp+F0h] [rbp+47h]
  __int64 v28; // [rsp+F8h] [rbp+4Fh]

  v9 = 10;
  v8 = "isTestMode";
  v12 = 20;
  v10 = a1 + 35;
  v15 = 20;
  v11 = "monitorThreadStarted";
  v13 = a1 + 34;
  v14 = "svcGlobalsRegistered";
  v16 = a1 + 33;
  v17 = "sessionEventCreationFailed";
  v19 = a1 + 32;
  v20 = "hrRegisterDeviceNotification";
  v22 = a1 + 28;
  v23 = "hrRegisterStopCallback";
  v25 = a1 + 24;
  v26 = "hrRegisterSvcCtrlHandler";
  v28 = a1 + 20;
  v5 = "hr";
  v7 = a1 + 16;
  v18 = 26;
  v21 = 28;
  v24 = 22;
  v27 = 24;
  v6 = 2;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v5, a3);
  return tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64 *)&v26,
           (__int64 *)&v23,
           (__int64 *)&v20,
           (__int64)&v17,
           (__int64 *)&v14,
           (__int64 *)&v11,
           (__int64 *)&v8);
}
