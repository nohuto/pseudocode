/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockWidgetCanvasDelayedInitializationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockWidgetCanvasDelayedInitializationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000000000@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480066@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 */

char __fastcall _tip_LockWidgetCanvasDelayedInitializationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+78h] [rbp-90h] BYREF
  char v6; // [rsp+80h] [rbp-88h]
  __int64 v7; // [rsp+88h] [rbp-80h]
  const char *v8; // [rsp+90h] [rbp-78h] BYREF
  char v9; // [rsp+98h] [rbp-70h]
  __int64 v10; // [rsp+A0h] [rbp-68h]
  const char *v11; // [rsp+A8h] [rbp-60h] BYREF
  char v12; // [rsp+B0h] [rbp-58h]
  __int64 v13; // [rsp+B8h] [rbp-50h]
  const char *v14; // [rsp+C0h] [rbp-48h] BYREF
  char v15; // [rsp+C8h] [rbp-40h]
  __int64 v16; // [rsp+D0h] [rbp-38h]
  const char *v17; // [rsp+D8h] [rbp-30h] BYREF
  char v18; // [rsp+E0h] [rbp-28h]
  __int64 v19; // [rsp+E8h] [rbp-20h]
  const char *v20; // [rsp+F0h] [rbp-18h] BYREF
  char v21; // [rsp+F8h] [rbp-10h]
  __int64 v22; // [rsp+100h] [rbp-8h]
  const char *v23; // [rsp+108h] [rbp+0h] BYREF
  char v24; // [rsp+110h] [rbp+8h]
  __int64 v25; // [rsp+118h] [rbp+10h]
  const char *v26; // [rsp+120h] [rbp+18h] BYREF
  char v27; // [rsp+128h] [rbp+20h]
  __int64 v28; // [rsp+130h] [rbp+28h]
  const char *v29; // [rsp+138h] [rbp+30h] BYREF
  char v30; // [rsp+140h] [rbp+38h]
  __int64 v31; // [rsp+148h] [rbp+40h]
  const char *v32; // [rsp+150h] [rbp+48h] BYREF
  char v33; // [rsp+158h] [rbp+50h]
  __int64 v34; // [rsp+160h] [rbp+58h]
  const char *v35; // [rsp+168h] [rbp+60h] BYREF
  char v36; // [rsp+170h] [rbp+68h]
  __int64 v37; // [rsp+178h] [rbp+70h]
  const char *v38; // [rsp+180h] [rbp+78h] BYREF
  char v39; // [rsp+188h] [rbp+80h]
  __int64 v40; // [rsp+190h] [rbp+88h]
  const char *v41; // [rsp+198h] [rbp+90h] BYREF
  char v42; // [rsp+1A0h] [rbp+98h]
  __int64 v43; // [rsp+1A8h] [rbp+A0h]
  const char *v44; // [rsp+1B0h] [rbp+A8h] BYREF
  char v45; // [rsp+1B8h] [rbp+B0h]
  __int64 v46; // [rsp+1C0h] [rbp+B8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    v36 = 13;
    v35 = "isInDMARegion";
    v39 = 22;
    v37 = a1 + 29;
    v6 = 25;
    v38 = "attemptInstallSEAInbox";
    v40 = a1 + 24;
    v5 = "wasSEAPreviouslyInstalled";
    v7 = a1 + 28;
    v8 = "isSEAInstalled";
    v10 = a1 + 27;
    v11 = "isWPRInstalled";
    v13 = a1 + 26;
    v14 = "isWEPInstalled";
    v16 = a1 + 25;
    v17 = "attemptInstallSEA";
    v19 = a1 + 23;
    v20 = "attemptInstallWPRInbox";
    v22 = a1 + 22;
    v23 = "attemptInstallWPR";
    v25 = a1 + 21;
    v26 = "attemptInstallWEP";
    v28 = a1 + 20;
    v29 = "isLockWidgetCanvasDisabledByUser";
    v31 = a1 + 19;
    v32 = "isLockWidgetCanvasDisabledByPolicy";
    v34 = a1 + 18;
    v44 = "keyCapabilityAdded";
    v46 = a1 + 17;
    v41 = "keyCreated";
    v43 = a1 + 16;
    v9 = 14;
    v12 = 14;
    v15 = 14;
    v18 = 17;
    v21 = 22;
    v24 = 17;
    v27 = 17;
    v30 = 32;
    v33 = 34;
    v45 = 18;
    v42 = 10;
    tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v41);
    tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v44);
    return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             a2,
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
             (__int64)&v38,
             (__int64)&v35);
  }
  else
  {
    v24 = 14;
    v15 = 17;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480066>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55480066>::GetImpl'::`2'::impl) )
    {
      v33 = 13;
      v32 = "isInDMARegion";
      v30 = 22;
      v34 = a1 + 29;
      v27 = 25;
      v29 = "attemptInstallSEAInbox";
      v28 = a1 + 28;
      v31 = a1 + 24;
      v26 = "wasSEAPreviouslyInstalled";
      v23 = "isSEAInstalled";
      v20 = "isWPRInstalled";
      v17 = "isWEPInstalled";
      v14 = "attemptInstallSEA";
      v11 = "attemptInstallWPRInbox";
      v13 = a1 + 22;
      v8 = "attemptInstallWPR";
      v10 = a1 + 21;
      v5 = "attemptInstallWEP";
      v7 = a1 + 20;
      v38 = "keyCapabilityAdded";
      v40 = a1 + 17;
      v35 = "keyCreated";
      v37 = a1 + 16;
      v25 = a1 + 27;
      v21 = 14;
      v22 = a1 + 26;
      v18 = 14;
      v19 = a1 + 25;
      v16 = a1 + 23;
      v12 = 22;
      v9 = 17;
      v6 = 17;
      v39 = 18;
      v36 = 10;
      return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
               a2,
               (__int64)&v35,
               (__int64)&v38,
               (__int64)&v5,
               (__int64)&v8,
               (__int64)&v11,
               (__int64)&v14,
               (__int64)&v17,
               (__int64)&v20,
               (__int64)&v23,
               (__int64)&v26,
               (__int64)&v29,
               (__int64)&v32);
    }
    else
    {
      v33 = 25;
      v32 = "wasSEAPreviouslyInstalled";
      v34 = a1 + 28;
      v29 = "isSEAInstalled";
      v30 = 14;
      v26 = "isWPRInstalled";
      v31 = a1 + 27;
      v23 = "isWEPInstalled";
      v27 = 14;
      v20 = "attemptInstallSEA";
      v17 = "attemptInstallWPRInbox";
      v19 = a1 + 22;
      v14 = "attemptInstallWPR";
      v16 = a1 + 21;
      v11 = "attemptInstallWEP";
      v13 = a1 + 20;
      v8 = "keyCapabilityAdded";
      v10 = a1 + 17;
      v5 = "keyCreated";
      v7 = a1 + 16;
      v28 = a1 + 26;
      v25 = a1 + 25;
      v21 = 17;
      v22 = a1 + 23;
      v18 = 22;
      v12 = 17;
      v9 = 18;
      v6 = 10;
      return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
               a2,
               (__int64)&v5,
               (__int64)&v8,
               (__int64)&v11,
               (__int64)&v14,
               (__int64)&v17,
               (__int64)&v20,
               (__int64)&v23,
               (__int64)&v26,
               (__int64)&v29,
               (__int64)&v32);
    }
  }
}
