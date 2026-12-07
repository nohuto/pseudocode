/*
 * XREFs of ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ
 * Callers:
 *     ?get_ImageLocation@CSplashScreen@@UEAAJPEAURect@Foundation@Windows@@@Z
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z
 *     ?OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSplashScreen::_get_ImageLocationInternal(__int64 a1, __int64 a2)
{
  CTaskWindow **v4; // rcx
  CTaskWindow *v5; // rcx
  __int64 (__fastcall *v6)(CTaskWindow *); // rax
  __int64 NativeWindow; // rax
  __int64 v8; // rbx
  int v9; // xmm1_4
  int v10; // ebx
  int v11; // ecx
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // r8d
  int v22; // eax
  int v23; // ecx
  int v24; // r8d
  int v25; // eax
  int v26; // ecx
  int v27; // r8d
  int v28; // eax
  int v29; // ecx
  int v30; // r8d
  int LegacyModernScaleFactor; // ebx
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  int v40; // edx
  int nNumerator; // [rsp+20h] [rbp-40h] BYREF
  int v42; // [rsp+24h] [rbp-3Ch]
  void **v43; // [rsp+28h] [rbp-38h] BYREF
  int v44; // [rsp+30h] [rbp-30h]
  int v45; // [rsp+34h] [rbp-2Ch]
  __int64 v46; // [rsp+38h] [rbp-28h]
  int nDenominator; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+48h] [rbp-18h] BYREF
  float v49; // [rsp+50h] [rbp-10h]
  float v50; // [rsp+54h] [rbp-Ch]

  v4 = *(CTaskWindow ***)(a1 + 96);
  if ( !((__int64)(*(_QWORD *)(a1 + 104) - (_QWORD)v4) >> 3)
    || ((v5 = *v4,
         v6 = *(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)v5 + 32LL),
         v6 != CTaskWindow::GetNativeWindow)
      ? (NativeWindow = ((__int64 (*)(void))v6)())
      : (NativeWindow = CTaskWindow::GetNativeWindow(v5)),
        (v8 = NativeWindow) == 0) )
  {
    v8 = *(_QWORD *)(a1 + 144);
  }
  nNumerator = 0;
  GetSystemScaleFactorForWindow(v8, (__int64)&nNumerator);
  v42 = 0;
  GetOverrideScaleFactorForWindow(v8);
  v9 = *(_DWORD *)(a1 + 136);
  v43 = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v45 = v9;
  v48 = 0LL;
  v46 = 0LL;
  v44 = *(_DWORD *)(a1 + 132);
  nDenominator = nNumerator;
  SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation((__int64)&v43, (float *)&v48);
  v10 = nDenominator;
  v11 = (int)*(float *)&v48;
  v12 = nDenominator;
  *(_OWORD *)a2 = 0LL;
  v13 = MulDiv(v11, 100, v12);
  v14 = (int)*((float *)&v48 + 1);
  *(float *)a2 = (float)v13;
  v15 = MulDiv(v14, 100, v10);
  v16 = (int)v49;
  *(float *)(a2 + 4) = (float)v15;
  v17 = MulDiv(v16, 100, v10);
  v18 = (int)v50;
  *(float *)(a2 + 8) = (float)v17;
  v19 = MulDiv(v18, 100, v10);
  v20 = v42;
  *(float *)(a2 + 12) = (float)v19;
  if ( v20 != 100 )
  {
    v22 = MulDiv((int)*(float *)a2, 100, v20);
    v23 = (int)*(float *)(a2 + 4);
    v24 = v42;
    *(float *)a2 = (float)v22;
    v25 = MulDiv(v23, 100, v24);
    v26 = (int)*(float *)(a2 + 8);
    v27 = v42;
    *(float *)(a2 + 4) = (float)v25;
    v28 = MulDiv(v26, 100, v27);
    v29 = (int)*(float *)(a2 + 12);
    v30 = v42;
    *(float *)(a2 + 8) = (float)v28;
    *(float *)(a2 + 12) = (float)MulDiv(v29, 100, v30);
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    LegacyModernScaleFactor = GetLegacyModernScaleFactor((unsigned int)nNumerator);
    v32 = MulDiv((int)*(float *)a2, nNumerator, LegacyModernScaleFactor);
    v33 = (int)*(float *)(a2 + 4);
    v34 = nNumerator;
    *(float *)a2 = (float)v32;
    v35 = MulDiv(v33, v34, LegacyModernScaleFactor);
    v36 = (int)*(float *)(a2 + 8);
    v37 = nNumerator;
    *(float *)(a2 + 4) = (float)v35;
    v38 = MulDiv(v36, v37, LegacyModernScaleFactor);
    v39 = (int)*(float *)(a2 + 12);
    v40 = nNumerator;
    *(float *)(a2 + 8) = (float)v38;
    *(float *)(a2 + 12) = (float)MulDiv(v39, v40, LegacyModernScaleFactor);
  }
  return a2;
}
