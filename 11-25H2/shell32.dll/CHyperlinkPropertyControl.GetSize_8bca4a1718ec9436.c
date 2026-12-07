/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 */

__int64 __fastcall CHyperlinkPropertyControl::GetSize(__int64 a1, HFONT a2, WCHAR *a3, LONG *a4, int *a5)
{
  return CHyperlinkPropertyControl::GetSize(a1 - 8, a2, a3, a4, a5);
}
