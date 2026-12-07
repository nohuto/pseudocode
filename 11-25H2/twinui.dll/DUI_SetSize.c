/*
 * XREFs of ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetSize(struct DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = DirectUI::Element::SetWidth((__int64)a1, a2);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetHeight((__int64)a1, a3);
  }
  return result;
}
