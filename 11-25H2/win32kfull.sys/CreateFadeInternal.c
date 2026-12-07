/*
 * XREFs of ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartSonar
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromRect
 *     DeleteFadeSprite
 *     GreCreateCompatibleBitmapEx
 *     GreCreateSprite
 *     GreDwmNotifySpriteMonitorChange
 *     InitializeMonitorInfo
 *     memset_0
 *     ScaleDPIRect
 *     xxxSetLayeredWindow
 */

HDC __fastcall CreateFadeInternal(struct tagWND *a1, struct _RECTL *a2, int a3, int a4, unsigned int a5)
{
  struct _RECTL *v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 CompatibleDC; // rax
  __m128i v14; // xmm0
  __int32 v15; // r10d
  __int32 v16; // r8d
  LONG top; // r9d
  __int32 v18; // edx
  LONG left; // eax
  __int32 v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rdx
  Gre::Base *v27; // rcx
  Gre::Base *v28; // rbx
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct SPRITE *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // ebx
  unsigned int v39; // r12d
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  LONG v45; // eax
  unsigned __int16 ScaledLogPixels; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+70h] [rbp-90h]
  _DWORD v49[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int128 v51[5]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v52; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v53[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+120h] [rbp+20h]

  v48 = a3;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserSessionState;
  if ( *(_QWORD *)(UserSessionState + 44192) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(UserSessionState + 44184);
  if ( v11 )
  {
    GreCleanDC(v11);
    GreSetLayout(*(_QWORD *)(v10 + 44184), 0xFFFFFFFFLL, 0LL);
  }
  else
  {
    v12 = W32GetUserSessionState(0LL, v9);
    CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 64LL));
    *(_QWORD *)(v10 + 44184) = CompatibleDC;
    if ( !CompatibleDC )
    {
      return 0LL;
    }
    GreSetDCOwnerEx(CompatibleDC, 0LL, 0LL, 0LL);
  }
  if ( a1 )
  {
    v6 = (struct _RECTL *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  ScaledLogPixels = 96;
  if ( a1 )
  {
    *(_DWORD *)(v10 + 44224) |= 8u;
    *(_QWORD *)(v10 + 44176) = *(_QWORD *)a1;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 62) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
        {
          v35 = *((_QWORD *)a1 + 5);
          v36 = *(_DWORD *)(v35 + 288);
          if ( (v36 & 0xF) == 0 && (v36 & 0x40000000) != 0 )
          {
            v37 = *(unsigned __int16 *)(v35 + 284);
            if ( (_WORD)v37 != 96 )
            {
              ScaledLogPixels = GreGetScaledLogPixels(v37);
            }
          }
        }
      }
    }
    v52.m128i_i8[0] = 0;
    v52.m128i_i64[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v52);
    xxxSetLayeredWindow(a1, 0, 0LL);
    if ( v52.m128i_i8[0] )
    {
      --*(_DWORD *)(v52.m128i_i64[1] + 28);
    }
  }
  else
  {
    v14 = *(__m128i *)v6;
    v47 = 0LL;
    v52 = v14;
    if ( (a5 & 0xF) == 2 )
    {
      v47 = (_QWORD *)MonitorFromRect((__int64)v6, 2u, a5);
    }
    else
    {
      v49[0] = 0;
      v49[1] = 0;
      LogicalToPhysicalDPIPoint((__int64)v49, (__int64)v6, a5, (__int64)&v47);
      if ( *(_WORD *)(v47[5] + 60LL) != 96
        && PtiCurrent()
        && *((_QWORD *)PtiCurrent() + 62)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
        && (a5 & 0xF) == 0
        && (a5 & 0x40000000) != 0 )
      {
        v50 = 0LL;
        ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v47[5] + 60LL));
        ScaleDPIRect(&v52, &v52, ScaledLogPixels, 0x60u, 0LL, 0LL);
        v15 = v52.m128i_i32[1];
        v16 = v52.m128i_i32[0];
        top = v6->top;
        v18 = v52.m128i_i32[1] - top;
        left = v6->left;
        v20 = v52.m128i_i32[0] - v6->left;
        v6->right += v20;
        v6->bottom += v18;
        v52.m128i_i32[2] += v16;
        v52.m128i_i32[3] += v15;
        v6->left = v20 + left;
        v6->top = top + v18;
        v52.m128i_i32[0] = 2 * v16;
        v52.m128i_i32[1] = 2 * v15;
      }
    }
    memset_0(v51, 0, 0x48uLL);
    InitializeMonitorInfo((__int64)v51, a5, v47, 0LL);
    *(_DWORD *)(v10 + 44224) &= ~8u;
    if ( (a4 & 0x100) != 0 )
    {
      memset_0(v53, 0, 0x88uLL);
      a4 &= ~0x100u;
      v53[0] = v52;
      v53[1] = v52;
      v25 = **(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 20328) + 8LL);
      v54 = *v25;
      v27 = *(Gre::Base **)(W32GetUserSessionState(v25, v26) + 44480);
      v28 = (Gre::Base *)*((_QWORD *)v27 + 6);
      v29 = *(_QWORD *)Gre::Base::Globals(v27) + 1144LL;
      GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v29);
      v32 = GreCreateSpriteInternal(
              v28,
              0LL,
              v6,
              (struct tagMINIWINDOWINFO *)v53,
              0x9900u,
              1,
              1,
              0,
              0,
              0,
              0,
              &ScaledLogPixels);
      if ( v29 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v29);
      }
    }
    else
    {
      v33 = W32GetUserSessionState(v22, v21);
      v32 = GreCreateSprite(
              *(Gre::Base **)(*(_QWORD *)(v33 + 44480) + 48LL),
              0LL,
              v6,
              0LL,
              0x9900u,
              1,
              1,
              0,
              0,
              0,
              0,
              &ScaledLogPixels);
    }
    *(_QWORD *)(v10 + 44176) = v32;
    if ( v32 )
    {
      v34 = W32GetUserSessionState(v31, v30);
      GreDwmNotifySpriteMonitorChange(*(Gre::Base **)(*(_QWORD *)(v34 + 44480) + 48LL), 0LL, (__int64)v32, v51);
    }
  }
  if ( !*(_QWORD *)(v10 + 44176) )
  {
    return 0LL;
  }
  v38 = v6->right - v6->left;
  v39 = v6->bottom - v6->top;
  v40 = W32GetUserSessionState(v31, v30);
  v41 = GreCreateCompatibleBitmapEx(
          *(Gre::Base **)(*(_QWORD *)(v40 + 44480) + 64LL),
          v38,
          v39,
          0,
          0LL,
          &ScaledLogPixels);
  *(_QWORD *)(v10 + 44192) = v41;
  if ( !v41 )
  {
    DeleteFadeSprite(v43, v42);
    return 0LL;
  }
  GreSelectBitmap(*(_QWORD *)(v10 + 44184), v41);
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
    {
      GreSetLayout(*(_QWORD *)(v10 + 44184), 0xFFFFFFFFLL, 1LL);
    }
  }
  GreSetDCOwnerEx(*(_QWORD *)(v10 + 44184), 2147483650LL, 0LL, 1LL);
  *(_DWORD *)(v10 + 44200) = v6->left;
  v45 = v6->top;
  *(_DWORD *)(v10 + 44224) |= a4;
  *(_DWORD *)(v10 + 44204) = v45;
  *(_DWORD *)(v10 + 44216) = v48;
  LOBYTE(v45) = *(_DWORD *)(v10 + 44224) & 0x40;
  *(_DWORD *)(v10 + 44208) = v38;
  *(_DWORD *)(v10 + 44212) = v39;
  *(_DWORD *)(v10 + 44228) = (_BYTE)v45 != 0 ? 0xFF00FF : 0;
  return *(HDC *)(v10 + 44184);
}
