/*
 * XREFs of ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18040F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801D00AC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801DEA2C (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180487E3C (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CTextPropertyControl::v_AdjustWindowRect(
        CTextPropertyControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  LONG v6; // r15d
  HWND v7; // rcx
  LONG WindowLongW; // r14d
  int FontLineHeight; // edi

  v6 = 0;
  v7 = (HWND)*((_QWORD *)this + 15);
  WindowLongW = 1140850880;
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(v7, -16);
    v6 = GetWindowLongW(*((HWND *)this + 15), -20);
  }
  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  AdjustWindowRectEx(a3, WindowLongW, 0, v6);
  if ( *((_DWORD *)this + 90) && (a5 & 4) != 0 )
    a3->bottom += 5 * FontLineHeight;
  AdjustRectToFit(a3, a4);
  return 0LL;
}
