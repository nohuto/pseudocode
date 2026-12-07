/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LaunchRemoteSystemSettingsTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_LaunchRemoteSystemSettingsTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v3; // [rsp+20h] [rbp-60h] BYREF
  char v4; // [rsp+28h] [rbp-58h]
  __int64 v5; // [rsp+30h] [rbp-50h]
  const char *v6; // [rsp+38h] [rbp-48h] BYREF
  char v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  const char *v9; // [rsp+50h] [rbp-30h] BYREF
  char v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  const char *v12; // [rsp+68h] [rbp-18h] BYREF
  char v13; // [rsp+70h] [rbp-10h]
  __int64 v14; // [rsp+78h] [rbp-8h]

  v10 = 8;
  v13 = 24;
  v9 = "systemId";
  v7 = 17;
  v11 = a1 + 16;
  v12 = "registrationDataNotFound";
  v14 = a1 + 81;
  v6 = "packageFamilyName";
  v8 = a1 + 48;
  v3 = "failedToLaunchSettings";
  v5 = a1 + 80;
  v4 = 22;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v3);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::wstring &>>(a2, (__int64)&v12, (__int64)&v9);
}
