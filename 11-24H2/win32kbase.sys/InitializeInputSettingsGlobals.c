/*
 * XREFs of ?InitializeInputSettingsGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall InitializeInputSettingsGlobals(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v6; // xmm1
  __int128 v7; // [rsp+28h] [rbp-E0h]
  __int128 Src_8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+48h] [rbp-C0h]
  __int128 v10; // [rsp+58h] [rbp-B0h]
  const wchar_t *v11; // [rsp+68h] [rbp-A0h]
  __int64 v12; // [rsp+70h] [rbp-98h]
  const wchar_t *v13; // [rsp+78h] [rbp-90h]
  __int64 v14; // [rsp+80h] [rbp-88h]
  const wchar_t *v15; // [rsp+88h] [rbp-80h]
  int v16; // [rsp+90h] [rbp-78h]
  int v17; // [rsp+94h] [rbp-74h]
  const wchar_t *v18; // [rsp+98h] [rbp-70h]
  int v19; // [rsp+A0h] [rbp-68h]
  int v20; // [rsp+A4h] [rbp-64h]
  const wchar_t *v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-58h]
  const wchar_t *v23; // [rsp+B8h] [rbp-50h]
  int v24; // [rsp+C0h] [rbp-48h]
  int v25; // [rsp+C4h] [rbp-44h]
  const wchar_t *v26; // [rsp+C8h] [rbp-40h]
  int v27; // [rsp+D0h] [rbp-38h]
  int v28; // [rsp+D4h] [rbp-34h]
  const wchar_t *v29; // [rsp+D8h] [rbp-30h]
  const wchar_t *v30; // [rsp+E0h] [rbp-28h]
  const wchar_t *v31; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v32; // [rsp+F0h] [rbp-18h]
  const wchar_t *v33; // [rsp+F8h] [rbp-10h]
  int v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+104h] [rbp-4h]
  const wchar_t *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  const wchar_t *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  const wchar_t *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  const wchar_t *v42; // [rsp+138h] [rbp+30h]
  int v43; // [rsp+140h] [rbp+38h]
  int v44; // [rsp+144h] [rbp+3Ch]
  const wchar_t *v45; // [rsp+148h] [rbp+40h]
  int v46; // [rsp+150h] [rbp+48h]
  int v47; // [rsp+154h] [rbp+4Ch]
  const wchar_t *v48; // [rsp+158h] [rbp+50h]
  int v49; // [rsp+160h] [rbp+58h]
  int v50; // [rsp+164h] [rbp+5Ch]
  const wchar_t *v51; // [rsp+168h] [rbp+60h]
  int v52; // [rsp+170h] [rbp+68h]
  int v53; // [rsp+174h] [rbp+6Ch]
  const wchar_t *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]

  *((_QWORD *)&Src_8 + 1) = 0LL;
  v30 = 0LL;
  v2 = W32GetUserSessionState(a1, a2) + 18448;
  v32 = 0LL;
  *((_QWORD *)&v9 + 1) = 0x100000001LL;
  *(_QWORD *)&Src_8 = L"PanningDisabled";
  *(_QWORD *)&v9 = L"Inertia";
  *(_QWORD *)&v10 = L"Bouncing";
  v11 = L"Friction";
  v13 = L"TouchModeN_DtapDist";
  v15 = L"TouchModeN_DtapTime";
  v18 = L"TouchGate";
  v21 = L"TouchModeN_HoldTime_Animation";
  v23 = L"TouchModeN_HoldTime_BeforeAnimation";
  v26 = L"TouchMode_hold";
  v29 = L"Mobile_Inertia_Enabled";
  v31 = L"Minimum_Velocity";
  v33 = L"Thumb_Flick_Enabled";
  v36 = L"Left_Edgy_Enabled";
  v38 = L"Right_Edgy_Enabled";
  v40 = L"DualPressAndHold_Enabled";
  *((_QWORD *)&v10 + 1) = 0x100000001LL;
  v12 = 0x3200000032LL;
  v14 = 0x3200000032LL;
  v16 = 50;
  v17 = 50;
  v19 = 1;
  v20 = 1;
  v22 = 0x3200000032LL;
  v24 = 50;
  v25 = 50;
  v27 = 1;
  v28 = 1;
  v34 = 1;
  v35 = 1;
  v37 = 0x100000001LL;
  v39 = 0x100000001LL;
  v41 = 0x100000001LL;
  memmove((void *)v2, &Src_8, 0x100uLL);
  *(_QWORD *)(v2 + 264) = v2;
  *(_QWORD *)(v2 + 272) = L"MultiTouchEnabled";
  *(_DWORD *)(v2 + 280) = 1;
  *(_DWORD *)(v2 + 284) = 1;
  *(_QWORD *)(v2 + 296) = v2 + 272;
  *(_QWORD *)&Src_8 = L"AAPThreshold";
  *((_QWORD *)&Src_8 + 1) = 0x200000002LL;
  *((_QWORD *)&v10 + 1) = 0x3200000032LL;
  *(_QWORD *)&v9 = L"CursorSpeed";
  *((_QWORD *)&v9 + 1) = 0xA0000000ALL;
  v12 = 0x3200000032LL;
  *(_QWORD *)&v10 = L"FeedbackIntensity";
  v11 = L"ClickForceSensitivity";
  v13 = L"LeaveOnWithMouse";
  v15 = L"FeedbackEnabled";
  v18 = L"TapsEnabled";
  v21 = L"TapAndDrag";
  v23 = L"TwoFingerTapEnabled";
  v26 = L"RightClickZoneEnabled";
  v29 = L"HonorMouseAccelSetting";
  v31 = L"PanEnabled";
  v33 = L"ZoomEnabled";
  v36 = L"ScrollDirection";
  v38 = L"RightClickZoneWidth";
  v40 = L"RightClickZoneHeight";
  v42 = L"EdgeAutoPanningEnabled";
  v45 = L"BoostedPanningEnabled";
  v48 = L"PanSensitivity";
  v51 = L"ZoomSensitivity";
  v54 = L"SingleFingerPanMode";
  v14 = 0x100000001LL;
  v16 = 1;
  v17 = 1;
  v19 = 1;
  v20 = 1;
  v22 = 0x100000001LL;
  v24 = 1;
  v25 = 1;
  v27 = 1;
  v28 = 1;
  v30 = 0LL;
  v32 = 0x100000001LL;
  v34 = 1;
  v35 = 1;
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v43 = 1;
  v44 = 1;
  v46 = 1;
  v47 = 1;
  v49 = 50;
  v50 = 50;
  v52 = 50;
  v53 = 50;
  v55 = 0LL;
  memmove((void *)(v2 + 304), &Src_8, 0x150uLL);
  *(_QWORD *)(v2 + 648) = v2 + 304;
  *((_QWORD *)&v10 + 1) = 0x12C0000012CLL;
  *(_QWORD *)&Src_8 = L"Splash";
  *(_QWORD *)&v9 = L"DblDist";
  v14 = 0x12C0000012CLL;
  *(_QWORD *)&v10 = L"DblTime";
  v11 = L"TapTime";
  *((_QWORD *)&Src_8 + 1) = 0x3200000032LL;
  v12 = 0x6400000064LL;
  v13 = L"WaitTime";
  v15 = L"HoldTime";
  v16 = 2300;
  v17 = 2300;
  v18 = L"FlickMode";
  v21 = L"FlickTolerance";
  v23 = L"LeftEdgyEnabled";
  v26 = L"RightEdgyEnabled";
  *((_QWORD *)&v9 + 1) = 0x3200000032LL;
  v19 = 1;
  v20 = 1;
  v22 = 0x3200000032LL;
  v24 = 1;
  v25 = 1;
  v27 = 1;
  v28 = 1;
  memmove((void *)(v2 + 784), &Src_8, 0xA0uLL);
  *(_QWORD *)(v2 + 952) = v2 + 784;
  *(_QWORD *)&Src_8 = L"Left";
  *((_QWORD *)&Src_8 + 1) = 0x4846455758C33841LL;
  *((_QWORD *)&v9 + 1) = L"UpLeft";
  v11 = L"Up";
  v14 = (__int64)L"UpRight";
  v18 = L"Right";
  *(_QWORD *)&v9 = 0x9F7145B888BB26B8uLL;
  *(_QWORD *)&v10 = 0x47F38E42CEFA51BCLL;
  *((_QWORD *)&v10 + 1) = 0xEBDFECA56A8CB1ACuLL;
  v12 = 0x450285124653D974LL;
  v13 = (const wchar_t *)0x8090833CF6D41AA0LL;
  v15 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v16 = 1787605420;
  v17 = -337646427;
  v19 = -1033389858;
  v20 = 1336411790;
  v21 = (const wchar_t *)0x4E301EF93B324FABLL;
  v23 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v22 = (__int64)L"DownRight";
  v31 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v26 = L"Down";
  v30 = L"DownLeft";
  v24 = 1787605420;
  v25 = -337646427;
  v27 = 1142583377;
  v28 = 1129805542;
  v29 = (const wchar_t *)0xF7C82D37F0853D9BLL;
  v32 = 0xEBDFECA56A8CB1ACuLL;
  memmove((void *)(v2 + 960), &Src_8, 0xC0uLL);
  *(_QWORD *)(v2 + 1160) = v2 + 960;
  *((_QWORD *)&Src_8 + 1) = 0x800000008LL;
  *(_QWORD *)&Src_8 = L"Latency";
  *(_QWORD *)&v9 = L"SampleTime";
  *((_QWORD *)&v9 + 1) = 0x800000008LL;
  *(_QWORD *)&v10 = L"UseHWTimeStamp";
  v3 = v9;
  DWORD2(v10) = 1;
  *(_OWORD *)(v2 + 1168) = Src_8;
  HIDWORD(v10) = 1;
  v4 = v10;
  *((_QWORD *)&Src_8 + 1) = 0LL;
  *(_OWORD *)(v2 + 1184) = v3;
  DWORD2(v9) = 1;
  *(_OWORD *)(v2 + 1200) = v4;
  *(_QWORD *)(v2 + 1224) = v2 + 1168;
  *(_QWORD *)&Src_8 = L"SguiMode";
  *(_QWORD *)&v9 = L"HoldMode";
  *(_QWORD *)&v10 = L"MouseInputResolutionX";
  v11 = L"MouseInputResolutionY";
  v13 = L"MouseInputFrequency";
  v15 = L"EraseEnable";
  v18 = L"RightMaskEnable";
  HIDWORD(v9) = 1;
  *((_QWORD *)&v10 + 1) = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v16 = 1;
  v17 = 1;
  v19 = 1;
  v20 = 1;
  memmove((void *)(v2 + 656), &Src_8, 0x70uLL);
  *(_QWORD *)(v2 + 776) = v2 + 656;
  *(_QWORD *)&v7 = L"Color";
  *((_QWORD *)&v7 + 1) = 0x8000000080000000uLL;
  *(_OWORD *)(v2 + 1232) = v7;
  *(_QWORD *)(v2 + 1256) = v2 + 1232;
  result = 0LL;
  *(_DWORD *)(v2 + 1320) = 16;
  *(_DWORD *)(v2 + 1324) = 8;
  *(_DWORD *)(v2 + 1328) = 8;
  *(_QWORD *)(v2 + 1332) = 1LL;
  *(_QWORD *)(v2 + 1340) = 105LL;
  *(_QWORD *)(v2 + 1348) = 8229LL;
  *(_QWORD *)(v2 + 1356) = 175LL;
  *(_QWORD *)(v2 + 1364) = 33LL;
  *(__m128i *)(v2 + 1264) = _mm_load_si128((const __m128i *)&_xmm);
  *((_QWORD *)&v9 + 1) = 1LL;
  *(double *)&v10 = DOUBLE_0_5;
  *(double *)&v9 = DOUBLE_0_5;
  v11 = *(const wchar_t **)&DOUBLE_0_5;
  *((_QWORD *)&v10 + 1) = 1LL;
  v6 = v10;
  *(_OWORD *)(v2 + 1280) = v9;
  *(_QWORD *)&v4 = v11;
  *(_OWORD *)(v2 + 1296) = v6;
  *(_QWORD *)(v2 + 1312) = v4;
  return result;
}
