/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18015193C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180172ED0 (-serialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18014FC44 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V42@V?$nvp@AEA_N@2@V52@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@22$$QEAV?$nvp@AEA_N@1@3@Z @ 0x1801500C0 (--$process@V-$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@win.c)
 */

__int64 __fastcall _tip_InboxedAppInstallerTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v4; // rcx
  const char *v6; // [rsp+80h] [rbp-80h] BYREF
  char v7; // [rsp+88h] [rbp-78h]
  __int64 v8; // [rsp+90h] [rbp-70h]
  const char *v9; // [rsp+98h] [rbp-68h] BYREF
  char v10; // [rsp+A0h] [rbp-60h]
  __int64 v11; // [rsp+A8h] [rbp-58h]
  __int64 v12; // [rsp+B0h] [rbp-50h] BYREF
  char v13; // [rsp+B8h] [rbp-48h]
  __int64 v14; // [rsp+C0h] [rbp-40h]
  __int64 v15; // [rsp+C8h] [rbp-38h] BYREF
  char v16; // [rsp+D0h] [rbp-30h]
  __int64 v17; // [rsp+D8h] [rbp-28h]
  __int64 v18; // [rsp+E0h] [rbp-20h] BYREF
  char v19; // [rsp+E8h] [rbp-18h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h] BYREF
  char v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h] BYREF
  char v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h] BYREF
  char v28; // [rsp+130h] [rbp+30h]
  __int64 v29; // [rsp+138h] [rbp+38h]
  __int64 v30; // [rsp+140h] [rbp+40h] BYREF
  char v31; // [rsp+148h] [rbp+48h]
  __int64 v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h] BYREF
  char v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]
  __int64 v36; // [rsp+170h] [rbp+70h] BYREF
  char v37; // [rsp+178h] [rbp+78h]
  __int64 v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+188h] [rbp+88h] BYREF
  char v40; // [rsp+190h] [rbp+90h]
  __int64 v41; // [rsp+198h] [rbp+98h]
  __int64 v42; // [rsp+1A0h] [rbp+A0h] BYREF
  char v43; // [rsp+1A8h] [rbp+A8h]
  __int64 v44; // [rsp+1B0h] [rbp+B0h]
  const char *v45; // [rsp+1B8h] [rbp+B8h] BYREF
  char v46; // [rsp+1C0h] [rbp+C0h]
  __int64 v47; // [rsp+1C8h] [rbp+C8h]
  const char *v48; // [rsp+1D0h] [rbp+D0h] BYREF
  char v49; // [rsp+1D8h] [rbp+D8h]
  __int64 v50; // [rsp+1E0h] [rbp+E0h]
  const char *v51; // [rsp+1E8h] [rbp+E8h] BYREF
  char v52; // [rsp+1F0h] [rbp+F0h]
  __int64 v53; // [rsp+1F8h] [rbp+F8h]

  v13 = 20;
  v16 = 21;
  v12 = (__int64)"invalidPackageVolume";
  v19 = 16;
  v14 = a1 + 17;
  v15 = (__int64)"isPowerSupplyAdequate";
  v17 = a1 + 144;
  v18 = (__int64)"localPackagePath";
  v20 = a1 + 112;
  v21 = (__int64)"packageFamilyName";
  v23 = a1 + 80;
  v24 = (__int64)"productId";
  v26 = a1 + 48;
  v38 = a1 + 40;
  v27 = (__int64)"minimumVersion.Revision";
  v22 = 17;
  v25 = 9;
  v29 = a1 + 46;
  v30 = (__int64)"minimumVersion.Build";
  v32 = a1 + 44;
  v33 = (__int64)"minimumVersion.Minor";
  v35 = a1 + 42;
  v4 = a1 + 32;
  v28 = 23;
  v36 = (__int64)"minimumVersion.Major";
  v39 = (__int64)"installedVersion.Revision";
  v41 = v4 + 6;
  v42 = (__int64)"installedVersion.Build";
  v44 = v4 + 4;
  v45 = "installedVersion.Minor";
  v47 = v4 + 2;
  v48 = "installedVersion.Major";
  v51 = "installState";
  v53 = a1 + 28;
  v9 = "installException.value";
  v11 = a1 + 24;
  v6 = "installError.value";
  v31 = 20;
  v34 = 20;
  v37 = 20;
  v40 = 25;
  v43 = 22;
  v46 = 22;
  v49 = 22;
  v50 = v4;
  v52 = 12;
  v10 = 22;
  v7 = 18;
  v8 = a1 + 20;
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v6);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v9);
  return tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v51,
           (__int64 *)&v48,
           (__int64 *)&v45,
           &v42,
           &v39,
           &v36,
           &v33,
           &v30,
           &v27,
           (__int64)&v24,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12);
}
