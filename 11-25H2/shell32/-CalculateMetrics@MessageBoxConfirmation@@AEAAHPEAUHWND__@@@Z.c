/*
 * XREFs of ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804B0B78
 * Callers:
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804B0DB4 (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D01AC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall MessageBoxConfirmation::CalculateMetrics(MessageBoxConfirmation *this, HWND a2)
{
  unsigned int v3; // ebx
  AccessibilityHelpers *bottom; // rcx
  int TextScaleFactorFromRegistry; // eax
  LONG top; // ecx
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  v3 = MapDialogRect(a2, &Rect);
  bottom = (AccessibilityHelpers *)(unsigned int)Rect.bottom;
  *((_DWORD *)this + 19) = Rect.left;
  *((_DWORD *)this + 21) = (_DWORD)bottom;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(bottom);
  top = Rect.top;
  if ( (float)((float)TextScaleFactorFromRegistry / 100.0) > 1.5 )
    top = 0;
  result = v3;
  *((_DWORD *)this + 20) = top;
  return result;
}
