/*
 * XREFs of GetMonitorMenuRect
 * Callers:
 *     ?FindBestPos@Menus@@YAJHHHHPEAUtagRECT@@IPEAUtagMONITOR@@UtagPOINT@@@Z
 *     FindBestPosOld
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 */

struct tagRECT *__fastcall GetMonitorMenuRect(struct tagRECT *retstr, struct tagMONITOR *a2)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorMenuRectForDpi(retstr, a2, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  return retstr;
}
