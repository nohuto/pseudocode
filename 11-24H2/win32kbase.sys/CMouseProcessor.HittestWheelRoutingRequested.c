/*
 * XREFs of ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting
 */

char __fastcall CMouseProcessor::HittestWheelRoutingRequested(CMouseProcessor *this, __int64 a2)
{
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  __int64 v3; // rdx
  char v4; // r8

  MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread((__int64)this, a2);
  v4 = 0;
  if ( MouseWheelForegroundThread )
  {
    return anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting(
             (__int64)MouseWheelForegroundThread,
             v3,
             0LL) != 0;
  }
  return v4;
}
