/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9CAC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801CE170 (-serialize@-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x1800E89A0 (--$process@V-$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A623C (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V42@V42@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@V?$nvp@AEA_N@2@V62@V62@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@2222222$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3$$QEAV?$nvp@AEA_N@1@44@Z @ 0x1801A6F6C (--$process@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel_ea_1801A6F6C.c)
 *     ??$process@V?$nvp@AEA_K@tson@@V?$nvp@AEAH@2@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V62@V62@V62@V62@V62@V62@V62@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V72@V?$nvp@AEA_N@2@V82@V82@V82@V82@V82@V82@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@4444444$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@5$$QEAV?$nvp@AEA_N@1@666666@Z @ 0x1801A740C (--$process@V-$nvp@AEA_K@tson@@V-$nvp@AEAH@2@V-$nvp@AEAW4AppInstallType@InstallContr_ea_1801A740C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ @ 0x1801C9EF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall _tip_SettingsStoreAppInstallerTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+B0h] [rbp-80h] BYREF
  char v7; // [rsp+B8h] [rbp-78h]
  __int64 v8; // [rsp+C0h] [rbp-70h]
  __int64 v9; // [rsp+C8h] [rbp-68h] BYREF
  char v10; // [rsp+D0h] [rbp-60h]
  __int64 v11; // [rsp+D8h] [rbp-58h]
  __int64 v12; // [rsp+E0h] [rbp-50h] BYREF
  char v13; // [rsp+E8h] [rbp-48h]
  __int64 v14; // [rsp+F0h] [rbp-40h]
  __int64 v15; // [rsp+F8h] [rbp-38h] BYREF
  char v16; // [rsp+100h] [rbp-30h]
  __int64 v17; // [rsp+108h] [rbp-28h]
  __int64 v18; // [rsp+110h] [rbp-20h] BYREF
  char v19; // [rsp+118h] [rbp-18h]
  __int64 v20; // [rsp+120h] [rbp-10h]
  __int64 v21; // [rsp+128h] [rbp-8h] BYREF
  char v22; // [rsp+130h] [rbp+0h]
  __int64 v23; // [rsp+138h] [rbp+8h]
  __int64 v24; // [rsp+140h] [rbp+10h] BYREF
  char v25; // [rsp+148h] [rbp+18h]
  __int64 v26; // [rsp+150h] [rbp+20h]
  __int64 v27; // [rsp+158h] [rbp+28h] BYREF
  char v28; // [rsp+160h] [rbp+30h]
  __int64 v29; // [rsp+168h] [rbp+38h]
  __int64 v30; // [rsp+170h] [rbp+40h] BYREF
  char v31; // [rsp+178h] [rbp+48h]
  __int64 v32; // [rsp+180h] [rbp+50h]
  __int64 v33; // [rsp+188h] [rbp+58h] BYREF
  char v34; // [rsp+190h] [rbp+60h]
  __int64 v35; // [rsp+198h] [rbp+68h]
  __int64 v36; // [rsp+1A0h] [rbp+70h] BYREF
  char v37; // [rsp+1A8h] [rbp+78h]
  __int64 v38; // [rsp+1B0h] [rbp+80h]
  __int64 v39; // [rsp+1B8h] [rbp+88h] BYREF
  char v40; // [rsp+1C0h] [rbp+90h]
  __int64 v41; // [rsp+1C8h] [rbp+98h]
  __int64 v42; // [rsp+1D0h] [rbp+A0h] BYREF
  char v43; // [rsp+1D8h] [rbp+A8h]
  __int64 v44; // [rsp+1E0h] [rbp+B0h]
  __int64 v45; // [rsp+1E8h] [rbp+B8h] BYREF
  char v46; // [rsp+1F0h] [rbp+C0h]
  __int64 v47; // [rsp+1F8h] [rbp+C8h]
  const char *v48; // [rsp+200h] [rbp+D0h] BYREF
  char v49; // [rsp+208h] [rbp+D8h]
  __int64 v50; // [rsp+210h] [rbp+E0h]
  const char *v51; // [rsp+218h] [rbp+E8h] BYREF
  char v52; // [rsp+220h] [rbp+F0h]
  __int64 v53; // [rsp+228h] [rbp+F8h]
  const char *v54; // [rsp+230h] [rbp+100h] BYREF
  char v55; // [rsp+238h] [rbp+108h]
  __int64 v56; // [rsp+240h] [rbp+110h]
  __int64 v57; // [rsp+248h] [rbp+118h] BYREF
  char v58; // [rsp+250h] [rbp+120h]
  __int64 v59; // [rsp+258h] [rbp+128h]
  __int64 v60; // [rsp+260h] [rbp+130h] BYREF
  char v61; // [rsp+268h] [rbp+138h]
  __int64 v62; // [rsp+270h] [rbp+140h]
  __int64 v63; // [rsp+278h] [rbp+148h] BYREF
  char v64; // [rsp+280h] [rbp+150h]
  __int64 v65; // [rsp+288h] [rbp+158h]
  __int64 v66; // [rsp+290h] [rbp+160h] BYREF
  char v67; // [rsp+298h] [rbp+168h]
  __int64 v68; // [rsp+2A0h] [rbp+170h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl) )
  {
    v58 = 18;
    v57 = (__int64)"isCTAUpdateAllowed";
    v59 = a1 + 133;
    v60 = (__int64)"isInCTARegion";
    v62 = a1 + 132;
    v63 = (__int64)"isInternetUpdateAllowed";
    v65 = a1 + 131;
    v66 = (__int64)"isAutomaticInstallAllowedByPolicy";
    v68 = a1 + 17;
    v6 = (__int64)"isNetworkAvailableAndNotConstrained";
    v8 = a1 + 130;
    v9 = (__int64)"isPowerSupplyAdequate";
    v11 = a1 + 129;
    v12 = (__int64)"isInstallerAllowedToInstallProduct";
    v14 = a1 + 128;
    v15 = (__int64)"packageFamilyName";
    v17 = a1 + 96;
    v18 = (__int64)"productId";
    v20 = a1 + 64;
    v21 = (__int64)"minimumVersion.Revision";
    v23 = a1 + 58;
    v24 = (__int64)"minimumVersion.Build";
    v26 = a1 + 56;
    v27 = (__int64)"minimumVersion.Minor";
    v29 = a1 + 54;
    v30 = (__int64)"minimumVersion.Major";
    v32 = a1 + 52;
    v33 = (__int64)"installedVersion.Revision";
    v35 = a1 + 50;
    v36 = (__int64)"installedVersion.Build";
    v38 = a1 + 48;
    v39 = (__int64)"installedVersion.Minor";
    v41 = a1 + 46;
    v61 = 13;
    v64 = 23;
    v67 = 33;
    v7 = 35;
    v10 = 21;
    v13 = 34;
    v16 = 17;
    v19 = 9;
    v22 = 23;
    v25 = 20;
    v28 = 20;
    v31 = 20;
    v34 = 25;
    v37 = 22;
    v40 = 22;
    v42 = (__int64)"installedVersion.Major";
    v43 = 22;
    v44 = a1 + 44;
    v46 = 12;
    v45 = (__int64)"installState";
    v49 = 11;
    v47 = a1 + 40;
    v52 = 18;
    v48 = "installType";
    v50 = a1 + 36;
    v51 = "installError.value";
    v53 = a1 + 32;
    v54 = "bytesDownloaded";
    v56 = a1 + 24;
    v55 = 15;
    return tson::output_archive::process<tson::nvp<unsigned __int64 &>,tson::nvp<int &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             a2,
             (__int64 *)&v54,
             (__int64 *)&v51,
             (__int64)&v48,
             (__int64)&v45,
             (__int64)&v42,
             (__int64)&v39,
             (__int64)&v36,
             (__int64)&v33,
             (__int64)&v30,
             (__int64)&v27,
             (__int64)&v24,
             (__int64)&v21,
             (__int64)&v18,
             (__int64)&v15,
             (__int64)&v12,
             (__int64)&v9,
             (__int64)&v6,
             (__int64)&v66,
             (__int64)&v63,
             (__int64)&v60,
             (__int64)&v57);
  }
  else
  {
    v49 = 35;
    v48 = "isNetworkAvailableAndNotConstrained";
    v50 = a1 + 130;
    v45 = (__int64)"isPowerSupplyAdequate";
    v47 = a1 + 129;
    v42 = (__int64)"isInstallerAllowedToInstallProduct";
    v44 = a1 + 128;
    v39 = (__int64)"packageFamilyName";
    v41 = a1 + 96;
    v36 = (__int64)"productId";
    v38 = a1 + 64;
    v33 = (__int64)"minimumVersion.Revision";
    v35 = a1 + 58;
    v30 = (__int64)"minimumVersion.Build";
    v32 = a1 + 56;
    v27 = (__int64)"minimumVersion.Minor";
    v29 = a1 + 54;
    v24 = (__int64)"minimumVersion.Major";
    v26 = a1 + 52;
    v21 = (__int64)"installedVersion.Revision";
    v23 = a1 + 50;
    v18 = (__int64)"installedVersion.Build";
    v20 = a1 + 48;
    v15 = (__int64)"installedVersion.Minor";
    v17 = a1 + 46;
    v12 = (__int64)"installedVersion.Major";
    v14 = a1 + 44;
    v9 = (__int64)"installState";
    v11 = a1 + 40;
    v6 = (__int64)"installType";
    v8 = a1 + 36;
    v51 = "installError.value";
    v53 = a1 + 32;
    v46 = 21;
    v43 = 34;
    v40 = 17;
    v37 = 9;
    v34 = 23;
    v31 = 20;
    v28 = 20;
    v25 = 20;
    v22 = 25;
    v19 = 22;
    v16 = 22;
    v13 = 22;
    v10 = 12;
    v7 = 11;
    v52 = 18;
    v54 = "bytesDownloaded";
    v55 = 15;
    v56 = a1 + 24;
    tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64 *)&v54, v4);
    tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v51);
    return tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             a2,
             (__int64)&v6,
             (__int64)&v9,
             &v12,
             &v15,
             &v18,
             &v21,
             &v24,
             &v27,
             &v30,
             &v33,
             (__int64)&v36,
             (__int64)&v39,
             (__int64)&v42,
             (__int64)&v45,
             (__int64)&v48);
  }
}
