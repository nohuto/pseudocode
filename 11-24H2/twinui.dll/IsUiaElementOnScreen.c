/*
 * XREFs of ?IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsUiaElementOnScreen(HWND a1, struct IUIAutomationElement *a2)
{
  char v3; // di
  HMONITOR v4; // rsi
  RECT rcSrc2; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-20h] BYREF

  v3 = 0;
  v4 = MonitorFromWindow(a1, 2u);
  rcSrc2 = 0LL;
  if ( ((int (__fastcall *)(struct IUIAutomationElement *, RECT *))a2->lpVtbl->get_CurrentBoundingRectangle)(
         a2,
         &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      rcDst = 0LL;
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
    }
  }
  return v3;
}
