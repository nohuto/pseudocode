/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

tson::write_buffer **__fastcall _tip_TabSvcServiceMainBeginTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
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

  v18 = 10;
  v17 = "isTestMode";
  v21 = 20;
  v19 = a1 + 35;
  v15 = 28;
  v20 = "monitorThreadStarted";
  v12 = 22;
  v22 = a1 + 34;
  v14 = "hrRegisterDeviceNotification";
  v16 = a1 + 28;
  v11 = "hrRegisterStopCallback";
  v13 = a1 + 24;
  v8 = "hrRegisterSvcCtrlHandler";
  v10 = a1 + 20;
  v5 = "hr";
  v7 = a1 + 16;
  v9 = 24;
  v6 = 2;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v8);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14);
  *(_BYTE *)(a2 + 8) = 26;
  *(_QWORD *)a2 = "sessionEventCreationFailed";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 32));
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "svcGlobalsRegistered";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 33));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v20, (__int64)&v17);
}
