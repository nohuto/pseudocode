/*
 * XREFs of ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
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

__int64 __fastcall CTouchPressHoldVisual::StartRightTap(CTouchPressHoldVisual *this, const struct tagPOINT *a2)
{
  __int64 *v3; // r9
  __int64 v4; // r9
  CBaseObject *v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // r9d
  __int64 v8; // rax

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
    v7 = 98;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v7, 0LL);
    CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
    v8 = *(_QWORD *)((char *)this + 268);
    *((_DWORD *)this + 72) = 0;
    *((_DWORD *)this + 71) = 0;
    *(_QWORD *)((char *)this + 276) = v8;
    CTouchPressHoldVisual::UpdateOpacityAndLocation(this);
    return 0LL;
  }
  v6 = CTouchVisual::RegisterGlobalTimer(this);
  if ( v6 < 0 )
  {
    v7 = 100;
    goto LABEL_8;
  }
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 2u);
  return 0LL;
}
