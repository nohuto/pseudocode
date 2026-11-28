/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180440A9C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804451B0 (-serialize@-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEAVout.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@V12@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@000$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z @ 0x18043F770 (--$process@V-$nvp@AEAI@tson@@V12@V12@V12@V-$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32_ea_18043F770.c)
 */

__int64 __fastcall _tip_FileExplorerColumnFilterPopupTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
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
  __int64 v48; // [rsp+210h] [rbp+E8h] BYREF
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

  v4 = 15;
  v3 = "loadingCanceled";
  v7 = 15;
  v5 = a1 + 72;
  v6 = "loadingStopTime";
  v8 = a1 + 64;
  v9 = "loadingStartTime";
  v11 = a1 + 56;
  v12 = "filterSelectionRenderResult";
  v14 = a1 + 48;
  v15 = (__int64)"filterPopupOpenResult";
  v17 = a1 + 44;
  v18 = (__int64)"filterSelectionRenderAttempted";
  v20 = a1 + 41;
  v21 = (__int64)"filterPopupCloseAttempted";
  v23 = a1 + 40;
  v24 = (__int64)"filterSelectionRenderRequested";
  v26 = a1 + 39;
  v27 = (__int64)"filterPopupDismissedWithoutSelection";
  v29 = a1 + 38;
  v30 = (__int64)"selectionStateChanged";
  v32 = a1 + 37;
  v33 = (__int64)"selectionInteractionOccurred";
  v35 = a1 + 36;
  v36 = (__int64)"filterPopupDismissedByCancellation";
  v38 = a1 + 35;
  v39 = (__int64)"filterPopupClosed";
  v41 = a1 + 34;
  v42 = (__int64)"filterPopupDismissed";
  v44 = a1 + 33;
  v45 = (__int64)"filterPopupOpened";
  v47 = a1 + 32;
  v48 = (__int64)"finalCheckedItemCount";
  v50 = a1 + 28;
  v10 = 16;
  v13 = 27;
  v16 = 21;
  v19 = 30;
  v22 = 25;
  v25 = 30;
  v28 = 36;
  v31 = 21;
  v34 = 28;
  v37 = 34;
  v40 = 17;
  v43 = 20;
  v46 = 17;
  v49 = 21;
  v52 = 23;
  v51 = "initialCheckedItemCount";
  v55 = 15;
  v53 = a1 + 24;
  v58 = 18;
  v54 = "loadedItemCount";
  v56 = a1 + 20;
  v57 = "availableItemCount";
  v59 = a1 + 16;
  return tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>,tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>,tson::nvp<bool &>>(
           a2,
           (__int64 *)&v57,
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
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
