/*
 * XREFs of ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

void __fastcall CDirectTouchVisual::StopDownDelayTimeline(CDirectTouchVisual *this)
{
  CTimelineBase *v1; // rcx
  __int64 v2; // rdx

  v1 = (CTimelineBase *)*((_QWORD *)this + 44);
  if ( v1 )
  {
    CTimelineBase::Release(v1);
    *(_QWORD *)(v2 + 352) = 0LL;
  }
}
