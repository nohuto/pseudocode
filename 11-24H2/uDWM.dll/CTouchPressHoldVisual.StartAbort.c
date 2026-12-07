/*
 * XREFs of ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?_UpdateFinalSize@CTouchPressHoldVisual@@IEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 */

__int64 __fastcall CTouchPressHoldVisual::StartAbort(CTouchPressHoldVisual *this, const struct tagPOINT *a2)
{
  __int64 *v3; // r9
  __int64 v4; // r9
  CBaseObject *v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // r9d
  CBaseObject *v8; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1

  CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
  v4 = *v3;
  *((_DWORD *)this + 71) = 0;
  *(_QWORD *)((char *)this + 260) = v4;
  CTouchPressHoldVisual::_UpdateFinalSize(this);
  v5 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v5 )
  {
    v5 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v5, 0.1500000059604645, 1.0, 0.0, 0);
  }
  *((_QWORD *)this + 37) = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    v7 = 127;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v7, 0LL);
    CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
    v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 67));
    v10 = _mm_cvtsi32_si128(*((_DWORD *)this + 68));
    *((_DWORD *)this + 72) = 0;
    *((_DWORD *)this + 69) = (int)(float)(_mm_cvtepi32_ps(v9).m128_f32[0] * 0.25);
    *((_DWORD *)this + 70) = (int)(float)(_mm_cvtepi32_ps(v10).m128_f32[0] * 0.25);
    CTouchPressHoldVisual::UpdateOpacityAndLocation(this);
    return 0LL;
  }
  v8 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v8 )
  {
    v8 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v8, 0.1500000059604645, 1.0, 0.25, 0);
  }
  *((_QWORD *)this + 38) = v8;
  if ( !v8 )
  {
    v6 = -2147024882;
    v7 = 129;
    goto LABEL_12;
  }
  v6 = CTouchVisual::RegisterGlobalTimer(this);
  if ( v6 < 0 )
  {
    v7 = 131;
    goto LABEL_12;
  }
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 3u);
  return 0LL;
}
