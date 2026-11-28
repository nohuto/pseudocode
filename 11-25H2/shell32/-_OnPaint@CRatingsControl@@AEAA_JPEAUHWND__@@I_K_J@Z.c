/*
 * XREFs of ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425FD8
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425590 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425174 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z @ 0x180425A20 (-_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CRatingsControl::_OnPaint(CRatingsControl *this, HWND a2)
{
  HDC v4; // rsi
  CRatingsControl *v5; // rcx
  tagRECT Rect; // [rsp+30h] [rbp-88h] BYREF
  RECT rc; // [rsp+40h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-68h] BYREF

  if ( GetUpdateRect(a2, 0LL, 0) )
  {
    memset_0(&Paint, 0, sizeof(Paint));
    v4 = BeginPaint(a2, &Paint);
    CRatingsControl::_OnEraseBackground(v5, a2, v4);
    Rect = 0LL;
    GetClientRect(a2, &Rect);
    CRatingsControl::_Draw(this, v4, (CRatingsControl *)((char *)this + 256), &Rect, *((_DWORD *)this + 71));
    if ( *((_DWORD *)this + 68) && (*((_BYTE *)this + 308) & 1) == 0 )
    {
      rc = Rect;
      DrawFocusRect(v4, &rc);
    }
    EndPaint(a2, &Paint);
  }
  return 0LL;
}
