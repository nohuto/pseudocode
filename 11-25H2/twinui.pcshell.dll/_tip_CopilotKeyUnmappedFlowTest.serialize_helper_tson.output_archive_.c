/*
 * XREFs of ??$serialize_helper@Voutput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v2; // [rsp+A8h] [rbp-80h] BYREF
  char v3; // [rsp+B0h] [rbp-78h]
  __int64 v4; // [rsp+B8h] [rbp-70h]
  const char *v5; // [rsp+C0h] [rbp-68h] BYREF
  char v6; // [rsp+C8h] [rbp-60h]
  __int64 v7; // [rsp+D0h] [rbp-58h]
  const char *v8; // [rsp+D8h] [rbp-50h] BYREF
  char v9; // [rsp+E0h] [rbp-48h]
  __int64 v10; // [rsp+E8h] [rbp-40h]
  __int64 v11; // [rsp+F0h] [rbp-38h] BYREF
  char v12; // [rsp+F8h] [rbp-30h]
  __int64 v13; // [rsp+100h] [rbp-28h]
  __int64 v14; // [rsp+108h] [rbp-20h] BYREF
  char v15; // [rsp+110h] [rbp-18h]
  __int64 v16; // [rsp+118h] [rbp-10h]
  __int64 v17; // [rsp+120h] [rbp-8h] BYREF
  char v18; // [rsp+128h] [rbp+0h]
  __int64 v19; // [rsp+130h] [rbp+8h]
  __int64 v20; // [rsp+138h] [rbp+10h] BYREF
  char v21; // [rsp+140h] [rbp+18h]
  __int64 v22; // [rsp+148h] [rbp+20h]
  __int64 v23; // [rsp+150h] [rbp+28h] BYREF
  char v24; // [rsp+158h] [rbp+30h]
  __int64 v25; // [rsp+160h] [rbp+38h]
  __int64 v26; // [rsp+168h] [rbp+40h] BYREF
  char v27; // [rsp+170h] [rbp+48h]
  __int64 v28; // [rsp+178h] [rbp+50h]
  __int64 v29; // [rsp+180h] [rbp+58h] BYREF
  char v30; // [rsp+188h] [rbp+60h]
  __int64 v31; // [rsp+190h] [rbp+68h]
  __int64 v32; // [rsp+198h] [rbp+70h] BYREF
  char v33; // [rsp+1A0h] [rbp+78h]
  __int64 v34; // [rsp+1A8h] [rbp+80h]
  __int64 v35; // [rsp+1B0h] [rbp+88h] BYREF
  char v36; // [rsp+1B8h] [rbp+90h]
  __int64 v37; // [rsp+1C0h] [rbp+98h]
  __int64 v38; // [rsp+1C8h] [rbp+A0h] BYREF
  char v39; // [rsp+1D0h] [rbp+A8h]
  __int64 v40; // [rsp+1D8h] [rbp+B0h]
  __int64 v41; // [rsp+1E0h] [rbp+B8h] BYREF
  char v42; // [rsp+1E8h] [rbp+C0h]
  __int64 v43; // [rsp+1F0h] [rbp+C8h]
  __int64 v44; // [rsp+1F8h] [rbp+D0h] BYREF
  char v45; // [rsp+200h] [rbp+D8h]
  __int64 v46; // [rsp+208h] [rbp+E0h]
  const char *v47; // [rsp+210h] [rbp+E8h] BYREF
  char v48; // [rsp+218h] [rbp+F0h]
  __int64 v49; // [rsp+220h] [rbp+F8h]
  const char *v50; // [rsp+228h] [rbp+100h] BYREF
  char v51; // [rsp+230h] [rbp+108h]
  __int64 v52; // [rsp+238h] [rbp+110h]
  const char *v53; // [rsp+240h] [rbp+118h] BYREF
  char v54; // [rsp+248h] [rbp+120h]
  __int64 v55; // [rsp+250h] [rbp+128h]

  v3 = 5;
  v2 = "appId";
  v6 = 16;
  v4 = a1 + 40;
  v5 = "settingsFallback";
  v7 = a1 + 32;
  v8 = "searchFallback";
  v10 = a1 + 31;
  v11 = (__int64)"storePromptAlreadyActive";
  v13 = a1 + 30;
  v14 = (__int64)"appLaunchFailed";
  v16 = a1 + 29;
  v17 = (__int64)"promptSuppressionFailed";
  v19 = a1 + 28;
  v20 = (__int64)"keyMappingUpdateFailed";
  v22 = a1 + 27;
  v23 = (__int64)"doNothingMappingSet";
  v25 = a1 + 26;
  v26 = (__int64)"storePromptDismissed";
  v28 = a1 + 25;
  v29 = (__int64)"storePromptDeclined";
  v31 = a1 + 24;
  v32 = (__int64)"storePromptAccepted";
  v34 = a1 + 23;
  v35 = (__int64)"storePromptShown";
  v37 = a1 + 22;
  v38 = (__int64)"appMappedAndLaunched";
  v40 = a1 + 21;
  v41 = (__int64)"settingsLaunched";
  v43 = a1 + 20;
  v44 = (__int64)"isTargetAppInstalled";
  v46 = a1 + 19;
  v47 = "hasMappableApps";
  v49 = a1 + 18;
  v9 = 14;
  v12 = 24;
  v15 = 15;
  v18 = 23;
  v21 = 22;
  v24 = 19;
  v27 = 20;
  v30 = 19;
  v33 = 19;
  v36 = 16;
  v39 = 20;
  v42 = 16;
  v45 = 20;
  v48 = 15;
  v51 = 16;
  v50 = "isStoreAvailable";
  v54 = 5;
  v52 = a1 + 17;
  v53 = "isEEA";
  v55 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v53,
    (__int64)&v50,
    (__int64)&v47,
    (__int64)&v44,
    (__int64)&v41,
    (__int64)&v38,
    (__int64)&v35,
    (__int64)&v32,
    (__int64)&v29,
    (__int64)&v26,
    (__int64)&v23,
    (__int64)&v20,
    (__int64)&v17,
    (__int64)&v14,
    (__int64)&v11,
    (__int64)&v8,
    (__int64)&v5,
    (__int64)&v2);
}
