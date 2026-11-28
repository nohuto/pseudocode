/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802592C8
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259B50 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258568 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025961C (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802597AC (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18025984C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025996C (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  int v6; // eax
  __m128i v7; // xmm0
  float v8; // xmm1_4
  CCrossSlideGestureProvider *v9; // rcx
  float v10; // xmm2_4
  float v11; // xmm1_4
  int v12; // eax
  float v13; // xmm2_4
  int v14; // eax
  float v15; // xmm2_4
  int v16; // eax

  v4 = *((float *)a2 + 5) + *((float *)a2 + 3);
  v5 = *((float *)a2 + 6) + *((float *)a2 + 4);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 96) )
  {
    v6 = *((_DWORD *)this + 30);
    if ( !v6 )
    {
      *((_BYTE *)this + 124) = 0;
      *((_DWORD *)this + 30) = 1;
      *((_DWORD *)this + 28) = (int)v4;
      *((_DWORD *)this + 29) = (int)v5;
      v6 = 1;
    }
    if ( !*((_BYTE *)this + 124) && v6 == 1 )
    {
      if ( *((_DWORD *)this + 84) )
      {
        v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
        v8 = v5;
      }
      else
      {
        v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
        v8 = v4;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - _mm_cvtepi32_ps(v7).m128_f32[0]) & _xmm) >= 157.0 )
      {
        *((_BYTE *)this + 124) = 1;
        CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
        *((_DWORD *)this + 12) = 4;
        CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
      }
    }
    if ( *((_BYTE *)this + 124) )
    {
      v9 = this;
      if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      *((double *)this + 7) = v4;
      v10 = v5;
      *((double *)this + 8) = v5;
      v11 = v4;
    }
    else
    {
      if ( *((_DWORD *)this + 30) != 1 )
        return;
      v12 = *((_DWORD *)this + 84);
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v15 = (float)*((int *)this + 29);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - v15) & _xmm) > 25.0 )
          {
            v16 = -25;
            if ( v5 > v15 )
              v16 = 25;
            *((double *)this + 8) = (float)((float)((float)((float)(v5 - v15) - (float)v16) * 0.15000001)
                                          + (float)*((int *)this + 23));
          }
        }
      }
      else
      {
        v13 = (float)*((int *)this + 28);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v4 - v13) & _xmm) > 25.0 )
        {
          v14 = -25;
          if ( v4 > v13 )
            v14 = 25;
          *((double *)this + 7) = (float)((float)((float)((float)(v4 - v13) - (float)v14) * 0.15000001)
                                        + (float)*((int *)this + 22));
        }
      }
      v9 = this;
      v10 = *((double *)this + 8);
      v11 = *((double *)this + 7);
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v9, v11, v10);
  }
}
