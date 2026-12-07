/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_RemoteSessionOnStateChangedTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall _tip_RemoteSessionOnStateChangedTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v4; // [rsp+30h] [rbp-D0h] BYREF
  char v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h]
  const char *v7; // [rsp+48h] [rbp-B8h] BYREF
  char v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  const char *v10; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  const char *v13; // [rsp+78h] [rbp-88h] BYREF
  char v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  char v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h] BYREF
  char v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  const char *v22; // [rsp+C0h] [rbp-40h] BYREF
  char v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  const char *v25; // [rsp+D8h] [rbp-28h] BYREF
  char v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  const char *v28; // [rsp+F0h] [rbp-10h] BYREF
  char v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]

  v17 = 13;
  v16 = (__int64)"correlationId";
  v20 = 19;
  v18 = a1 + 96;
  v23 = 28;
  v19 = (__int64)"isAnyProviderActive";
  v26 = 33;
  v21 = a1 + 93;
  v22 = "transitionScreenAlreadyShown";
  v24 = a1 + 91;
  v25 = "transitionScreenAlreadyNotShowing";
  v27 = a1 + 92;
  v28 = "systemIdNotFoundInRSWMMap";
  v30 = a1 + 88;
  v13 = "systemId";
  v15 = a1 + 16;
  v10 = "remoteDesktopId";
  v12 = a1 + 48;
  v7 = "handleConnectionStateChangedDidNothing";
  v9 = a1 + 89;
  v4 = "failedToGetViewForHwnd";
  v6 = a1 + 90;
  v29 = 25;
  v14 = 8;
  v11 = 15;
  v8 = 38;
  v5 = 22;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v4);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v7);
  *((_BYTE *)a2 + 8) = 8;
  *(_QWORD *)a2 = "oldState";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 84));
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v10);
  *((_BYTE *)a2 + 8) = 5;
  *(_QWORD *)a2 = "state";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 80));
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v28,
    (__int64)&v25,
    (__int64)&v22,
    (__int64)&v19,
    (__int64)&v16);
}
