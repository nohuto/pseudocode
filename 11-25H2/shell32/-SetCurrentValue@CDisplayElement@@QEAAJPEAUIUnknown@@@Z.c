/*
 * XREFs of ?SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z @ 0x180225230
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800F2530 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDisplayElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v4 = 0;
  IUnknown_Set(this + 26, a2);
  v5 = this[28];
  if ( v5 )
    v4 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *))v5->lpVtbl[3].Release)(v5, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
  InvalidateGadget(DisplayNode);
  return v4;
}
