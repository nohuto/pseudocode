/*
 * XREFs of ?Stop@CTetherVisual@@UEAAXXZ
 * Callers:
 *     ??1CTetherVisual@@MEAA@XZ
 *     ?SnapToAnchor@CTetherVisual@@QEAAJXZ
 *     ?Start@CTetherVisual@@QEAAJAEBUtagPOINT@@0@Z
 *     ?UpdateTransition@CTetherVisual@@MEAAJXZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?StopTimer@CTetherVisual@@MEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CTetherVisual::Stop(CTetherVisual *this)
{
  __int64 v2; // r8
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  CRenderDataVisual::ClearInstructions(this);
  CTetherVisual::StopTimer((CTimelineBase **)this);
  if ( *((_BYTE *)this + 376) && (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmTetherVisual_End,
      v2,
      1u,
      &v3);
  }
  *((_BYTE *)this + 376) = 0;
}
