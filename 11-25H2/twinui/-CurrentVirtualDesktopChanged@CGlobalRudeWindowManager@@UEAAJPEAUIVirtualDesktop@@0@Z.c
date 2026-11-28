/*
 * XREFs of ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802D0D70
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CF0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::CurrentVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  RTL_SRWLOCK *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (RTL_SRWLOCK *)((char *)this - 112);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v3, 8LL, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19A,
                           (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v4);
  }
  return result;
}
