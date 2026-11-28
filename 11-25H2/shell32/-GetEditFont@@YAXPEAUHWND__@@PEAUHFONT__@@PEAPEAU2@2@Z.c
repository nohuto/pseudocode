/*
 * XREFs of ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x180493664
 * Callers:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801CA0FC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x180493760 (-_GetSystemFont@@YAPEAUHFONT__@@XZ.c)
 */

void __fastcall GetEditFont(HWND a1, HFONT a2, HFONT *a3, HFONT *a4)
{
  HFONT v6; // rax
  HFONT SystemFont; // rax

  *a4 = 0LL;
  *a3 = a2;
  v6 = a2;
  if ( a2 )
  {
LABEL_4:
    if ( v6 )
      return;
    goto LABEL_5;
  }
  if ( a1 )
  {
    v6 = (HFONT)SendMessageW(a1, 0x31u, 0LL, 0LL);
    *a3 = v6;
    goto LABEL_4;
  }
LABEL_5:
  SystemFont = _GetSystemFont();
  *a4 = SystemFont;
  *a3 = SystemFont;
}
