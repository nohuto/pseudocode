/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_RecoverRemoteSessionTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_RecoverRemoteSessionTipTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v4; // [rsp+20h] [rbp-59h] BYREF
  char v5; // [rsp+28h] [rbp-51h]
  __int64 v6; // [rsp+30h] [rbp-49h]
  const char *v7; // [rsp+38h] [rbp-41h] BYREF
  char v8; // [rsp+40h] [rbp-39h]
  __int64 v9; // [rsp+48h] [rbp-31h]
  const char *v10; // [rsp+50h] [rbp-29h] BYREF
  char v11; // [rsp+58h] [rbp-21h]
  __int64 v12; // [rsp+60h] [rbp-19h]
  const char *v13; // [rsp+68h] [rbp-11h] BYREF
  char v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  const char *v16; // [rsp+80h] [rbp+7h] BYREF
  char v17; // [rsp+88h] [rbp+Fh]
  __int64 v18; // [rsp+90h] [rbp+17h]
  const char *v19; // [rsp+98h] [rbp+1Fh] BYREF
  char v20; // [rsp+A0h] [rbp+27h]
  __int64 v21; // [rsp+A8h] [rbp+2Fh]
  const char *v22; // [rsp+B0h] [rbp+37h] BYREF
  char v23; // [rsp+B8h] [rbp+3Fh]
  __int64 v24; // [rsp+C0h] [rbp+47h]

  v20 = 9;
  v19 = "isLocalPC";
  v23 = 21;
  v21 = a1 + 112;
  v17 = 22;
  v22 = "restoredHostProcesses";
  v24 = a1 + 104;
  v16 = "recoveredHostProcesses";
  v18 = a1 + 96;
  v13 = "systemId";
  v15 = a1 + 16;
  v10 = "remoteDesktopId";
  v12 = a1 + 48;
  v7 = "restoredWindows";
  v9 = a1 + 88;
  v4 = "recoveredWindows";
  v6 = a1 + 80;
  v14 = 8;
  v11 = 15;
  v8 = 15;
  v5 = 16;
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64 *)&v7);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64 *)&v16);
  return tson::output_archive::process<tson::nvp<unsigned __int64 &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64 *)&v22,
           (__int64)&v19);
}
