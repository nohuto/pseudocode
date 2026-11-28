/*
 * XREFs of ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B588 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 */

__int64 __fastcall CISFBand::_OnHotItemChange(CISFBand *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rsi
  WPARAM idNew; // rbx
  HWND v5; // rcx
  int v6; // ebp
  int v7; // ebx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( !*((_QWORD *)this + 29) || (a2->dwFlags & 2) == 0 )
    return CToolbarBand::_OnHotItemChange((CISFBand *)((char *)this - 104), a2);
  idNew = a2->idNew;
  v5 = (HWND)*((_QWORD *)this - 4);
  *(_OWORD *)lParam = 0LL;
  Rect = 0LL;
  v6 = SendMessageW(v5, 0x1409u, 0LL, 0LL);
  SendMessageW(*((HWND *)this + 30), 0x41Du, idNew, (LPARAM)lParam);
  v7 = v6;
  if ( SHIDWORD(lParam[0]) < v6 )
    v7 = HIDWORD(lParam[0]);
  GetClientRect(*((HWND *)this - 4), &Rect);
  if ( SHIDWORD(lParam[0]) >= Rect.bottom - Rect.top + v6 )
    v7 += HIDWORD(lParam[1]) - (Rect.bottom - Rect.top) - v6;
  if ( v7 != v6 )
    SendMessageW(*((HWND *)this - 4), 0x1408u, 0LL, v7);
  return v2;
}
