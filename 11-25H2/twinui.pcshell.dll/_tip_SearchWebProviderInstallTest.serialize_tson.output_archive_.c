/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SearchWebProviderInstallTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@V?$nvp@AEA_N@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0$$QEAV?$nvp@AEA_N@1@1@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_SearchWebProviderInstallTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+40h] [rbp-C0h]
  const char *v10; // [rsp+48h] [rbp-B8h] BYREF
  char v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  const char *v13; // [rsp+60h] [rbp-A0h] BYREF
  char v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  const char *v16; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  const char *v19; // [rsp+90h] [rbp-70h] BYREF
  char v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  const char *v22; // [rsp+A8h] [rbp-58h] BYREF
  char v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  const char *v25; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h] BYREF
  char v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  const char *v31; // [rsp+F0h] [rbp-10h] BYREF
  char v32; // [rsp+F8h] [rbp-8h]
  __int64 v33; // [rsp+100h] [rbp+0h]
  const char *v34; // [rsp+108h] [rbp+8h] BYREF
  char v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  const char *v37; // [rsp+120h] [rbp+20h] BYREF
  char v38; // [rsp+128h] [rbp+28h]
  __int64 v39; // [rsp+130h] [rbp+30h]

  *((_BYTE *)a2 + 8) = 15;
  v28 = (__int64)"app_uninstalled_by_user";
  v29 = 23;
  v30 = a1 + 169;
  v31 = "app_update_version";
  v33 = a1 + 168;
  v34 = "app_install_version";
  v36 = a1 + 136;
  v37 = "app_current_version";
  v39 = a1 + 104;
  v25 = "app_installed_regkey_set_hresult";
  v27 = a1 + 96;
  v22 = "registration_error_text";
  v24 = a1 + 64;
  v19 = "registration_error_code";
  v21 = a1 + 60;
  v16 = "app_registered";
  v18 = a1 + 57;
  v13 = "app_already_installed";
  v15 = a1 + 56;
  v10 = "install_package_family_name";
  v12 = a1 + 24;
  v7 = "install_package_regkeys_not_set";
  v9 = a1 + 20;
  *(_QWORD *)a2 = "install_trigger";
  v3 = *(_DWORD *)(a1 + 16);
  v32 = 18;
  v35 = 19;
  v38 = 19;
  v26 = 32;
  v23 = 23;
  v20 = 23;
  v17 = 14;
  v14 = 21;
  v11 = 27;
  v8 = 31;
  tson::output_archive::saveValue(a2, v3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v16);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v19, v4);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v22);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v25, v5);
  return tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v37,
           (__int64)&v34,
           (__int64)&v31,
           (__int64)&v28);
}
