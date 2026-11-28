/*
 * XREFs of ?_OnHotItemChange@CSFToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180585580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_OnHotItemChange(CSFToolbar *this, struct tagNMTBHOTITEM *a2)
{
  HWND v3; // rcx
  WPARAM idNew; // rbx
  int v5; // esi
  int v6; // ebx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  v3 = (HWND)*((_QWORD *)this + 29);
  if ( v3 && (a2->dwFlags & 6) != 0 )
  {
    idNew = a2->idNew;
    *(_OWORD *)lParam = 0LL;
    Rect = 0LL;
    v5 = SendMessageW(v3, 0x1409u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 30), 0x41Du, idNew, (LPARAM)lParam);
    v6 = v5;
    if ( SHIDWORD(lParam[0]) < v5 )
      v6 = HIDWORD(lParam[0]);
    GetClientRect(*((HWND *)this + 29), &Rect);
    if ( SHIDWORD(lParam[0]) >= Rect.bottom - Rect.top + v5 )
      v6 += HIDWORD(lParam[1]) - (Rect.bottom - Rect.top) - v5;
    if ( v6 != v5 )
      SendMessageW(*((HWND *)this + 29), 0x1408u, 0LL, v6);
  }
  return 0LL;
}
