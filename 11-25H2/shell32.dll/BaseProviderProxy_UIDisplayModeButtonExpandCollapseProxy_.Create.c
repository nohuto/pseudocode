/*
 * XREFs of ?Create@?$BaseProviderProxy@VUIDisplayModeButtonExpandCollapseProxy@@@@SAPEAVUIDisplayModeButtonExpandCollapseProxy@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall BaseProviderProxy<UIDisplayModeButtonExpandCollapseProxy>::Create(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ProviderProxy::ProviderProxy((__int64)v2);
    *v3 = &UIDisplayModeButtonExpandCollapseProxy::`vftable';
    ((void (__fastcall *)(_QWORD *, __int64))*(&UIDisplayModeButtonExpandCollapseProxy::`vftable' + 1))(v3, a1);
  }
  return v3;
}
