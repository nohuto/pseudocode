/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B920
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180030390 (-serialize@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXAEAVoutput.c)
 * Callees:
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18001AC24 (--$process@V-$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18001AF9C (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

__int64 __fastcall _tip_TabSvcCoreMessagingInitTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-29h] BYREF
  char v8; // [rsp+28h] [rbp-21h]
  __int64 v9; // [rsp+30h] [rbp-19h]
  const char *v10; // [rsp+38h] [rbp-11h] BYREF
  char v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  const char *v13; // [rsp+50h] [rbp+7h] BYREF
  char v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  const char *v16; // [rsp+68h] [rbp+1Fh] BYREF
  char v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  const char *v19; // [rsp+80h] [rbp+37h] BYREF
  char v20; // [rsp+88h] [rbp+3Fh]
  __int64 v21; // [rsp+90h] [rbp+47h]

  v17 = 28;
  v20 = 23;
  v16 = "shutdownBeforeInitialization";
  v14 = 23;
  v18 = a1 + 29;
  v19 = "initializationCompleted";
  v21 = a1 + 28;
  v13 = "initializationMilestone";
  v15 = a1 + 24;
  v10 = "startupWaitError";
  v12 = a1 + 20;
  v7 = "startupWaitResult";
  v9 = a1 + 16;
  v11 = 16;
  v8 = 17;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64 *)&v7, a3);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64 *)&v10, v4);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64 *)&v13, v5);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v19, (__int64)&v16);
}
