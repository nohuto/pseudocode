/*
 * XREFs of ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1801CA0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801CA0FC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CDrawPercentFull::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, _DWORD *a5)
{
  *a5 = 80;
  a5[1] = GetFontLineHeight(0LL, 0LL, a3);
  return 0LL;
}
