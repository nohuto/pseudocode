/*
 * XREFs of ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z
 * Callees:
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopPositioner::_GetWorkAreaSizeFromRect(
        CDesktopPositioner *this,
        const struct tagRECT *a2,
        struct tagSIZE *a3)
{
  int WorkAreaFromRect; // eax
  unsigned int v5; // ebx
  struct tagSIZE v7; // [rsp+20h] [rbp-28h]
  struct tagRECT v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v8 = 0LL;
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaFromRect(this, a2, &v8);
  v5 = WorkAreaFromRect;
  if ( WorkAreaFromRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1532LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)WorkAreaFromRect);
    return v5;
  }
  else
  {
    v7.cx = v8.right - v8.left;
    v7.cy = v8.bottom - v8.top;
    *a3 = v7;
    return 0LL;
  }
}
