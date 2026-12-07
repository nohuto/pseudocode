/*
 * XREFs of ?DoInvoke@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@IEAAJHZZ
 * Callers:
 *     ?Collapse@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ
 *     ?Expand@UIDisplayModeButtonExpandCollapseProvider@@UEAAJXZ
 *     ?get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseState@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
        __int64 a1,
        unsigned int a2,
        ...)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24)) )
  {
    return 2147746305LL;
  }
  v4 = *(_QWORD *)(a1 + 24);
  v5 = (**(__int64 (__fastcall ***)(__int64))(a1 + 16))(a1 + 16);
  return DirectUI::ElementProvider::DoInvokeArgs(v4, a2, v5, (__int64)va);
}
