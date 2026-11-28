/*
 * XREFs of ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x180320760
 * Callers:
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180319DF4 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall _MoveChildren(HWND hWnd, int dx, int dy)
{
  HWND v5; // rsi
  UINT i; // edx
  HWND Parent; // rax
  HWND Window; // rax
  HWND v9; // r14
  HWND v10; // rax
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  v5 = hWnd;
  Rect = 0LL;
  if ( dx || dy )
  {
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(hWnd, i);
      v9 = Window;
      if ( !Window )
        break;
      GetWindowRect(Window, &Rect);
      Parent = GetParent(v9);
      MapWindowPoints(0LL, Parent, (LPPOINT)&Rect, 2u);
      OffsetRect(&Rect, dx, dy);
      SetWindowPos(v9, 0LL, Rect.left, Rect.top, 0, 0, 5u);
      hWnd = v9;
    }
    GetWindowRect(v5, &Rect);
    v10 = GetParent(v5);
    MapWindowPoints(0LL, v10, (LPPOINT)&Rect, 2u);
    SetWindowPos(v5, 0LL, 0, 0, Rect.right + dx - Rect.left, Rect.bottom + dy - Rect.top, 6u);
  }
}
