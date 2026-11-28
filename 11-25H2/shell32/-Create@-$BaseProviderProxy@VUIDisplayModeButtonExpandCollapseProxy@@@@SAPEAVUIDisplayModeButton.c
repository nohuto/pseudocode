/*
 * XREFs of ?Create@?$BaseProviderProxy@VUIDisplayModeButtonExpandCollapseProxy@@@@SAPEAVUIDisplayModeButtonExpandCollapseProxy@@PEAVElement@DirectUI@@@Z @ 0x1804A1B70
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DirectUI::ProviderProxy *__fastcall BaseProviderProxy<UIDisplayModeButtonExpandCollapseProxy>::Create(__int64 a1)
{
  DirectUI::ProviderProxy *v2; // rax
  DirectUI::ProviderProxy *v3; // rbx

  v2 = (DirectUI::ProviderProxy *)wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ProviderProxy::ProviderProxy(v2);
    *(_QWORD *)v3 = &UIDisplayModeButtonExpandCollapseProxy::`vftable';
    ((void (__fastcall *)(DirectUI::ProviderProxy *, __int64))*(&UIDisplayModeButtonExpandCollapseProxy::`vftable' + 1))(
      v3,
      a1);
  }
  return v3;
}
