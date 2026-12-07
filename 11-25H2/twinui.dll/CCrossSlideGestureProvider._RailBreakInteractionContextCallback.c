/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  float v6; // xmm6_4
  float v7; // xmm7_4
  int v8; // eax
  __m128i v9; // xmm0
  float v10; // xmm1_4
  CCrossSlideGestureProvider *v11; // rcx
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14; // eax
  float v15; // xmm2_4
  int v16; // eax
  float v17; // xmm2_4
  int v18; // eax

  v6 = *((float *)a2 + 5) + *((float *)a2 + 3);
  v7 = *((float *)a2 + 6) + *((float *)a2 + 4);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 96) )
  {
    v8 = *((_DWORD *)this + 30);
    if ( !v8 )
    {
      *((_BYTE *)this + 124) = 0;
      *((_DWORD *)this + 30) = 1;
      *((_DWORD *)this + 28) = (int)v6;
      *((_DWORD *)this + 29) = (int)v7;
      v8 = 1;
    }
    if ( !*((_BYTE *)this + 124) && v8 == 1 )
    {
      if ( *((_DWORD *)this + 84) )
      {
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
        v10 = v7;
      }
      else
      {
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
        v10 = v6;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10 - _mm_cvtepi32_ps(v9).m128_f32[0]) & _xmm) >= 157.0 )
      {
        *((_BYTE *)this + 124) = 1;
        CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
        *((_DWORD *)this + 12) = 4;
        CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
      }
    }
    if ( *((_BYTE *)this + 124) )
    {
      v11 = this;
      if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      *((double *)this + 7) = v6;
      v12 = v7;
      *((double *)this + 8) = v7;
      v13 = v6;
    }
    else
    {
      if ( *((_DWORD *)this + 30) != 1 )
      {
        return;
      }
      v14 = *((_DWORD *)this + 84);
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v17 = (float)*((int *)this + 29);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - v17) & _xmm) > 25.0 )
          {
            v18 = -25;
            if ( v7 > v17 )
            {
              v18 = 25;
            }
            *((double *)this + 8) = (float)((float)((float)((float)(v7 - v17) - (float)v18) * 0.15000001)
                                          + (float)*((int *)this + 23));
          }
        }
      }
      else
      {
        v15 = (float)*((int *)this + 28);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v6 - v15) & _xmm) > 25.0 )
        {
          v16 = -25;
          if ( v6 > v15 )
          {
            v16 = 25;
          }
          *((double *)this + 7) = (float)((float)((float)((float)(v6 - v15) - (float)v16) * 0.15000001)
                                        + (float)*((int *)this + 22));
        }
      }
      v11 = this;
      v12 = *((double *)this + 8);
      v13 = *((double *)this + 7);
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v11, v13, v12);
  }
}
