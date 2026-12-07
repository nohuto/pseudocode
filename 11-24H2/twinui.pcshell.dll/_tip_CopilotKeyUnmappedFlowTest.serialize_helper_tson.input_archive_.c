/*
 * XREFs of ??$serialize_helper@Vinput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  __int64 v3; // [rsp+90h] [rbp-80h] BYREF
  char v4; // [rsp+98h] [rbp-78h]
  __int64 v5; // [rsp+A0h] [rbp-70h]
  __int64 v6; // [rsp+A8h] [rbp-68h] BYREF
  char v7; // [rsp+B0h] [rbp-60h]
  __int64 v8; // [rsp+B8h] [rbp-58h]
  __int64 v9; // [rsp+C0h] [rbp-50h] BYREF
  char v10; // [rsp+C8h] [rbp-48h]
  __int64 v11; // [rsp+D0h] [rbp-40h]
  __int64 v12; // [rsp+D8h] [rbp-38h] BYREF
  char v13; // [rsp+E0h] [rbp-30h]
  __int64 v14; // [rsp+E8h] [rbp-28h]
  __int64 v15; // [rsp+F0h] [rbp-20h] BYREF
  char v16; // [rsp+F8h] [rbp-18h]
  __int64 v17; // [rsp+100h] [rbp-10h]
  __int64 v18; // [rsp+108h] [rbp-8h] BYREF
  char v19; // [rsp+110h] [rbp+0h]
  __int64 v20; // [rsp+118h] [rbp+8h]
  __int64 v21; // [rsp+120h] [rbp+10h] BYREF
  char v22; // [rsp+128h] [rbp+18h]
  __int64 v23; // [rsp+130h] [rbp+20h]
  __int64 v24; // [rsp+138h] [rbp+28h] BYREF
  char v25; // [rsp+140h] [rbp+30h]
  __int64 v26; // [rsp+148h] [rbp+38h]
  __int64 v27; // [rsp+150h] [rbp+40h] BYREF
  char v28; // [rsp+158h] [rbp+48h]
  __int64 v29; // [rsp+160h] [rbp+50h]
  __int64 v30; // [rsp+168h] [rbp+58h] BYREF
  char v31; // [rsp+170h] [rbp+60h]
  __int64 v32; // [rsp+178h] [rbp+68h]
  __int64 v33; // [rsp+180h] [rbp+70h] BYREF
  char v34; // [rsp+188h] [rbp+78h]
  __int64 v35; // [rsp+190h] [rbp+80h]
  __int64 v36; // [rsp+198h] [rbp+88h] BYREF
  char v37; // [rsp+1A0h] [rbp+90h]
  __int64 v38; // [rsp+1A8h] [rbp+98h]
  __int64 v39; // [rsp+1B0h] [rbp+A0h] BYREF
  char v40; // [rsp+1B8h] [rbp+A8h]
  __int64 v41; // [rsp+1C0h] [rbp+B0h]
  __int64 v42; // [rsp+1C8h] [rbp+B8h] BYREF
  char v43; // [rsp+1D0h] [rbp+C0h]
  __int64 v44; // [rsp+1D8h] [rbp+C8h]
  const char *v45; // [rsp+1E0h] [rbp+D0h] BYREF
  char v46; // [rsp+1E8h] [rbp+D8h]
  __int64 v47; // [rsp+1F0h] [rbp+E0h]
  const char *v48; // [rsp+1F8h] [rbp+E8h] BYREF
  char v49; // [rsp+200h] [rbp+F0h]
  __int64 v50; // [rsp+208h] [rbp+F8h]
  const char *v51; // [rsp+210h] [rbp+100h] BYREF
  char v52; // [rsp+218h] [rbp+108h]
  __int64 v53; // [rsp+220h] [rbp+110h]

  v4 = 5;
  v3 = (__int64)"appId";
  v7 = 16;
  v5 = a1 + 32;
  v6 = (__int64)"settingsFallback";
  v8 = a1 + 31;
  v9 = (__int64)"searchFallback";
  v11 = a1 + 30;
  v12 = (__int64)"storePromptAlreadyActive";
  v14 = a1 + 29;
  v15 = (__int64)"appLaunchFailed";
  v17 = a1 + 28;
  v18 = (__int64)"keyMappingUpdateFailed";
  v20 = a1 + 27;
  v21 = (__int64)"doNothingMappingSet";
  v23 = a1 + 26;
  v24 = (__int64)"storePromptDismissed";
  v26 = a1 + 25;
  v27 = (__int64)"storePromptDeclined";
  v29 = a1 + 24;
  v30 = (__int64)"storePromptAccepted";
  v32 = a1 + 23;
  v33 = (__int64)"storePromptShown";
  v35 = a1 + 22;
  v36 = (__int64)"appMappedAndLaunched";
  v38 = a1 + 21;
  v39 = (__int64)"settingsLaunched";
  v41 = a1 + 20;
  v42 = (__int64)"isTargetAppInstalled";
  v44 = a1 + 19;
  v45 = "hasMappableApps";
  v47 = a1 + 18;
  v48 = "isStoreAvailable";
  v50 = a1 + 17;
  v10 = 14;
  v13 = 24;
  v16 = 15;
  v19 = 22;
  v22 = 19;
  v25 = 20;
  v28 = 19;
  v31 = 19;
  v34 = 16;
  v37 = 20;
  v40 = 16;
  v43 = 20;
  v46 = 15;
  v49 = 16;
  v52 = 5;
  v51 = "isEEA";
  v53 = a1 + 16;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           a2,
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
           &v9,
           (__int64)&v6,
           &v3);
}
