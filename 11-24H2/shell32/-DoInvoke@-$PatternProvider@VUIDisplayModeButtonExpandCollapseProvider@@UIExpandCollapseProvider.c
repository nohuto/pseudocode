/*
 * XREFs of ?DoInvoke@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@IEAAJHZZ @ 0x180496970
 * Callers:
 *     ?Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x1804962D0 (-Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ.c)
 *     ?Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x180496B70 (-Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ.c)
 *     ?get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseState@@@Z @ 0x1804986A0 (-get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseStat.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
        __int64 a1,
        int a2,
        ...)
{
  DirectUI::ElementProvider *v4; // rbx
  struct DirectUI::ProviderProxy *(*v5)(struct DirectUI::Element *); // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24)) )
    return -2147220991;
  v4 = *(DirectUI::ElementProvider **)(a1 + 24);
  v5 = (struct DirectUI::ProviderProxy *(*)(struct DirectUI::Element *))(**(__int64 (__fastcall ***)(__int64))(a1 + 16))(a1 + 16);
  return DirectUI::ElementProvider::DoInvokeArgs(v4, a2, v5, va);
}
