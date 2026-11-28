/*
 * XREFs of ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x180030850
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1800306E8 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800314F8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CanScroll@CScrollingHwnd@@AEAAHHH@Z @ 0x180290520 (-_CanScroll@CScrollingHwnd@@AEAAHHH@Z.c)
 */

__int64 __fastcall CScrollingHwnd::CanScroll(CScrollingHwnd *this, const struct tagPOINT *a2, int *a3)
{
  HWND v5; // rcx
  LONG WindowLongW; // eax
  HWND v8; // rcx
  LONG v9; // r14d
  HWND v10; // rcx
  LONG y; // eax
  int dy; // [rsp+20h] [rbp-40h] BYREF
  int v14[3]; // [rsp+24h] [rbp-3Ch] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0;
  v5 = (HWND)*((_QWORD *)this + 2);
  Rect = 0LL;
  GetClientRect(v5, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 2), -16);
  v8 = (HWND)*((_QWORD *)this + 2);
  v14[0] = 0;
  v9 = WindowLongW;
  dy = 0;
  rc = Rect;
  SHLogicalToPhysicalDPIMetric(v8, 49, v14);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 2), 49, &dy);
  InflateRect(&rc, v14[0], dy);
  v10 = (HWND)*((_QWORD *)this + 2);
  dy = 0;
  v14[0] = 0;
  SHLogicalToPhysicalDPIMetric(v10, 11, &dy);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 2), 12, v14);
  InflateRect(&Rect, -dy, -v14[0]);
  if ( !PtInRect(&Rect, *a2) && PtInRect(&rc, *a2) )
  {
    if ( (v9 & 0x100000) != 0 )
    {
      if ( a2->x >= Rect.left )
      {
        if ( a2->x > Rect.right && (unsigned int)CScrollingHwnd::_CanScroll(this, 0, 1) )
          *a3 |= 8u;
      }
      else if ( (unsigned int)CScrollingHwnd::_CanScroll(this, 0, 0) )
      {
        *a3 |= 4u;
      }
    }
    if ( (v9 & 0x200000) != 0 )
    {
      y = a2->y;
      if ( y < Rect.top )
      {
        if ( (unsigned int)CScrollingHwnd::_CanScroll(this, 1, 0) )
          *a3 |= 1u;
      }
      else if ( y > Rect.bottom && (unsigned int)CScrollingHwnd::_CanScroll(this, 1, 1) )
      {
        *a3 |= 2u;
      }
    }
  }
  return 0LL;
}
