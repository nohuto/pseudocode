/*
 * XREFs of ?WindowDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 */

void __fastcall CIconicBitmapRegistry::WindowDestroyed(CIconicBitmapRegistry *this, struct CWindowData *a2)
{
  *((_BYTE *)a2 + 738) &= 0xE3u;
  CIconicBitmapRegistry::RequestBitmap(this, (HWND *)a2, 0);
  CIconicBitmapRegistry::ClearBitmap(this, a2);
}
