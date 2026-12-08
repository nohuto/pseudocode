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
  char v3; // r8

  MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread((__int64)this, a2);
  v3 = 0;
  if ( MouseWheelForegroundThread )
  {
    return anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting((__int64)MouseWheelForegroundThread) != 0;
  }
  return v3;
}
