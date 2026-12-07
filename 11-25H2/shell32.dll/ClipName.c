/*
 * XREFs of ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z
 * Callers:
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall ClipName(HWND hWnd, HFONT h, int a3, char *a4, unsigned int a5, unsigned __int16 *a6)
{
  unsigned int v6; // esi
  HDC DC; // rdi
  HGDIOBJ v12; // rbx
  tagSIZE sz; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  if ( a6 )
  {
    *(_WORD *)a4 = 0;
    DC = GetDC(hWnd);
    v12 = SelectObject(DC, h);
    StringCchCopyW(a4, 260LL, (char *)a6);
    sz = 0LL;
    v6 = 1;
    GetTextExtentPointW(DC, L"\"", 1, &sz);
    PathCompactPathW(DC, (LPWSTR)a4, a3 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(hWnd, DC);
  }
  return v6;
}
