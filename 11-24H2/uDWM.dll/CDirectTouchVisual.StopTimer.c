/*
 * XREFs of ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CDirectTouchVisual::StopTimer(CDirectTouchVisual *this, __int64 a2, __int64 a3)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  CDirectTouchVisual::StopDownTimeline(this, a2, a3);
  CDirectTouchVisual::StopFadeTimeline(this);
  CDirectTouchVisual::StopDownDelayTimeline(this);
  v4 = CTouchVisual::StopTimer(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x179u, 0LL);
  }
  return v5;
}
