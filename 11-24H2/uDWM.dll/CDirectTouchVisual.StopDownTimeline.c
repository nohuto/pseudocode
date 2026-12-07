/*
 * XREFs of ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDirectTouchVisual::StopDownTimeline(CDirectTouchVisual *this, __int64 a2, __int64 a3)
{
  CTimelineBase *v4; // rcx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmDirectTouchDownAnimation_End,
        a3,
        1u,
        &v5);
    }
    v4 = (CTimelineBase *)*((_QWORD *)this + 42);
    if ( v4 )
    {
      CTimelineBase::Release(v4);
      *((_QWORD *)this + 42) = 0LL;
    }
  }
}
