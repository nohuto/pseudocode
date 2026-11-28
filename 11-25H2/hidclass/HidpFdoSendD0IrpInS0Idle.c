/*
 * XREFs of HidpFdoSendD0IrpInS0Idle @ 0x18000B414
 * Callers:
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x18000B3F0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 */

__int64 __fastcall HidpFdoSendD0IrpInS0Idle(PDEVICE_OBJECT *Context)
{
  bool v2; // dl

  v2 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      (unsigned int)Context[84],
      4,
      9,
      37,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      (char)*Context);
  PoRequestPowerIrp(
    *Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    Context,
    0LL);
  return HidpFdoUpdatePdosInStableState(Context, 0LL);
}
