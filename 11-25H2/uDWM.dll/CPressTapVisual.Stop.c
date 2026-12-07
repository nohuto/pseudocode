/*
 * XREFs of ?Stop@CPressTapVisual@@UEAAXXZ
 * Callers:
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CPressTapVisual@@MEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CPressTapVisual::Stop(CTimelineBase **this)
{
  __int64 v2; // r8
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  CPressTapVisual::StopTimer(this);
  CVisual::SetOpacity((CVisual *)this, 0.0);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmPressTapVisual_End,
      v2,
      1u,
      &v3);
  }
}
