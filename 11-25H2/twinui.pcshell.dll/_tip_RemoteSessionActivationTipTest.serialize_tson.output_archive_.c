/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_RemoteSessionActivationTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_RemoteSessionActivationTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v3; // [rsp+20h] [rbp-39h] BYREF
  char v4; // [rsp+28h] [rbp-31h]
  __int64 v5; // [rsp+30h] [rbp-29h]
  const char *v6; // [rsp+38h] [rbp-21h] BYREF
  char v7; // [rsp+40h] [rbp-19h]
  __int64 v8; // [rsp+48h] [rbp-11h]
  const char *v9; // [rsp+50h] [rbp-9h] BYREF
  char v10; // [rsp+58h] [rbp-1h]
  __int64 v11; // [rsp+60h] [rbp+7h]
  const char *v12; // [rsp+68h] [rbp+Fh] BYREF
  char v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  const char *v15; // [rsp+80h] [rbp+27h] BYREF
  char v16; // [rsp+88h] [rbp+2Fh]
  __int64 v17; // [rsp+90h] [rbp+37h]
  const char *v18; // [rsp+98h] [rbp+3Fh] BYREF
  char v19; // [rsp+A0h] [rbp+47h]
  __int64 v20; // [rsp+A8h] [rbp+4Fh]

  v13 = 13;
  v12 = "correlationId";
  v16 = 8;
  v14 = a1 + 120;
  v19 = 24;
  v15 = "systemId";
  v17 = a1 + 56;
  v18 = "registrationDataNotFound";
  v20 = a1 + 17;
  v9 = "remoteDesktopId";
  v11 = a1 + 88;
  v6 = "packageFamilyName";
  v8 = a1 + 24;
  v3 = "hasExistingActivatedRemoteSession";
  v5 = a1 + 16;
  v10 = 15;
  v7 = 17;
  v4 = 33;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v3);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v9);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v18,
    (__int64)&v15,
    (__int64)&v12);
}
