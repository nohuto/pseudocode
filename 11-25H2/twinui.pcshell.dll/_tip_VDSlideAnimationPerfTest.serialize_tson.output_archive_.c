/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_VDSlideAnimationPerfTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_VDSlideAnimationPerfTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v5; // [rsp+30h] [rbp-D0h] BYREF
  char v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+40h] [rbp-C0h]
  const char *v8; // [rsp+48h] [rbp-B8h] BYREF
  char v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  const char *v11; // [rsp+60h] [rbp-A0h] BYREF
  char v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  const char *v14; // [rsp+78h] [rbp-88h] BYREF
  char v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  const char *v17; // [rsp+90h] [rbp-70h] BYREF
  char v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  const char *v20; // [rsp+A8h] [rbp-58h] BYREF
  char v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h] BYREF
  char v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  const char *v26; // [rsp+D8h] [rbp-28h] BYREF
  char v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  const char *v29; // [rsp+F0h] [rbp-10h] BYREF
  char v30; // [rsp+F8h] [rbp-8h]
  __int64 v31; // [rsp+100h] [rbp+0h]
  const char *v32; // [rsp+108h] [rbp+8h] BYREF
  char v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  const char *v35; // [rsp+120h] [rbp+20h] BYREF
  char v36; // [rsp+128h] [rbp+28h]
  __int64 v37; // [rsp+130h] [rbp+30h]

  v27 = 31;
  v26 = "failedToMakeBackgroundThumbnail";
  v30 = 15;
  v28 = a1 + 25;
  v33 = 18;
  v29 = "focusNotChanged";
  v36 = 35;
  v31 = a1 + 24;
  v32 = "animationNotNeeded";
  v34 = a1 + 22;
  v35 = "isReadyForRemoteSwitchWithAnimation";
  v37 = a1 + 23;
  v23 = "DCompThumbnailAnimationType";
  v25 = a1 + 32;
  v20 = "failedToAnimate";
  v22 = a1 + 21;
  v17 = "failedToCommitAnimation";
  v19 = a1 + 20;
  v14 = "failedToSwitchDesktop";
  v16 = a1 + 19;
  v11 = "failedToCreateAdjacentDesktop";
  v13 = a1 + 18;
  v8 = "failedToAddWindowIntoCollection";
  v10 = a1 + 17;
  v5 = "failedToInitializeHotkeyWindow";
  v7 = a1 + 16;
  v24 = 27;
  v21 = 15;
  v18 = 23;
  v15 = 21;
  v12 = 29;
  v9 = 31;
  v6 = 30;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v8);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v11);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v14);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v17);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v20);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v23);
  *((_BYTE *)a2 + 8) = 10;
  *(_QWORD *)a2 = "switchType";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 64));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v35,
           (__int64)&v32,
           (__int64)&v29,
           (__int64)&v26);
}
