/*
 * XREFs of ?Create@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAPEAVUIDisplayModeButtonProxy@@PEAVElement@DirectUI@@@Z @ 0x1801EF100
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DirectUI::ElementProxy *__fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::Create(
        __int64 a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &UIDisplayModeButtonProxy::`vftable';
    ((void (__fastcall *)(DirectUI::ElementProxy *, __int64))*(&UIDisplayModeButtonProxy::`vftable' + 1))(v3, a1);
  }
  return v3;
}
