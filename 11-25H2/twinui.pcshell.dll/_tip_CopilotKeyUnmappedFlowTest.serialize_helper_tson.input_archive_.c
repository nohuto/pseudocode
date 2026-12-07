/*
 * XREFs of ??$serialize_helper@Vinput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+A8h] [rbp-80h] BYREF
  char v4; // [rsp+B0h] [rbp-78h]
  __int64 v5; // [rsp+B8h] [rbp-70h]
  const char *v6; // [rsp+C0h] [rbp-68h] BYREF
  char v7; // [rsp+C8h] [rbp-60h]
  __int64 v8; // [rsp+D0h] [rbp-58h]
  const char *v9; // [rsp+D8h] [rbp-50h] BYREF
  char v10; // [rsp+E0h] [rbp-48h]
  __int64 v11; // [rsp+E8h] [rbp-40h]
  __int64 v12; // [rsp+F0h] [rbp-38h] BYREF
  char v13; // [rsp+F8h] [rbp-30h]
  __int64 v14; // [rsp+100h] [rbp-28h]
  __int64 v15; // [rsp+108h] [rbp-20h] BYREF
  char v16; // [rsp+110h] [rbp-18h]
  __int64 v17; // [rsp+118h] [rbp-10h]
  __int64 v18; // [rsp+120h] [rbp-8h] BYREF
  char v19; // [rsp+128h] [rbp+0h]
  __int64 v20; // [rsp+130h] [rbp+8h]
  __int64 v21; // [rsp+138h] [rbp+10h] BYREF
  char v22; // [rsp+140h] [rbp+18h]
  __int64 v23; // [rsp+148h] [rbp+20h]
  __int64 v24; // [rsp+150h] [rbp+28h] BYREF
  char v25; // [rsp+158h] [rbp+30h]
  __int64 v26; // [rsp+160h] [rbp+38h]
  __int64 v27; // [rsp+168h] [rbp+40h] BYREF
  char v28; // [rsp+170h] [rbp+48h]
  __int64 v29; // [rsp+178h] [rbp+50h]
  __int64 v30; // [rsp+180h] [rbp+58h] BYREF
  char v31; // [rsp+188h] [rbp+60h]
  __int64 v32; // [rsp+190h] [rbp+68h]
  __int64 v33; // [rsp+198h] [rbp+70h] BYREF
  char v34; // [rsp+1A0h] [rbp+78h]
  __int64 v35; // [rsp+1A8h] [rbp+80h]
  __int64 v36; // [rsp+1B0h] [rbp+88h] BYREF
  char v37; // [rsp+1B8h] [rbp+90h]
  __int64 v38; // [rsp+1C0h] [rbp+98h]
  __int64 v39; // [rsp+1C8h] [rbp+A0h] BYREF
  char v40; // [rsp+1D0h] [rbp+A8h]
  __int64 v41; // [rsp+1D8h] [rbp+B0h]
  __int64 v42; // [rsp+1E0h] [rbp+B8h] BYREF
  char v43; // [rsp+1E8h] [rbp+C0h]
  __int64 v44; // [rsp+1F0h] [rbp+C8h]
  __int64 v45; // [rsp+1F8h] [rbp+D0h] BYREF
  char v46; // [rsp+200h] [rbp+D8h]
  __int64 v47; // [rsp+208h] [rbp+E0h]
  const char *v48; // [rsp+210h] [rbp+E8h] BYREF
  char v49; // [rsp+218h] [rbp+F0h]
  __int64 v50; // [rsp+220h] [rbp+F8h]
  const char *v51; // [rsp+228h] [rbp+100h] BYREF
  char v52; // [rsp+230h] [rbp+108h]
  __int64 v53; // [rsp+238h] [rbp+110h]
  const char *v54; // [rsp+240h] [rbp+118h] BYREF
  char v55; // [rsp+248h] [rbp+120h]
  __int64 v56; // [rsp+250h] [rbp+128h]

  v4 = 5;
  v3 = "appId";
  v7 = 16;
  v5 = a1 + 40;
  v6 = "settingsFallback";
  v8 = a1 + 32;
  v9 = "searchFallback";
  v11 = a1 + 31;
  v12 = (__int64)"storePromptAlreadyActive";
  v14 = a1 + 30;
  v15 = (__int64)"appLaunchFailed";
  v17 = a1 + 29;
  v18 = (__int64)"promptSuppressionFailed";
  v20 = a1 + 28;
  v21 = (__int64)"keyMappingUpdateFailed";
  v23 = a1 + 27;
  v24 = (__int64)"doNothingMappingSet";
  v26 = a1 + 26;
  v27 = (__int64)"storePromptDismissed";
  v29 = a1 + 25;
  v30 = (__int64)"storePromptDeclined";
  v32 = a1 + 24;
  v33 = (__int64)"storePromptAccepted";
  v35 = a1 + 23;
  v36 = (__int64)"storePromptShown";
  v38 = a1 + 22;
  v39 = (__int64)"appMappedAndLaunched";
  v41 = a1 + 21;
  v42 = (__int64)"settingsLaunched";
  v44 = a1 + 20;
  v45 = (__int64)"isTargetAppInstalled";
  v47 = a1 + 19;
  v48 = "hasMappableApps";
  v50 = a1 + 18;
  v10 = 14;
  v13 = 24;
  v16 = 15;
  v19 = 23;
  v22 = 22;
  v25 = 19;
  v28 = 20;
  v31 = 19;
  v34 = 19;
  v37 = 16;
  v40 = 20;
  v43 = 16;
  v46 = 20;
  v49 = 15;
  v52 = 16;
  v51 = "isStoreAvailable";
  v55 = 5;
  v53 = a1 + 17;
  v54 = "isEEA";
  v56 = a1 + 16;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v54,
           (__int64)&v51,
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
           (__int64 *)&v9,
           (__int64)&v6,
           (__int64 *)&v3);
}
