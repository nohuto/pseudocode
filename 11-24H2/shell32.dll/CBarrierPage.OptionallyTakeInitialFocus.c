/*
 * XREFs of ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CBarrierPage::OptionallyTakeInitialFocus(CBarrierPage *this, int *a2)
{
  char *v2; // rdi

  *a2 = 0;
  v2 = (char *)this - 232;
  if ( (int)DUIFramework_SetFocusByFocusIndicator((CBarrierPage *)((char *)this - 232)) >= 0
    && (unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)v2) )
  {
    *a2 = 1;
  }
  return 0LL;
}
