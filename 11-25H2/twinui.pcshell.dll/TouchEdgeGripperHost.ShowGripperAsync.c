/*
 * XREFs of ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::ShowGripperAsync$_InitCoro$2
 */

_BYTE *TouchEdgeGripperHost::ShowGripperAsync(__int64 a1, _BYTE *a2, unsigned int a3, __int64 a4, ...)
{
  void *v7; // rax
  int v9; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+D0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a3;
  v7 = operator new(96LL);
  v9 = 0;
  TouchEdgeGripperHost::ShowGripperAsync__InitCoro_2(&v9, (__int64)v7, a2, &v10, a4, va, a1);
  return a2;
}
