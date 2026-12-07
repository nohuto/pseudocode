/*
 * XREFs of ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     GetMonitorRectForWindow
 */

__m128i *__fastcall GetMonitorMaxArea(__m128i *__return_ptr retstr, const struct tagWND *a2, struct tagMONITOR *a3)
{
  const struct tagWND *v5; // rbx
  struct tagWND *v6; // rax

  v5 = a2;
  v6 = _HungWindowFromGhostWindow(a2);
  if ( v6 )
  {
    v5 = v6;
  }
  GetMonitorRectForWindow(retstr, (__int64)a3, v5);
  return retstr;
}
