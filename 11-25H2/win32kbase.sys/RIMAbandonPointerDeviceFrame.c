/*
 * XREFs of RIMAbandonPointerDeviceFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     rimFindHoldingFrame
 *     rimReclaimHoldingFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall RIMAbandonPointerDeviceFrame(struct RawInputManagerObject *a1, __int64 a2)
{
  char v4; // dl
  char v5; // r8
  __int64 HoldingFrame; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // dl
  char v10; // r8

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x32u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  HoldingFrame = (__int64)rimFindHoldingFrame((__int64)a1, a2);
  if ( HoldingFrame && *(_DWORD *)(HoldingFrame + 16) )
  {
    rimReclaimHoldingFrame(v8, v7, HoldingFrame);
    LODWORD(HoldingFrame) = RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, a2, 0, 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(HoldingFrame) = WPP_GLOBAL_Control->Flags[0], (HoldingFrame & 1) == 0)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    LODWORD(HoldingFrame) = WPP_RECORDER_AND_TRACE_SF_(
                              WPP_GLOBAL_Control->Logger,
                              v9,
                              v10,
                              WPP_GLOBAL_Control->AutoLogContext,
                              5u,
                              1u,
                              0x33u,
                              &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  return HoldingFrame;
}
