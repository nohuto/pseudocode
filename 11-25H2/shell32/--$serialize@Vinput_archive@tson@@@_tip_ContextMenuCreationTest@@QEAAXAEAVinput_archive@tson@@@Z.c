/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801CFDB8
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802FA5E0 (-deserialize@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@0000000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x18020BDE8 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@.c)
 */

__int64 __fastcall _tip_ContextMenuCreationTest::serialize<tson::input_archive>(__int64 a1, int a2)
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
  const char *v12; // [rsp+F0h] [rbp-38h] BYREF
  char v13; // [rsp+F8h] [rbp-30h]
  __int64 v14; // [rsp+100h] [rbp-28h]
  const char *v15; // [rsp+108h] [rbp-20h] BYREF
  char v16; // [rsp+110h] [rbp-18h]
  __int64 v17; // [rsp+118h] [rbp-10h]
  const char *v18; // [rsp+120h] [rbp-8h] BYREF
  char v19; // [rsp+128h] [rbp+0h]
  __int64 v20; // [rsp+130h] [rbp+8h]
  const char *v21; // [rsp+138h] [rbp+10h] BYREF
  char v22; // [rsp+140h] [rbp+18h]
  __int64 v23; // [rsp+148h] [rbp+20h]
  const char *v24; // [rsp+150h] [rbp+28h] BYREF
  char v25; // [rsp+158h] [rbp+30h]
  __int64 v26; // [rsp+160h] [rbp+38h]
  const char *v27; // [rsp+168h] [rbp+40h] BYREF
  char v28; // [rsp+170h] [rbp+48h]
  __int64 v29; // [rsp+178h] [rbp+50h]
  const char *v30; // [rsp+180h] [rbp+58h] BYREF
  char v31; // [rsp+188h] [rbp+60h]
  __int64 v32; // [rsp+190h] [rbp+68h]
  const char *v33; // [rsp+198h] [rbp+70h] BYREF
  char v34; // [rsp+1A0h] [rbp+78h]
  __int64 v35; // [rsp+1A8h] [rbp+80h]
  const char *v36; // [rsp+1B0h] [rbp+88h] BYREF
  char v37; // [rsp+1B8h] [rbp+90h]
  __int64 v38; // [rsp+1C0h] [rbp+98h]
  const char *v39; // [rsp+1C8h] [rbp+A0h] BYREF
  char v40; // [rsp+1D0h] [rbp+A8h]
  __int64 v41; // [rsp+1D8h] [rbp+B0h]
  const char *v42; // [rsp+1E0h] [rbp+B8h] BYREF
  char v43; // [rsp+1E8h] [rbp+C0h]
  __int64 v44; // [rsp+1F0h] [rbp+C8h]
  const char *v45; // [rsp+1F8h] [rbp+D0h] BYREF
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
  const char *v57; // [rsp+258h] [rbp+130h] BYREF
  char v58; // [rsp+260h] [rbp+138h]
  __int64 v59; // [rsp+268h] [rbp+140h]

  v4 = 23;
  v3 = "spotlightRejuvException";
  v7 = 15;
  v5 = a1 + 40;
  v6 = "isSpotlightIcon";
  v8 = a1 + 39;
  v9 = "menuDismissed";
  v11 = a1 + 38;
  v12 = "alreadyTimedOut";
  v14 = a1 + 37;
  v15 = "userSuppressedMiniMenu";
  v17 = a1 + 36;
  v18 = "classicMenuCreationStarted";
  v20 = a1 + 35;
  v21 = "isRetryTimeOut";
  v23 = a1 + 34;
  v24 = "shouldShowXamlMenu";
  v26 = a1 + 33;
  v27 = "isXamlIslandAvailable";
  v29 = a1 + 32;
  v30 = "isXamlIslandAllowed";
  v32 = a1 + 31;
  v33 = "isExtensionAvailable";
  v35 = a1 + 30;
  v36 = "isFallbackToClassic";
  v38 = a1 + 29;
  v39 = "filteringCompleted";
  v41 = a1 + 28;
  v42 = "miniMenuCreationStarted";
  v44 = a1 + 27;
  v45 = "classicMenuCreated";
  v47 = a1 + 26;
  v48 = "retryOnClosed";
  v50 = a1 + 25;
  v10 = 13;
  v13 = 15;
  v16 = 22;
  v19 = 26;
  v22 = 14;
  v25 = 18;
  v28 = 21;
  v31 = 19;
  v34 = 20;
  v37 = 19;
  v40 = 18;
  v43 = 23;
  v46 = 18;
  v49 = 13;
  v52 = 19;
  v51 = "miniXamlMenuCreated";
  v55 = 15;
  v53 = a1 + 24;
  v58 = 16;
  v54 = "locationContext";
  v56 = a1 + 20;
  v57 = "miniHMenuCreated";
  v59 = a1 + 16;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (unsigned int)&v57,
           (unsigned int)&v54,
           (unsigned int)&v51,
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
           (__int64)&v3);
}
