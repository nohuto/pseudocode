/*
 * XREFs of ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 * Callers:
 *     ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?HandleWorkAreaChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callees:
 *     __security_check_cookie
 */

HMONITOR __fastcall KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect(float *a1)
{
  float v1; // xmm1_4
  float v2; // xmm0_4
  LONG v3; // eax
  float v4; // xmm1_4
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[1];
  v2 = *a1 + a1[2];
  rc.left = (int)*a1;
  v3 = (int)v1;
  v4 = v1 + a1[3];
  rc.top = v3;
  rc.right = (int)v2;
  rc.bottom = (int)v4;
  return MonitorFromRect(&rc, 2u);
}
