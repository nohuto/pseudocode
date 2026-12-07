/*
 * XREFs of ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 * Callees:
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CPropertyControlBase::v_GetDrawClientRect(
        CPropertyControlBase *this,
        HWND hWnd,
        HDC a3,
        struct tagRECT *a4)
{
  unsigned int v7; // r9d
  struct _MARGINS v8; // [rsp+20h] [rbp-38h] BYREF

  GetClientRect(hWnd, a4);
  v7 = *((_DWORD *)this + 51);
  v8 = 0LL;
  CPropertyControlBase::_GetBorderSize(this, &v8, a3, v7);
  _IndentRect(&v8, a4);
}
