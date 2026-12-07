/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_StartMenuInvokeTest@@@details@tip2@@@1@@Z
 *     ?serialize@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_StartMenuInvokeTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  const char *v14; // [rsp+48h] [rbp-B8h] BYREF
  char v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  const char *v17; // [rsp+60h] [rbp-A0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  const char *v20; // [rsp+78h] [rbp-88h] BYREF
  char v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  const char *v23; // [rsp+90h] [rbp-70h] BYREF
  char v24; // [rsp+98h] [rbp-68h]
  __int64 v25; // [rsp+A0h] [rbp-60h]
  const char *v26; // [rsp+A8h] [rbp-58h] BYREF
  char v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  const char *v29; // [rsp+C0h] [rbp-40h] BYREF
  char v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  const char *v32; // [rsp+D8h] [rbp-28h] BYREF
  char v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  const char *v35; // [rsp+F0h] [rbp-10h] BYREF
  char v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+100h] [rbp+0h]
  const char *v38; // [rsp+108h] [rbp+8h] BYREF
  char v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  const char *v41; // [rsp+120h] [rbp+20h] BYREF
  char v42; // [rsp+128h] [rbp+28h]
  __int64 v43; // [rsp+130h] [rbp+30h]
  const char *v44; // [rsp+138h] [rbp+38h] BYREF
  char v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  const char *v47; // [rsp+150h] [rbp+50h] BYREF
  char v48; // [rsp+158h] [rbp+58h]
  __int64 v49; // [rsp+160h] [rbp+60h]
  const char *v50; // [rsp+168h] [rbp+68h] BYREF
  char v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  const char *v53; // [rsp+180h] [rbp+80h] BYREF
  char v54; // [rsp+188h] [rbp+88h]
  __int64 v55; // [rsp+190h] [rbp+90h]
  const char *v56; // [rsp+198h] [rbp+98h] BYREF
  char v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  const char *v59; // [rsp+1B0h] [rbp+B0h] BYREF
  char v60; // [rsp+1B8h] [rbp+B8h]
  __int64 v61; // [rsp+1C0h] [rbp+C0h]
  const char *v62; // [rsp+1C8h] [rbp+C8h] BYREF
  char v63; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]
  const char *v65; // [rsp+1E0h] [rbp+E0h] BYREF
  char v66; // [rsp+1E8h] [rbp+E8h]
  __int64 v67; // [rsp+1F0h] [rbp+F0h]
  const char *v68; // [rsp+1F8h] [rbp+F8h] BYREF
  char v69; // [rsp+200h] [rbp+100h]
  __int64 v70; // [rsp+208h] [rbp+108h]
  const char *v71; // [rsp+210h] [rbp+110h] BYREF
  char v72; // [rsp+218h] [rbp+118h]
  __int64 v73; // [rsp+220h] [rbp+120h]
  const char *v74; // [rsp+228h] [rbp+128h] BYREF
  char v75; // [rsp+230h] [rbp+130h]
  __int64 v76; // [rsp+238h] [rbp+138h]
  const char *v77; // [rsp+240h] [rbp+140h] BYREF
  char v78; // [rsp+248h] [rbp+148h]
  __int64 v79; // [rsp+250h] [rbp+150h]
  const char *v80; // [rsp+258h] [rbp+158h] BYREF
  char v81; // [rsp+260h] [rbp+160h]
  __int64 v82; // [rsp+268h] [rbp+168h]
  const char *v83; // [rsp+270h] [rbp+170h] BYREF
  char v84; // [rsp+278h] [rbp+178h]
  __int64 v85; // [rsp+280h] [rbp+180h]
  const char *v86; // [rsp+288h] [rbp+188h] BYREF
  char v87; // [rsp+290h] [rbp+190h]
  __int64 v88; // [rsp+298h] [rbp+198h]
  const char *v89; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v90; // [rsp+2A8h] [rbp+1A8h]
  __int64 v91; // [rsp+2B0h] [rbp+1B0h]
  const char *v92; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v93; // [rsp+2C0h] [rbp+1C0h]
  __int64 v94; // [rsp+2C8h] [rbp+1C8h]

  v84 = 20;
  v83 = "isUsingUndockedFrame";
  v87 = 23;
  v85 = a1 + 119;
  v86 = "isCompanionInitializing";
  v88 = a1 + 118;
  v89 = "isCompanionPresent";
  v91 = a1 + 117;
  v92 = "isFulltrustApp";
  v94 = a1 + 116;
  v80 = "undockedContentError";
  v82 = a1 + 112;
  v77 = "cannotGetUndockedExtension";
  v79 = a1 + 109;
  v74 = "isAutomaticInvoke";
  v76 = a1 + 108;
  v71 = "invalidInternalState";
  v73 = a1 + 104;
  v68 = "searchSetForegroundResult";
  v70 = a1 + 100;
  v65 = "desktopSwitchTimeoutDuringInvoke";
  v67 = a1 + 81;
  v62 = "searchLaunchedDuringInvoke";
  v64 = a1 + 80;
  v59 = "startLaunchedDuringInvoke";
  v61 = a1 + 79;
  v56 = "rootFrameInitialization";
  v58 = a1 + 96;
  v53 = "utmInitialization";
  v55 = a1 + 92;
  v50 = "searchActivationResult";
  v52 = a1 + 88;
  v47 = "startActivationResult";
  v49 = a1 + 84;
  v90 = 18;
  v93 = 14;
  v81 = 20;
  v78 = 26;
  v75 = 17;
  v72 = 20;
  v69 = 25;
  v66 = 32;
  v63 = 26;
  v60 = 25;
  v57 = 23;
  v54 = 17;
  v51 = 22;
  v48 = 21;
  v45 = 32;
  v44 = "invalidStateTransitionDuringShow";
  v42 = 39;
  v46 = a1 + 78;
  v41 = "startShownWithoutSearchAfterCutoffTimer";
  v43 = a1 + 77;
  v38 = "searchActivationFailed";
  v40 = a1 + 76;
  v35 = "searchCrashedDuringInvoke";
  v37 = a1 + 75;
  v32 = "startCrashedDuringInvoke";
  v34 = a1 + 74;
  v29 = "timedOutAfterFiveSeconds";
  v31 = a1 + 73;
  v26 = "canceledDeviceLocked";
  v28 = a1 + 72;
  v23 = "foregroundLostToProcess";
  v25 = a1 + 40;
  v20 = "foregroundLostDurationMs";
  v22 = a1 + 24;
  v17 = "foregroundLostInvokeAbort";
  v19 = a1 + 18;
  v14 = "foregroundCouldNotBeClaimed";
  v16 = a1 + 17;
  v11 = "canceledForegroundLost";
  v13 = a1 + 16;
  v39 = 22;
  v36 = 25;
  v33 = 24;
  v30 = 24;
  v27 = 20;
  v24 = 23;
  v21 = 24;
  v18 = 25;
  v15 = 27;
  v12 = 22;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v11);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v14);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v17);
  tson::output_archive::process<tson::nvp<__int64 &>>((__int64)a2, (__int64 *)&v20);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v23);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v26);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v29);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v32);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v35);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v38);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v41);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v44);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v47, v3);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v50, v4);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v53, v5);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v56, v6);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v59);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v62);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v65);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v68, v7);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64)&v71, v8);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v74);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v77);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64)&v80, v9);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v92,
           (__int64)&v89,
           (__int64)&v86,
           (__int64)&v83);
}
