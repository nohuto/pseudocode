/*
 * XREFs of ?DoInvoke@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@IEAAJHZZ @ 0x1804A20E0
 * Callers:
 *     ?Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x1804A1A40 (-Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ.c)
 *     ?Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ @ 0x1804A22E0 (-Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ.c)
 *     ?get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseState@@@Z @ 0x1804A3E10 (-get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseStat.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
