/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x14007DBE8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x140088B40 (-serialize@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@1@00@Z @ 0x14007D4C0 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@.c)
 */

__int64 __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v3; // [rsp+30h] [rbp-29h] BYREF
  char v4; // [rsp+38h] [rbp-21h]
  __int64 v5; // [rsp+40h] [rbp-19h]
  __int64 v6; // [rsp+48h] [rbp-11h] BYREF
  char v7; // [rsp+50h] [rbp-9h]
  __int64 v8; // [rsp+58h] [rbp-1h]
  const char *v9; // [rsp+60h] [rbp+7h] BYREF
  char v10; // [rsp+68h] [rbp+Fh]
  __int64 v11; // [rsp+70h] [rbp+17h]
  const char *v12; // [rsp+78h] [rbp+1Fh] BYREF
  char v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  const char *v15; // [rsp+90h] [rbp+37h] BYREF
  char v16; // [rsp+98h] [rbp+3Fh]
  __int64 v17; // [rsp+A0h] [rbp+47h]

  v4 = 18;
  v3 = (__int64)"special_case_logon";
  v7 = 22;
  v5 = a1 + 18;
  v10 = 8;
  v13 = 20;
  v6 = (__int64)"registry_write_failure";
  v16 = 20;
  v8 = a1 + 17;
  v9 = "interval";
  v11 = a1 + 24;
  v12 = "hostAppUxFlowStarted";
  v14 = a1 + 20;
  v15 = "isNotifyLogonSuccess";
  v17 = a1 + 19;
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum UserLogonTip::UserLogonTelemetryEvent &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v15,
           (__int64)&v12,
           (__int64 *)&v9,
           &v6,
           &v3);
}
