/*
 * XREFs of ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderDpi@CWindowBorder@@QEAAJH@Z
 */

__int64 __fastcall CAcrylicSheet::SetDpi(CAcrylicSheet *this, int a2)
{
  CWindowBorder *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == *((_DWORD *)this + 105) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 105) = a2;
  v2 = (CWindowBorder *)*((_QWORD *)this + 32);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = CWindowBorder::SetBorderDpi(v2, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    851LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
