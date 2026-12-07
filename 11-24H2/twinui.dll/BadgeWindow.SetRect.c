/*
 * XREFs of ?SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z
 */

__int64 __fastcall BadgeWindow::SetRect(HWND *this, const struct Geometry::CRect *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = BadgeWindow::SetRectInternal(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    *((_OWORD *)this + 5) = *(_OWORD *)a2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      227LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return result;
}
