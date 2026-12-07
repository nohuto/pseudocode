/*
 * XREFs of ?get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInvoke@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@IEAAJHZZ
 */

__int64 __fastcall UIDisplayModeButtonExpandCollapseProvider::get_ExpandCollapseState(
        UIDisplayModeButtonExpandCollapseProvider *this,
        enum ExpandCollapseState *a2)
{
  char *v2; // rcx

  v2 = (char *)this - 32;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = ExpandCollapseState_Collapsed;
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
           (__int64)v2,
           0x13u,
           a2);
}
