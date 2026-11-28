/*
 * XREFs of ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18035C080
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
