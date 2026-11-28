/*
 * XREFs of ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801CA0FC
 * Callers:
 *     ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1801CA0D0 (-GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804150C0 (-GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804174C0 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180417590 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180417620 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180420B60 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180422940 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804269F0 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x180493664 (-GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z.c)
 */

__int64 __fastcall GetFontLineHeight(HWND hWnd, HFONT a2, HDC a3)
{
  HDC DC; // rdi
  HGDIOBJ v5; // rbx
  HGDIOBJ h; // [rsp+20h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+28h] [rbp-58h] BYREF
  tagTEXTMETRICW tm; // [rsp+30h] [rbp-50h] BYREF

  memset(&tm, 0, sizeof(tm));
  if ( a3 )
  {
    GetTextMetricsW(a3, &tm);
  }
  else
  {
    h = 0LL;
    ho = 0LL;
    GetEditFont(hWnd, a2, (HFONT *)&h, (HFONT *)&ho);
    DC = GetDC(hWnd);
    v5 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v5);
    ReleaseDC(hWnd, DC);
    if ( ho )
      DeleteObject(ho);
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
