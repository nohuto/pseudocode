/*
 * XREFs of ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18040F040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801D00AC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801DEA2C (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180487E3C (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CDropListControlBase::v_AdjustWindowRect(
        CDropListControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  int FontLineHeight; // eax
  int v9; // ebx
  int v10; // ebx
  int SystemMetrics; // eax

  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  if ( (a5 & 6) != 0 )
  {
    v9 = 2 * GetSystemMetrics(8);
    v10 = v9 + GetSystemMetrics(46) + a3->bottom - a3->top;
    SystemMetrics = GetSystemMetrics(7);
    AdjustRectForPropCtrlFlags(80, 2 * SystemMetrics + a3->right - a3->left, v10, a3);
  }
  AdjustRectToFit(a3, a4);
  return 0LL;
}
