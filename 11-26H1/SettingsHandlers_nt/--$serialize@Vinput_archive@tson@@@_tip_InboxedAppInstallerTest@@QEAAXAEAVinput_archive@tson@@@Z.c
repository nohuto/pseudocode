/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180150C4C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016FE30 (-deserialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x1800BF520 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEA_N@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@00000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEA_N@1@2@Z @ 0x18014F910 (--$process@V-$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18014FBE0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@@Z @ 0x18015004C (--$process@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winr.c)
 */

char __fastcall _tip_InboxedAppInstallerTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  __int64 v4; // rcx
  const char *v6; // [rsp+60h] [rbp-A0h] BYREF
  char v7; // [rsp+68h] [rbp-98h]
  __int64 v8; // [rsp+70h] [rbp-90h]
  const char *v9; // [rsp+78h] [rbp-88h] BYREF
  char v10; // [rsp+80h] [rbp-80h]
  __int64 v11; // [rsp+88h] [rbp-78h]
  const char *v12; // [rsp+90h] [rbp-70h] BYREF
  char v13; // [rsp+98h] [rbp-68h]
  __int64 v14; // [rsp+A0h] [rbp-60h]
  const char *v15; // [rsp+A8h] [rbp-58h] BYREF
  char v16; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+B8h] [rbp-48h]
  const char *v18; // [rsp+C0h] [rbp-40h] BYREF
  char v19; // [rsp+C8h] [rbp-38h]
  __int64 v20; // [rsp+D0h] [rbp-30h]
  __int64 v21; // [rsp+D8h] [rbp-28h] BYREF
  char v22; // [rsp+E0h] [rbp-20h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  __int64 v24; // [rsp+F0h] [rbp-10h] BYREF
  char v25; // [rsp+F8h] [rbp-8h]
  __int64 v26; // [rsp+100h] [rbp+0h]
  __int64 v27; // [rsp+108h] [rbp+8h] BYREF
  char v28; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  __int64 v30; // [rsp+120h] [rbp+20h] BYREF
  char v31; // [rsp+128h] [rbp+28h]
  __int64 v32; // [rsp+130h] [rbp+30h]
  __int64 v33; // [rsp+138h] [rbp+38h] BYREF
  char v34; // [rsp+140h] [rbp+40h]
  __int64 v35; // [rsp+148h] [rbp+48h]
  __int64 v36; // [rsp+150h] [rbp+50h] BYREF
  char v37; // [rsp+158h] [rbp+58h]
  __int64 v38; // [rsp+160h] [rbp+60h]
  __int64 v39; // [rsp+168h] [rbp+68h] BYREF
  char v40; // [rsp+170h] [rbp+70h]
  __int64 v41; // [rsp+178h] [rbp+78h]
  __int64 v42; // [rsp+180h] [rbp+80h] BYREF
  char v43; // [rsp+188h] [rbp+88h]
  __int64 v44; // [rsp+190h] [rbp+90h]
  const char *v45; // [rsp+198h] [rbp+98h] BYREF
  char v46; // [rsp+1A0h] [rbp+A0h]
  __int64 v47; // [rsp+1A8h] [rbp+A8h]
  const char *v48; // [rsp+1B0h] [rbp+B0h] BYREF
  char v49; // [rsp+1B8h] [rbp+B8h]
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  const char *v51; // [rsp+1C8h] [rbp+C8h] BYREF
  char v52; // [rsp+1D0h] [rbp+D0h]
  __int64 v53; // [rsp+1D8h] [rbp+D8h]

  v22 = 20;
  v25 = 21;
  v21 = (__int64)"invalidPackageVolume";
  v28 = 16;
  v23 = a1 + 17;
  v24 = (__int64)"isPowerSupplyAdequate";
  v26 = a1 + 144;
  v27 = (__int64)"localPackagePath";
  v29 = a1 + 112;
  v30 = (__int64)"packageFamilyName";
  v32 = a1 + 80;
  v33 = (__int64)"productId";
  v35 = a1 + 48;
  v47 = a1 + 40;
  v36 = (__int64)"minimumVersion.Revision";
  v31 = 17;
  v34 = 9;
  v38 = a1 + 46;
  v39 = (__int64)"minimumVersion.Build";
  v41 = a1 + 44;
  v42 = (__int64)"minimumVersion.Minor";
  v44 = a1 + 42;
  v4 = a1 + 32;
  v37 = 23;
  v45 = "minimumVersion.Major";
  v48 = "installedVersion.Revision";
  v50 = v4 + 6;
  v51 = "installedVersion.Build";
  v53 = v4 + 4;
  v18 = "installedVersion.Minor";
  v20 = v4 + 2;
  v15 = "installedVersion.Major";
  v12 = "installState";
  v14 = a1 + 28;
  v9 = "installException.value";
  v11 = a1 + 24;
  v6 = "installError.value";
  v40 = 20;
  v43 = 20;
  v46 = 20;
  v49 = 25;
  v52 = 22;
  v19 = 22;
  v16 = 22;
  v17 = v4;
  v13 = 12;
  v10 = 22;
  v7 = 18;
  v8 = a1 + 20;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v6);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v9);
  tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>>(
    (__int64)a2,
    (__int64)&v12);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v15);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v18);
  return tson::input_archive::process<tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v51,
           (__int64)&v48,
           (__int64)&v45,
           (__int64)&v42,
           (__int64)&v39,
           (__int64)&v36,
           &v33,
           &v30,
           &v27,
           (__int64)&v24,
           (__int64)&v21);
}
