/*
 * XREFs of ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 * Callers:
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 *     ?FinishSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     InitDPI
 */

float *__fastcall TouchGestureProcessor::PixelToHimetric(__int64 a1, float *a2, float *a3)
{
  HWND ShellWindow; // rax
  signed int v6; // ebx
  float *result; // rax

  ShellWindow = GetShellWindow();
  v6 = GetDpiForWindow(ShellWindow) / 0x60;
  InitDPI();
  *a2 = (float)((float)((float)v6 * *a3) / (float)dword_180943110) * 25.4 * 100.0;
  InitDPI();
  result = a2;
  a2[1] = (float)((float)((float)v6 * a3[1]) / (float)dword_180943104) * 25.4 * 100.0;
  return result;
}
