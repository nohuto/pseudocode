/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1800E7178
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1800E8B50 (-serialize@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$?RAEAI@output_archive@tson@@QEAAAEAV01@AEAI@Z @ 0x1800E746C (--$-RAEAI@output_archive@tson@@QEAAAEAV01@AEAI@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180215BA4 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@out.c)
 */

__int64 __fastcall _tip_ContextMenuCreationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+80h] [rbp-80h] BYREF
  char v6; // [rsp+88h] [rbp-78h]
  __int64 v7; // [rsp+90h] [rbp-70h]
  const char *v8; // [rsp+98h] [rbp-68h] BYREF
  char v9; // [rsp+A0h] [rbp-60h]
  __int64 v10; // [rsp+A8h] [rbp-58h]
  const char *v11; // [rsp+B0h] [rbp-50h] BYREF
  char v12; // [rsp+B8h] [rbp-48h]
  __int64 v13; // [rsp+C0h] [rbp-40h]
  const char *v14; // [rsp+C8h] [rbp-38h] BYREF
  char v15; // [rsp+D0h] [rbp-30h]
  __int64 v16; // [rsp+D8h] [rbp-28h]
  const char *v17; // [rsp+E0h] [rbp-20h] BYREF
  char v18; // [rsp+E8h] [rbp-18h]
  __int64 v19; // [rsp+F0h] [rbp-10h]
  const char *v20; // [rsp+F8h] [rbp-8h] BYREF
  char v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+108h] [rbp+8h]
  const char *v23; // [rsp+110h] [rbp+10h] BYREF
  char v24; // [rsp+118h] [rbp+18h]
  __int64 v25; // [rsp+120h] [rbp+20h]
  const char *v26; // [rsp+128h] [rbp+28h] BYREF
  char v27; // [rsp+130h] [rbp+30h]
  __int64 v28; // [rsp+138h] [rbp+38h]
  const char *v29; // [rsp+140h] [rbp+40h] BYREF
  char v30; // [rsp+148h] [rbp+48h]
  __int64 v31; // [rsp+150h] [rbp+50h]
  const char *v32; // [rsp+158h] [rbp+58h] BYREF
  char v33; // [rsp+160h] [rbp+60h]
  __int64 v34; // [rsp+168h] [rbp+68h]
  const char *v35; // [rsp+170h] [rbp+70h] BYREF
  char v36; // [rsp+178h] [rbp+78h]
  __int64 v37; // [rsp+180h] [rbp+80h]
  const char *v38; // [rsp+188h] [rbp+88h] BYREF
  char v39; // [rsp+190h] [rbp+90h]
  __int64 v40; // [rsp+198h] [rbp+98h]
  const char *v41; // [rsp+1A0h] [rbp+A0h] BYREF
  char v42; // [rsp+1A8h] [rbp+A8h]
  __int64 v43; // [rsp+1B0h] [rbp+B0h]
  const char *v44; // [rsp+1B8h] [rbp+B8h] BYREF
  char v45; // [rsp+1C0h] [rbp+C0h]
  __int64 v46; // [rsp+1C8h] [rbp+C8h]
  const char *v47; // [rsp+1D0h] [rbp+D0h] BYREF
  char v48; // [rsp+1D8h] [rbp+D8h]
  __int64 v49; // [rsp+1E0h] [rbp+E0h]
  const char *v50; // [rsp+1E8h] [rbp+E8h] BYREF
  char v51; // [rsp+1F0h] [rbp+F0h]
  __int64 v52; // [rsp+1F8h] [rbp+F8h]
  const char *v53; // [rsp+200h] [rbp+100h] BYREF
  char v54; // [rsp+208h] [rbp+108h]
  __int64 v55; // [rsp+210h] [rbp+110h]
  const char *v56; // [rsp+218h] [rbp+118h] BYREF
  char v57; // [rsp+220h] [rbp+120h]
  __int64 v58; // [rsp+228h] [rbp+128h]

  v18 = 23;
  v17 = "spotlightRejuvException";
  v21 = 15;
  v19 = a1 + 40;
  v24 = 13;
  v20 = "isSpotlightIcon";
  v22 = a1 + 39;
  v23 = "menuDismissed";
  v25 = a1 + 38;
  v26 = "alreadyTimedOut";
  v28 = a1 + 37;
  v29 = "userSuppressedMiniMenu";
  v31 = a1 + 36;
  v32 = "classicMenuCreationStarted";
  v34 = a1 + 35;
  v35 = "isRetryTimeOut";
  v37 = a1 + 34;
  v38 = "shouldShowXamlMenu";
  v40 = a1 + 33;
  v41 = "isXamlIslandAvailable";
  v43 = a1 + 32;
  v44 = "isXamlIslandAllowed";
  v46 = a1 + 31;
  v47 = "isExtensionAvailable";
  v49 = a1 + 30;
  v50 = "isFallbackToClassic";
  v52 = a1 + 29;
  v53 = "filteringCompleted";
  v55 = a1 + 28;
  v56 = "miniMenuCreationStarted";
  v58 = a1 + 27;
  v14 = "classicMenuCreated";
  v16 = a1 + 26;
  v11 = "retryOnClosed";
  v27 = 15;
  v30 = 22;
  v33 = 26;
  v36 = 14;
  v39 = 18;
  v42 = 21;
  v45 = 19;
  v48 = 20;
  v51 = 19;
  v54 = 18;
  v57 = 23;
  v15 = 18;
  v12 = 13;
  v13 = a1 + 25;
  v9 = 19;
  v8 = "miniXamlMenuCreated";
  v10 = a1 + 24;
  v5 = "miniHMenuCreated";
  v7 = a1 + 16;
  v6 = 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v5);
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "locationContext";
  tson::output_archive::operator()<unsigned int &>(a2, a1 + 20);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v8);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v11);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v14);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (unsigned int)&v56,
           (unsigned int)&v53,
           (unsigned int)&v50,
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
           (__int64)&v17);
}
