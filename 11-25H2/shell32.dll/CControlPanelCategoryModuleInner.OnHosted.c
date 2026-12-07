/*
 * XREFs of ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SHActivateContext
 *     SHDeactivateContext
 */

void __fastcall CControlPanelCategoryModuleInner::OnHosted(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-18h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  DirectUI::Element::OnHosted(this, a2);
  SHDeactivateContext(ulCookie);
}
