/*
 * XREFs of ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 * Callers:
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 * Callees:
 *     ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall DbgDumpNode(__int64 a1, struct tagRIMPOINTERINFONODE *a2)
{
  int v3; // ebp
  WPP_TRACE_CONTROL_BLOCK *v4; // r8
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax

  v3 = a1;
  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x1Au,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
      v3);
  }
  DumpPointerEventInt((struct tagRIMPOINTERINFONODE *)((char *)a2 + 8), (__int64)a2, (__int64)v4);
}
