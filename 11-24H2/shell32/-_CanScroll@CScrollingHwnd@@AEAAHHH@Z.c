/*
 * XREFs of ?_CanScroll@CScrollingHwnd@@AEAAHHH@Z @ 0x180290520
 * Callers:
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x180030850 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CScrollingHwnd::_CanScroll(CScrollingHwnd *this, int a2, int a3)
{
  HWND v3; // rcx
  unsigned int v5; // edi
  signed int nMax; // ecx
  tagSCROLLINFO v8; // [rsp+20h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 2);
  v8.cbSize = 28;
  v5 = 0;
  v8.fMask = 7;
  memset(&v8.nMin, 0, 20);
  GetScrollInfo(v3, a2, &v8);
  if ( a3 )
  {
    nMax = v8.nMax;
    if ( v8.nPage )
      nMax = 1 - v8.nPage + v8.nMax;
    LOBYTE(v5) = v8.nPos < nMax;
  }
  else
  {
    LOBYTE(v5) = v8.nPos > v8.nMin;
  }
  return v5;
}
