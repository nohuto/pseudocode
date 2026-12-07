/*
 * XREFs of GetPrimaryMonitorRectForWindow
 * Callers:
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 * Callees:
 *     GetMonitorRectForWindow
 */

__m128i *__fastcall GetPrimaryMonitorRectForWindow(__m128i *a1, const struct tagWND *a2)
{
  __int64 DispInfo; // rax

  DispInfo = GetDispInfo(a1, a2);
  GetMonitorRectForWindow(a1, *(_QWORD *)(DispInfo + 104), a2);
  return a1;
}
