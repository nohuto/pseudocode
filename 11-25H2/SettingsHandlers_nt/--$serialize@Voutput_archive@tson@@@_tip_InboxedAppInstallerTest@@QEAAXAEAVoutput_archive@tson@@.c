/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9194
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801CDCC0 (-serialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A623C (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V42@V?$nvp@AEA_N@2@V52@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@22$$QEAV?$nvp@AEA_N@1@3@Z @ 0x1801A6C5C (--$process@V-$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@win.c)
 */

__int64 __fastcall _tip_InboxedAppInstallerTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v4; // [rsp+80h] [rbp-80h] BYREF
  char v5; // [rsp+88h] [rbp-78h]
  __int64 v6; // [rsp+90h] [rbp-70h]
  const char *v7; // [rsp+98h] [rbp-68h] BYREF
  char v8; // [rsp+A0h] [rbp-60h]
  __int64 v9; // [rsp+A8h] [rbp-58h]
  __int64 v10; // [rsp+B0h] [rbp-50h] BYREF
  char v11; // [rsp+B8h] [rbp-48h]
  __int64 v12; // [rsp+C0h] [rbp-40h]
  __int64 v13; // [rsp+C8h] [rbp-38h] BYREF
  char v14; // [rsp+D0h] [rbp-30h]
  __int64 v15; // [rsp+D8h] [rbp-28h]
  __int64 v16; // [rsp+E0h] [rbp-20h] BYREF
  char v17; // [rsp+E8h] [rbp-18h]
  __int64 v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+F8h] [rbp-8h] BYREF
  char v20; // [rsp+100h] [rbp+0h]
  __int64 v21; // [rsp+108h] [rbp+8h]
  __int64 v22; // [rsp+110h] [rbp+10h] BYREF
  char v23; // [rsp+118h] [rbp+18h]
  __int64 v24; // [rsp+120h] [rbp+20h]
  __int64 v25; // [rsp+128h] [rbp+28h] BYREF
  char v26; // [rsp+130h] [rbp+30h]
  __int64 v27; // [rsp+138h] [rbp+38h]
  __int64 v28; // [rsp+140h] [rbp+40h] BYREF
  char v29; // [rsp+148h] [rbp+48h]
  __int64 v30; // [rsp+150h] [rbp+50h]
  __int64 v31; // [rsp+158h] [rbp+58h] BYREF
  char v32; // [rsp+160h] [rbp+60h]
  __int64 v33; // [rsp+168h] [rbp+68h]
  __int64 v34; // [rsp+170h] [rbp+70h] BYREF
  char v35; // [rsp+178h] [rbp+78h]
  __int64 v36; // [rsp+180h] [rbp+80h]
  __int64 v37; // [rsp+188h] [rbp+88h] BYREF
  char v38; // [rsp+190h] [rbp+90h]
  __int64 v39; // [rsp+198h] [rbp+98h]
  __int64 v40; // [rsp+1A0h] [rbp+A0h] BYREF
  char v41; // [rsp+1A8h] [rbp+A8h]
  __int64 v42; // [rsp+1B0h] [rbp+B0h]
  const char *v43; // [rsp+1B8h] [rbp+B8h] BYREF
  char v44; // [rsp+1C0h] [rbp+C0h]
  __int64 v45; // [rsp+1C8h] [rbp+C8h]
  const char *v46; // [rsp+1D0h] [rbp+D0h] BYREF
  char v47; // [rsp+1D8h] [rbp+D8h]
  __int64 v48; // [rsp+1E0h] [rbp+E0h]
  const char *v49; // [rsp+1E8h] [rbp+E8h] BYREF
  char v50; // [rsp+1F0h] [rbp+F0h]
  __int64 v51; // [rsp+1F8h] [rbp+F8h]

  v11 = 20;
  v10 = (__int64)"invalidPackageVolume";
  v14 = 21;
  v12 = a1 + 17;
  v13 = (__int64)"isPowerSupplyAdequate";
  v15 = a1 + 144;
  v16 = (__int64)"localPackagePath";
  v18 = a1 + 112;
  v19 = (__int64)"packageFamilyName";
  v21 = a1 + 80;
  v22 = (__int64)"productId";
  v24 = a1 + 48;
  v25 = (__int64)"minimumVersion.Revision";
  v27 = a1 + 46;
  v28 = (__int64)"minimumVersion.Build";
  v30 = a1 + 44;
  v31 = (__int64)"minimumVersion.Minor";
  v33 = a1 + 42;
  v34 = (__int64)"minimumVersion.Major";
  v36 = a1 + 40;
  v37 = (__int64)"installedVersion.Revision";
  v39 = a1 + 38;
  v40 = (__int64)"installedVersion.Build";
  v42 = a1 + 36;
  v43 = "installedVersion.Minor";
  v45 = a1 + 34;
  v46 = "installedVersion.Major";
  v48 = a1 + 32;
  v49 = "installState";
  v51 = a1 + 28;
  v7 = "installException.value";
  v9 = a1 + 24;
  v4 = "installError.value";
  v6 = a1 + 20;
  v17 = 16;
  v20 = 17;
  v23 = 9;
  v26 = 23;
  v29 = 20;
  v32 = 20;
  v35 = 20;
  v38 = 25;
  v41 = 22;
  v44 = 22;
  v47 = 22;
  v50 = 12;
  v8 = 22;
  v5 = 18;
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v7);
  return tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v49,
           (__int64 *)&v46,
           (__int64 *)&v43,
           &v40,
           &v37,
           &v34,
           &v31,
           &v28,
           &v25,
           (__int64)&v22,
           (__int64)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10);
}
