/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A7F94
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801CAD20 (-deserialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x180118DB0 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEA_N@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@00000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEA_N@1@2@Z @ 0x1801A5F08 (--$process@V-$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A61D8 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@@Z @ 0x1801A6BE8 (--$process@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winr.c)
 */

char __fastcall _tip_InboxedAppInstallerTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  const char *v4; // [rsp+60h] [rbp-A0h] BYREF
  char v5; // [rsp+68h] [rbp-98h]
  __int64 v6; // [rsp+70h] [rbp-90h]
  const char *v7; // [rsp+78h] [rbp-88h] BYREF
  char v8; // [rsp+80h] [rbp-80h]
  __int64 v9; // [rsp+88h] [rbp-78h]
  const char *v10; // [rsp+90h] [rbp-70h] BYREF
  char v11; // [rsp+98h] [rbp-68h]
  __int64 v12; // [rsp+A0h] [rbp-60h]
  const char *v13; // [rsp+A8h] [rbp-58h] BYREF
  char v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h]
  const char *v16; // [rsp+C0h] [rbp-40h] BYREF
  char v17; // [rsp+C8h] [rbp-38h]
  __int64 v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+D8h] [rbp-28h] BYREF
  char v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int64 v22; // [rsp+F0h] [rbp-10h] BYREF
  char v23; // [rsp+F8h] [rbp-8h]
  __int64 v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h] BYREF
  char v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h]
  __int64 v28; // [rsp+120h] [rbp+20h] BYREF
  char v29; // [rsp+128h] [rbp+28h]
  __int64 v30; // [rsp+130h] [rbp+30h]
  __int64 v31; // [rsp+138h] [rbp+38h] BYREF
  char v32; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h]
  __int64 v34; // [rsp+150h] [rbp+50h] BYREF
  char v35; // [rsp+158h] [rbp+58h]
  __int64 v36; // [rsp+160h] [rbp+60h]
  __int64 v37; // [rsp+168h] [rbp+68h] BYREF
  char v38; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h]
  __int64 v40; // [rsp+180h] [rbp+80h] BYREF
  char v41; // [rsp+188h] [rbp+88h]
  __int64 v42; // [rsp+190h] [rbp+90h]
  const char *v43; // [rsp+198h] [rbp+98h] BYREF
  char v44; // [rsp+1A0h] [rbp+A0h]
  __int64 v45; // [rsp+1A8h] [rbp+A8h]
  const char *v46; // [rsp+1B0h] [rbp+B0h] BYREF
  char v47; // [rsp+1B8h] [rbp+B8h]
  __int64 v48; // [rsp+1C0h] [rbp+C0h]
  const char *v49; // [rsp+1C8h] [rbp+C8h] BYREF
  char v50; // [rsp+1D0h] [rbp+D0h]
  __int64 v51; // [rsp+1D8h] [rbp+D8h]

  v20 = 20;
  v19 = (__int64)"invalidPackageVolume";
  v23 = 21;
  v21 = a1 + 17;
  v22 = (__int64)"isPowerSupplyAdequate";
  v24 = a1 + 144;
  v25 = (__int64)"localPackagePath";
  v27 = a1 + 112;
  v28 = (__int64)"packageFamilyName";
  v30 = a1 + 80;
  v31 = (__int64)"productId";
  v33 = a1 + 48;
  v34 = (__int64)"minimumVersion.Revision";
  v36 = a1 + 46;
  v37 = (__int64)"minimumVersion.Build";
  v39 = a1 + 44;
  v40 = (__int64)"minimumVersion.Minor";
  v42 = a1 + 42;
  v43 = "minimumVersion.Major";
  v45 = a1 + 40;
  v46 = "installedVersion.Revision";
  v48 = a1 + 38;
  v49 = "installedVersion.Build";
  v51 = a1 + 36;
  v16 = "installedVersion.Minor";
  v18 = a1 + 34;
  v13 = "installedVersion.Major";
  v15 = a1 + 32;
  v10 = "installState";
  v12 = a1 + 28;
  v7 = "installException.value";
  v9 = a1 + 24;
  v4 = "installError.value";
  v6 = a1 + 20;
  v26 = 16;
  v29 = 17;
  v32 = 9;
  v35 = 23;
  v38 = 20;
  v41 = 20;
  v44 = 20;
  v47 = 25;
  v50 = 22;
  v17 = 22;
  v14 = 22;
  v11 = 12;
  v8 = 22;
  v5 = 18;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>>(
    (__int64)a2,
    (__int64)&v10);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v16);
  return tson::input_archive::process<tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v49,
           (__int64)&v46,
           (__int64)&v43,
           (__int64)&v40,
           (__int64)&v37,
           (__int64)&v34,
           &v31,
           &v28,
           &v25,
           (__int64)&v22,
           (__int64)&v19);
}
