/*
 * XREFs of ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartSonar
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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

HDC __fastcall CreateFadeInternal(struct tagWND *a1, struct _POINTL *a2, int a3, int a4, unsigned int a5)
{
  __int64 UserSessionState; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 CompatibleDC; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __m128i v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int32 v22; // r10d
  __int32 v23; // r8d
  LONG y; // r9d
  __int32 v25; // edx
  LONG x; // eax
  __int32 v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // rcx
  Gre::Base *v31; // rcx
  Gre::Base *v32; // rbx
  __int64 v33; // r12
  __int64 v34; // rcx
  struct SPRITE *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  unsigned int v45; // ebx
  unsigned int v46; // r12d
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  LONG v51; // eax
  unsigned __int16 ScaledLogPixels; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v53; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+70h] [rbp-90h]
  _DWORD v55[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h]
  __int128 v57[5]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v58; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v59[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v60; // [rsp+120h] [rbp+20h]

  v54 = a3;
  UserSessionState = W32GetUserSessionState(a1);
  v9 = UserSessionState;
  if ( *(_QWORD *)(UserSessionState + 44192) )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(UserSessionState + 44184);
  if ( v10 )
  {
    GreCleanDC(v10);
    GreSetLayout(*(_QWORD *)(v9 + 44184), 0xFFFFFFFFLL, 0LL);
  }
  else
  {
    v11 = W32GetUserSessionState(0LL);
    CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 64LL));
    *(_QWORD *)(v9 + 44184) = CompatibleDC;
    if ( !CompatibleDC )
    {
      return 0LL;
    }
    GreSetDCOwnerEx(CompatibleDC, 0LL, 0LL, 0LL);
  }
  if ( a1 )
  {
    a2 = (struct _POINTL *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  ScaledLogPixels = 96;
  if ( a1 )
  {
    *(_DWORD *)(v9 + 44224) |= 8u;
    *(_QWORD *)(v9 + 44176) = *(_QWORD *)a1;
    if ( PtiCurrent(v14, v13) )
    {
      if ( *((_QWORD *)PtiCurrent(v39, v38) + 62) )
      {
        v39 = **(_QWORD **)(*((_QWORD *)PtiCurrent(v39, v40) + 62) + 8LL);
        if ( (*(_DWORD *)(v39 + 64) & 1) != 0 )
        {
          v39 = *((_QWORD *)a1 + 5);
          v41 = *(_DWORD *)(v39 + 288);
          if ( (v41 & 0xF) == 0 && (v41 & 0x40000000) != 0 )
          {
            v39 = *(unsigned __int16 *)(v39 + 284);
            if ( (_WORD)v39 != 96 )
            {
              ScaledLogPixels = GreGetScaledLogPixels(v39);
            }
          }
        }
      }
    }
    AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)v39);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v43, v42);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    xxxSetLayeredWindow(a1, 0, 0LL);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
  else
  {
    v15 = *(__m128i *)&a2->x;
    v53 = 0LL;
    v58 = v15;
    if ( (a5 & 0xF) == 2 )
    {
      v53 = (_QWORD *)MonitorFromRect((__int64)a2, 2u, a5);
    }
    else
    {
      v55[0] = 0;
      v55[1] = 0;
      LogicalToPhysicalDPIPoint((__int64)v55, (__int64)a2, a5, (__int64)&v53);
      v17 = v53[5];
      if ( *(_WORD *)(v17 + 60) != 96
        && PtiCurrent(v17, v16)
        && *((_QWORD *)PtiCurrent(v19, v18) + 62)
        && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v21, v20) + 62) + 8LL) + 64LL) & 1) != 0
        && (a5 & 0xF) == 0
        && (a5 & 0x40000000) != 0 )
      {
        v56 = 0LL;
        ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v53[5] + 60LL));
        ScaleDPIRect(&v58, &v58, ScaledLogPixels, 0x60u, v56, v56);
        v22 = v58.m128i_i32[1];
        v23 = v58.m128i_i32[0];
        y = a2->y;
        v25 = v58.m128i_i32[1] - y;
        x = a2->x;
        v27 = v58.m128i_i32[0] - a2->x;
        a2[1].x += v27;
        a2[1].y += v25;
        v58.m128i_i32[2] += v23;
        v58.m128i_i32[3] += v22;
        a2->x = v27 + x;
        a2->y = y + v25;
        v58.m128i_i32[0] = 2 * v23;
        v58.m128i_i32[1] = 2 * v22;
      }
    }
    memset_0(v57, 0, 0x48uLL);
    InitializeMonitorInfo((__int64)v57, a5, v53, 0LL);
    *(_DWORD *)(v9 + 44224) &= ~8u;
    if ( (a4 & 0x100) != 0 )
    {
      memset_0(v59, 0, 0x88uLL);
      a4 &= ~0x100u;
      v59[0] = v58;
      v59[1] = v58;
      v30 = **(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v29) + 20328) + 8LL);
      v60 = *v30;
      v31 = *(Gre::Base **)(W32GetUserSessionState(v30) + 44480);
      v32 = (Gre::Base *)*((_QWORD *)v31 + 6);
      v33 = *(_QWORD *)Gre::Base::Globals(v31) + 1144LL;
      GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v33);
      v35 = GreCreateSpriteInternal(
              v32,
              0LL,
              a2,
              (struct tagMINIWINDOWINFO *)v59,
              0x9900u,
              1,
              1,
              0,
              0,
              0,
              0,
              &ScaledLogPixels);
      if ( v33 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v33);
      }
    }
    else
    {
      v36 = W32GetUserSessionState(v28);
      v35 = GreCreateSprite(
              *(Gre::Base **)(*(_QWORD *)(v36 + 44480) + 48LL),
              0LL,
              a2,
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
    *(_QWORD *)(v9 + 44176) = v35;
    if ( v35 )
    {
      v37 = W32GetUserSessionState(v34);
      GreDwmNotifySpriteMonitorChange(*(Gre::Base **)(*(_QWORD *)(v37 + 44480) + 48LL), 0LL, (__int64)v35, v57);
    }
  }
  if ( !*(_QWORD *)(v9 + 44176) )
  {
    return 0LL;
  }
  v45 = a2[1].x - a2->x;
  v46 = a2[1].y - a2->y;
  v47 = W32GetUserSessionState(v34);
  v48 = GreCreateCompatibleBitmapEx(
          *(Gre::Base **)(*(_QWORD *)(v47 + 44480) + 64LL),
          v45,
          v46,
          0,
          0LL,
          &ScaledLogPixels);
  *(_QWORD *)(v9 + 44192) = v48;
  if ( !v48 )
  {
    DeleteFadeSprite(v49);
    return 0LL;
  }
  GreSelectBitmap(*(_QWORD *)(v9 + 44184), v48);
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
    {
      GreSetLayout(*(_QWORD *)(v9 + 44184), 0xFFFFFFFFLL, 1LL);
    }
  }
  GreSetDCOwnerEx(*(_QWORD *)(v9 + 44184), 2147483650LL, 0LL, 1LL);
  *(_DWORD *)(v9 + 44200) = a2->x;
  v51 = a2->y;
  *(_DWORD *)(v9 + 44224) |= a4;
  *(_DWORD *)(v9 + 44204) = v51;
  *(_DWORD *)(v9 + 44216) = v54;
  LOBYTE(v51) = *(_DWORD *)(v9 + 44224) & 0x40;
  *(_DWORD *)(v9 + 44208) = v45;
  *(_DWORD *)(v9 + 44212) = v46;
  *(_DWORD *)(v9 + 44228) = (_BYTE)v51 != 0 ? 0xFF00FF : 0;
  return *(HDC *)(v9 + 44184);
}
