/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ToggleDashboardUsingSwipe@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

void __fastcall _tip_ToggleDashboardUsingSwipe::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v2; // [rsp+60h] [rbp-A0h] BYREF
  char v3; // [rsp+68h] [rbp-98h]
  __int64 v4; // [rsp+70h] [rbp-90h]
  __int64 v5; // [rsp+78h] [rbp-88h] BYREF
  char v6; // [rsp+80h] [rbp-80h]
  __int64 v7; // [rsp+88h] [rbp-78h]
  __int64 v8; // [rsp+90h] [rbp-70h] BYREF
  char v9; // [rsp+98h] [rbp-68h]
  __int64 v10; // [rsp+A0h] [rbp-60h]
  __int64 v11; // [rsp+A8h] [rbp-58h] BYREF
  char v12; // [rsp+B0h] [rbp-50h]
  __int64 v13; // [rsp+B8h] [rbp-48h]
  __int64 v14; // [rsp+C0h] [rbp-40h] BYREF
  char v15; // [rsp+C8h] [rbp-38h]
  __int64 v16; // [rsp+D0h] [rbp-30h]
  __int64 v17; // [rsp+D8h] [rbp-28h] BYREF
  char v18; // [rsp+E0h] [rbp-20h]
  __int64 v19; // [rsp+E8h] [rbp-18h]
  __int64 v20; // [rsp+F0h] [rbp-10h] BYREF
  char v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h] BYREF
  char v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  const char *v26; // [rsp+120h] [rbp+20h] BYREF
  char v27; // [rsp+128h] [rbp+28h]
  __int64 v28; // [rsp+130h] [rbp+30h]
  const char *v29; // [rsp+138h] [rbp+38h] BYREF
  char v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  const char *v32; // [rsp+150h] [rbp+50h] BYREF
  char v33; // [rsp+158h] [rbp+58h]
  __int64 v34; // [rsp+160h] [rbp+60h]

  v3 = 15;
  v2 = (__int64)"packageFullName";
  v6 = 9;
  v4 = a1 + 32;
  v9 = 9;
  v5 = (__int64)"continued";
  v12 = 17;
  v7 = a1 + 25;
  v15 = 17;
  v8 = (__int64)"committed";
  v10 = a1 + 24;
  v11 = (__int64)"cancelSwipeFailed";
  v13 = a1 + 23;
  v14 = (__int64)"commitSwipeFailed";
  v16 = a1 + 22;
  v17 = (__int64)"continueSwipeFailed";
  v19 = a1 + 21;
  v20 = (__int64)"startSwipeFailed";
  v22 = a1 + 20;
  v23 = (__int64)"isSwipeExtensionNull";
  v25 = a1 + 19;
  v26 = "isHidden";
  v28 = a1 + 18;
  v29 = "isVisible";
  v31 = a1 + 17;
  v32 = "canceled";
  v34 = a1 + 16;
  v18 = 19;
  v21 = 16;
  v24 = 20;
  v27 = 8;
  v30 = 9;
  v33 = 8;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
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
    (__int64)&v2);
}
