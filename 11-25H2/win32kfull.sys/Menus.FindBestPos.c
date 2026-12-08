/*
 * XREFs of ?FindBestPos@Menus@@YAJHHHHPEAUtagRECT@@IPEAUtagMONITOR@@UtagPOINT@@@Z
 * Callers:
 *     NtUserCalculatePopupWindowPosition
 * Callees:
 *     __security_check_cookie
 *     GetMonitorMenuRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     IntersectRect
 *     Menus::TryRect
 *     PtInRect
 */

__int64 __fastcall Menus::FindBestPos(
        LONG left,
        LONG top,
        int a3,
        int a4,
        struct tagRECT *a5,
        unsigned int a6,
        struct tagMONITOR *a7,
        POINT pt)
{
  RECT v12; // xmm6
  __int64 CurrentProcessWin32Process; // rax
  bool v14; // cl
  RECT *p_rcSrc2; // rax
  __int64 v16; // r8
  int v17; // ecx
  __int64 *v18; // r14
  RECT rc; // [rsp+48h] [rbp-61h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-51h] BYREF
  struct tagRECT v22; // [rsp+68h] [rbp-41h] BYREF
  _DWORD v23[2]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v24[4]; // [rsp+80h] [rbp-29h]
  _BYTE v25[4]; // [rsp+84h] [rbp-25h]
  __int64 v26; // [rsp+88h] [rbp-21h] BYREF

  v22 = *GetMonitorMenuRect(&v22, a7);
  v12 = (RECT)*GetMonitorWorkRect((__m128i *)&rc, (__int64)a7);
  rc = v12;
  rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)a7);
  if ( (a6 & 0x10000) != 0 || PtInRect(&rc, pt) )
  {
    rcSrc2 = v12;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v14 = CurrentProcessWin32Process
       && *(_QWORD *)CurrentProcessWin32Process
       && (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0;
    p_rcSrc2 = &rcSrc2;
    if ( v14 )
    {
      p_rcSrc2 = &v22;
    }
    rcSrc2 = *p_rcSrc2;
  }
  rc = 0LL;
  if ( a5 )
  {
    rc = *a5;
    IntersectRect(&rc, &rc, &rcSrc2);
  }
  else
  {
    rc.left = left;
    rc.top = top;
    rc.right = left;
    rc.bottom = top;
  }
  if ( a3 + left > rcSrc2.right )
  {
    left = rcSrc2.right - a3;
  }
  if ( left < rcSrc2.left )
  {
    left = rcSrc2.left;
  }
  if ( (a6 & 8) != 0 && a3 + left > rcSrc2.right )
  {
    left = rcSrc2.right - a3;
  }
  if ( a4 + top > rcSrc2.bottom )
  {
    if ( (a6 & 0x20010) != 0 || top - a4 < rcSrc2.top || top >= rcSrc2.bottom )
    {
      top = rcSrc2.bottom - a4;
    }
    else
    {
      top -= a4;
    }
  }
  if ( top < rcSrc2.top )
  {
    top = rcSrc2.top;
  }
  if ( (a6 & 0x20020) == 0x20020 && a4 + top > rcSrc2.bottom )
  {
    top = rcSrc2.bottom - a4;
  }
  *(_QWORD *)&rcSrc2.left = 0LL;
  if ( !Menus::TryRect(4, left, top, a3, a4, &rc, &rcSrc2.left, (__int64)a7) )
  {
    v16 = (a6 >> 5) & 2;
    v17 = (a6 & 8) == 0 ? 2 : 0;
    v23[v16 + 1] = 2 - v17;
    v23[v16] = v17;
    v18 = (__int64 *)v23;
    *(_DWORD *)&v24[-4 * v16] = (a6 & 0x20) != 0 ? 1 : 3;
    *(_DWORD *)&v25[-4 * v16] = (a6 & 0x20) != 0 ? 3 : 1;
    while ( !Menus::TryRect(*(_DWORD *)v18, left, top, a3, a4, &rc, &rcSrc2.left, (__int64)a7) )
    {
      v18 = (__int64 *)((char *)v18 + 4);
      if ( v18 == &v26 )
      {
        return (unsigned __int16)left | ((unsigned __int16)top << 16);
      }
    }
    LOWORD(left) = rcSrc2.left;
    LOWORD(top) = rcSrc2.top;
  }
  return (unsigned __int16)left | ((unsigned __int16)top << 16);
}
