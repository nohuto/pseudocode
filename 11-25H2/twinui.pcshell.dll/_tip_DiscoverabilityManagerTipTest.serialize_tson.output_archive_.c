/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscoverabilityManagerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAW4InvokeType@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAW4InvokeType@@@1@@Z
 */

void __fastcall _tip_DiscoverabilityManagerTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v3; // [rsp+30h] [rbp-D0h] BYREF
  char v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+40h] [rbp-C0h]
  const char *v6; // [rsp+48h] [rbp-B8h] BYREF
  char v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+58h] [rbp-A8h]
  const char *v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10; // [rsp+68h] [rbp-98h]
  __int64 v11; // [rsp+70h] [rbp-90h]
  const char *v12; // [rsp+78h] [rbp-88h] BYREF
  char v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  const char *v15; // [rsp+90h] [rbp-70h] BYREF
  char v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  const char *v18; // [rsp+A8h] [rbp-58h] BYREF
  char v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h] BYREF
  char v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h] BYREF
  char v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  const char *v27; // [rsp+F0h] [rbp-10h] BYREF
  char v28; // [rsp+F8h] [rbp-8h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  const char *v30; // [rsp+108h] [rbp+8h] BYREF
  char v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  const char *v33; // [rsp+120h] [rbp+20h] BYREF
  char v34; // [rsp+128h] [rbp+28h]
  __int64 v35; // [rsp+130h] [rbp+30h]

  v22 = 10;
  v21 = (__int64)"invokeType";
  v25 = 11;
  v23 = a1 + 64;
  v28 = 24;
  v24 = (__int64)"description";
  v26 = a1 + 32;
  v27 = "succeedIfCampaignInvoked";
  v29 = a1 + 24;
  v30 = "succeedIfSubscribed";
  v32 = a1 + 23;
  v33 = "ignoreIfCampaignThresholdNotMet";
  v35 = a1 + 22;
  v18 = "ignoreIfMiracastNotAvailable";
  v20 = a1 + 21;
  v15 = "failedGetViewCount";
  v17 = a1 + 20;
  v12 = "failedGetViews";
  v14 = a1 + 19;
  v9 = "failedToSubscribeApplicationView";
  v11 = a1 + 18;
  v6 = "failedToGetAvailableDeviceInformation";
  v8 = a1 + 17;
  v3 = "failedToInitializeComponent";
  v5 = a1 + 16;
  v31 = 19;
  v34 = 31;
  v19 = 28;
  v16 = 18;
  v13 = 14;
  v10 = 32;
  v7 = 37;
  v4 = 27;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v9);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v12);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v15);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v18);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<enum InvokeType &>>(
    a2,
    (__int64)&v33,
    (__int64)&v30,
    (__int64)&v27,
    (__int64)&v24,
    &v21);
}
