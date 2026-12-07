/*
 * XREFs of _MonitorFromPoint
 * Callers:
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     _anonymous_namespace_::FeedbackHasOutputTransform
 *     _MonitorFromRect
 *     GetDPITransformationMonitor
 *     NtUserCalculatePopupWindowPosition
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     xxxTrackPopupMenuEx
 *     zzzResetSharedDesktops
 *     zzzStartSonar
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 */

__int64 __fastcall MonitorFromPoint(__int64 a1, unsigned int a2, unsigned int CurrentThreadDpiAwarenessContext)
{
  __int64 v3; // rbp
  INT v6; // ebx
  __int64 DispInfo; // rdi
  INT v9; // esi
  __int64 v10; // r13
  unsigned int v11; // r8d
  __int64 v12; // rcx
  INT v13; // r14d
  INT v14; // edx
  INT v15; // edi
  INT v16; // r15d
  INT v17; // esi
  __m128i v18; // xmm6
  INT v19; // ebp
  INT v20; // eax
  int v21; // esi
  INT v22; // eax
  unsigned int v23; // edx
  __int64 v24; // r14
  unsigned __int64 v25; // r15
  int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 v29; // rbp
  INT v30; // r14d
  int v31; // edx
  int v32; // eax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  INT a[4]; // [rsp+30h] [rbp-78h] BYREF
  int v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  __int64 v38; // [rsp+50h] [rbp-58h]

  v3 = 0LL;
  v37 = a1;
  v38 = 0LL;
  v6 = a1;
  DispInfo = GetDispInfo();
  if ( **(_DWORD **)DispInfo == 1 && a2 )
  {
    return *(_QWORD *)(GetDispInfo() + 104);
  }
  if ( !CurrentThreadDpiAwarenessContext )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2
      && (!*((_QWORD *)PtiCurrent() + 62)
       || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) == 0) )
    {
      CurrentThreadDpiAwarenessContext = 18;
    }
  }
  if ( a2 == 2 )
  {
    v9 = HIDWORD(v37);
    if ( (unsigned int)(v6 + 0x8000) > 0xFFFF || (unsigned int)(HIDWORD(v37) + 0x8000) > 0xFFFF )
    {
      v24 = *(_QWORD *)(DispInfo + 112);
      v25 = -1LL;
      while ( v24 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v24 + 40) + 24LL) & 1) != 0 )
        {
          GetMonitorRectForDpi((__m128i *)a, v24, (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF);
          if ( v6 < a[0] )
          {
            v31 = a[0] - v6;
          }
          else
          {
            v31 = v6 < a[2] ? 0 : v6 - a[2] + 1;
          }
          if ( v31 < v25 )
          {
            if ( v9 < a[1] )
            {
              v32 = a[1] - v9;
            }
            else if ( v9 < a[3] )
            {
              if ( !v31 )
              {
                return v24;
              }
              v32 = 0;
            }
            else
            {
              v32 = v9 - a[3] + 1;
            }
            v33 = v31 * (__int64)v31;
            if ( v33 < v25 && v32 + v33 < v25 )
            {
              v34 = v32 * (__int64)v32 + v33;
              if ( v34 < v25 )
              {
                v25 = v34;
                v3 = v24;
              }
            }
          }
        }
        v24 = *(_QWORD *)(v24 + 56);
      }
    }
    else
    {
      v10 = *(_QWORD *)(DispInfo + 112);
      v11 = -1;
      v36 = -1;
      while ( v10 )
      {
        v12 = *(_QWORD *)(v10 + 40);
        if ( (*(_DWORD *)(v12 + 24) & 1) != 0 )
        {
          v13 = *(unsigned __int16 *)(v12 + 60);
          v14 = *(unsigned __int16 *)(v12 + 62);
          *(_OWORD *)a = *(_OWORD *)(v12 + 28);
          if ( ((CurrentThreadDpiAwarenessContext >> 8) & 0x1FF) != 0 )
          {
            v15 = v14;
            v16 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
            v17 = EngMulDiv(a[0], v16, v14);
            v18 = *(__m128i *)a;
            v19 = EngMulDiv(a[1], v16, v15);
            v20 = v17 + EngMulDiv(0, v16, v13);
            v21 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a, 4));
            a[0] = v20;
            a[1] = v19 + EngMulDiv(v21 - a[1], v16, v13);
            a[2] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v18, 8)) - _mm_cvtsi128_si32(v18), v16, v13) + a[0];
            v22 = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v18, 12)) - v21, v16, v13);
            v3 = v38;
            v11 = v36;
            v9 = HIDWORD(v37);
            a[3] = v22 + a[1];
          }
          if ( v6 < a[0] )
          {
            v23 = a[0] - v6;
          }
          else
          {
            v23 = v6 >= a[2] ? v6 - a[2] + 1 : 0;
          }
          if ( v23 < v11 )
          {
            if ( v9 < a[1] )
            {
              v26 = a[1] - v9;
            }
            else if ( v9 >= a[3] )
            {
              v26 = v9 - a[3] + 1;
            }
            else
            {
              if ( !v23 )
              {
                return v10;
              }
              v26 = 0;
            }
            v27 = v23 * v23;
            if ( v27 < v11 && v27 + v26 < v11 )
            {
              v28 = v26 * v26 + v27;
              if ( v28 < v11 )
              {
                v11 = v28;
                v36 = v28;
                v3 = v10;
                v38 = v10;
              }
            }
          }
        }
        v10 = *(_QWORD *)(v10 + 56);
      }
    }
    return v3;
  }
  else
  {
    if ( a2 >= 2 )
    {
      return 0LL;
    }
    v29 = *(_QWORD *)(DispInfo + 112);
    v30 = HIDWORD(v37);
    while ( v29 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v29 + 40) + 24LL) & 1) != 0 )
      {
        GetMonitorRectForDpi((__m128i *)a, v29, (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF);
        if ( v6 >= a[0] && v6 < a[2] && v30 >= a[1] && v30 < a[3] )
        {
          return v29;
        }
      }
      v29 = *(_QWORD *)(v29 + 56);
    }
    if ( a2 == 1 )
    {
      return *(_QWORD *)(GetDispInfo() + 104);
    }
    else
    {
      return 0LL;
    }
  }
}
