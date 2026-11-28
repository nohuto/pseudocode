/*
 * XREFs of ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x1805703FC
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805710F0 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuDeskBar::_DoPaint(CMenuDeskBar *this, HWND a2, HDC a3)
{
  int v6; // r13d
  HDC hdcSrc; // r15
  int v8; // ecx
  int v9; // esi
  int v10; // r12d
  HGDIOBJ v11; // rbx
  char v12; // al
  HBRUSH SolidBrush; // rax
  HBRUSH v14; // rbx
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  Rect = 0LL;
  v6 = SaveDC(a3);
  GetClientRect(a2, &Rect);
  hdcSrc = CreateCompatibleDC(a3);
  if ( hdcSrc )
  {
    v8 = *((_DWORD *)this + 63);
    LOBYTE(v9) = 0;
    v10 = 0;
    if ( (v8 & 4) == 0 )
      LOBYTE(v9) = (v8 & 2) != 0;
    if ( *((_DWORD *)this + 56) > Rect.bottom - Rect.top + 1 )
    {
      v9 = (unsigned __int8)v9;
    }
    else
    {
      v11 = SelectObject(hdcSrc, *((HGDIOBJ *)this + 26));
      v9 = (unsigned __int8)v9;
      BitBlt(
        a3,
        (unsigned __int8)v9,
        Rect.bottom - (unsigned __int8)v9 - *((_DWORD *)this + 56),
        *((_DWORD *)this + 55),
        *((_DWORD *)this + 56),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v10 = *((_DWORD *)this + 56);
      SelectObject(hdcSrc, v11);
    }
    v12 = *((_DWORD *)this + 63) & 6;
    Rect.right = v9 + *((_DWORD *)this + 55);
    if ( v12 == 2 && !*((_DWORD *)this + 64) )
      DrawEdge(a3, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 57));
    v14 = SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v9 + v10;
      if ( (*((_BYTE *)this + 252) & 2) != 0 )
      {
        Rect.left += v9;
        Rect.top += v9;
      }
      FillRect(a3, &Rect, SolidBrush);
      DeleteObject(v14);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(a3, v6);
  return 0LL;
}
