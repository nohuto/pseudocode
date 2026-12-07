/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SearchHideTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAW4SearchAppState@@@2@V32@V32@V32@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000$$QEAV?$nvp@AEAW4SearchAppState@@@1@111000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_SearchHideTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v3; // [rsp+90h] [rbp-80h] BYREF
  char v4; // [rsp+98h] [rbp-78h]
  __int64 v5; // [rsp+A0h] [rbp-70h]
  const char *v6; // [rsp+A8h] [rbp-68h] BYREF
  char v7; // [rsp+B0h] [rbp-60h]
  __int64 v8; // [rsp+B8h] [rbp-58h]
  const char *v9; // [rsp+C0h] [rbp-50h] BYREF
  char v10; // [rsp+C8h] [rbp-48h]
  __int64 v11; // [rsp+D0h] [rbp-40h]
  const char *v12; // [rsp+D8h] [rbp-38h] BYREF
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
  __int64 v45; // [rsp+1E0h] [rbp+D0h] BYREF
  char v46; // [rsp+1E8h] [rbp+D8h]
  __int64 v47; // [rsp+1F0h] [rbp+E0h]
  __int64 v48; // [rsp+1F8h] [rbp+E8h] BYREF
  char v49; // [rsp+200h] [rbp+F0h]
  __int64 v50; // [rsp+208h] [rbp+F8h]
  __int64 v51; // [rsp+210h] [rbp+100h] BYREF
  char v52; // [rsp+218h] [rbp+108h]
  __int64 v53; // [rsp+220h] [rbp+110h]

  v7 = 9;
  v6 = "sessionId";
  v10 = 43;
  v8 = a1 + 48;
  v9 = "navigation_level_inactive_during_suspension";
  v11 = a1 + 46;
  v12 = "navigation_level_active_during_suspension";
  v14 = a1 + 45;
  v15 = (__int64)"view_visible_during_suspension";
  v17 = a1 + 44;
  v18 = (__int64)"state_during_last_resort_suspension_timer";
  v20 = a1 + 40;
  v21 = (__int64)"state_during_view_consolidation";
  v23 = a1 + 36;
  v24 = (__int64)"state_during_hide_request_timer";
  v26 = a1 + 32;
  v27 = (__int64)"initial_state";
  v29 = a1 + 28;
  v30 = (__int64)"already_hidden";
  v32 = a1 + 24;
  v33 = (__int64)"view_visibility_revoked";
  v35 = a1 + 23;
  v36 = (__int64)"view_destroyed";
  v38 = a1 + 22;
  v39 = (__int64)"activated_while_hiding";
  v41 = a1 + 21;
  v42 = (__int64)"suspend_timer_expired";
  v44 = a1 + 20;
  v45 = (__int64)"hide_view_timer_expired";
  v47 = a1 + 19;
  v48 = (__int64)"suspended";
  v50 = a1 + 18;
  v51 = (__int64)"view_cloaked";
  v53 = a1 + 17;
  v13 = 41;
  v16 = 30;
  v19 = 41;
  v22 = 31;
  v25 = 31;
  v28 = 13;
  v31 = 14;
  v34 = 23;
  v37 = 14;
  v40 = 22;
  v43 = 21;
  v46 = 23;
  v49 = 9;
  v52 = 12;
  v4 = 15;
  v3 = "shell_initiated";
  v5 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v3);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum SearchAppState &>,tson::nvp<enum SearchAppState &>,tson::nvp<enum SearchAppState &>,tson::nvp<enum SearchAppState &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v51,
    (__int64)&v48,
    (__int64)&v45,
    (__int64)&v42,
    (__int64)&v39,
    (__int64)&v36,
    (__int64)&v33,
    (__int64)&v30,
    &v27,
    (__int64)&v24,
    (__int64)&v21,
    &v18,
    (__int64)&v15,
    (__int64)&v12,
    (__int64)&v9,
    (__int64)&v6);
}
