/*
 * XREFs of ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     _anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CMouseProcessor::AppCompatWheelRoutingRequested(CMouseProcessor *this, __int64 a2)
{
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // bl
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdx
  char HasThreadRequestedHittestMouseWheelRouting; // al
  char v11; // r8

  MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread((__int64)this, a2);
  v6 = 0;
  v7 = (__int64)MouseWheelForegroundThread;
  if ( MouseWheelForegroundThread )
  {
    LOBYTE(v8) = anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting(
                   (__int64)MouseWheelForegroundThread,
                   v3,
                   v4,
                   v5);
    HasThreadRequestedHittestMouseWheelRouting = anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting(
                                                   v7,
                                                   v9,
                                                   v8);
    if ( v11 )
    {
      if ( HasThreadRequestedHittestMouseWheelRouting )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5599);
      }
      else
      {
        v6 = 1;
      }
    }
    LOBYTE(MouseWheelForegroundThread) = v6;
  }
  return (char)MouseWheelForegroundThread;
}
