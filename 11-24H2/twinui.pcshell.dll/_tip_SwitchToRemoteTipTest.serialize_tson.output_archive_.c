/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SwitchToRemoteTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall _tip_SwitchToRemoteTipTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // [rsp+20h] [rbp-69h] BYREF
  char v7; // [rsp+28h] [rbp-61h]
  __int64 v8; // [rsp+30h] [rbp-59h]
  const char *v9; // [rsp+38h] [rbp-51h] BYREF
  char v10; // [rsp+40h] [rbp-49h]
  __int64 v11; // [rsp+48h] [rbp-41h]
  const char *v12; // [rsp+50h] [rbp-39h] BYREF
  char v13; // [rsp+58h] [rbp-31h]
  __int64 v14; // [rsp+60h] [rbp-29h]
  const char *v15; // [rsp+68h] [rbp-21h] BYREF
  char v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  const char *v18; // [rsp+80h] [rbp-9h] BYREF
  char v19; // [rsp+88h] [rbp-1h]
  __int64 v20; // [rsp+90h] [rbp+7h]
  const char *v21; // [rsp+98h] [rbp+Fh] BYREF
  char v22; // [rsp+A0h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+1Fh]
  const char *v24; // [rsp+B0h] [rbp+27h] BYREF
  char v25; // [rsp+B8h] [rbp+2Fh]
  __int64 v26; // [rsp+C0h] [rbp+37h]
  const char *v27; // [rsp+C8h] [rbp+3Fh] BYREF
  char v28; // [rsp+D0h] [rbp+47h]
  __int64 v29; // [rsp+D8h] [rbp+4Fh]

  v25 = 13;
  v24 = "correlationId";
  v28 = 9;
  v26 = a1 + 104;
  v22 = 16;
  v27 = "isLocalPC";
  v19 = 19;
  v29 = a1 + 96;
  v21 = "hostProcessCount";
  v23 = a1 + 92;
  v18 = "providerWindowCount";
  v20 = a1 + 88;
  v15 = "switchDelivered";
  v17 = a1 + 85;
  v12 = "remoteSystemFound";
  v14 = a1 + 84;
  v9 = "remoteDesktopId";
  v11 = a1 + 48;
  v6 = "systemId";
  v8 = a1 + 16;
  v16 = 15;
  v13 = 17;
  v10 = 15;
  v7 = 8;
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v9);
  *((_BYTE *)a2 + 8) = 5;
  *(_QWORD *)a2 = "state";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 80));
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v12);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v15);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v18, v4);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v21, v5);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::wstring &>>(a2, (__int64)&v27, (__int64)&v24);
}
