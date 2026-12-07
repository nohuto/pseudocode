/*
 * XREFs of ?xxxWindowHitTestWithoutTargeting@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@PEAU4@@Z
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 * Callees:
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 */

HWND __fastcall xxxWindowHitTestWithoutTargeting(
        const struct tagTHREADINFO *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        unsigned int a8)
{
  struct tagWND *v9; // r10
  __int64 v10; // r11

  if ( (unsigned int)IsThreadDesktopComposed(a1) )
  {
    return xxxDCEWindowHitTest(v9, a3, v10, a5, (struct tagPOINT)a6, (__int64)a7, a8);
  }
  else
  {
    return (HWND)xxxWindowHitTest((__int64)v9, a6, a7, a8);
  }
}
