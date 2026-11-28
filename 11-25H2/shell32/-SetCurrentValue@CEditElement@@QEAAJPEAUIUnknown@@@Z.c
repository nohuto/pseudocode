/*
 * XREFs of ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x1801DF7E8
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800F2530 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180356A3C (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEditElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  IUnknown *v5; // rcx

  v4 = 0;
  IUnknown_Set(this + 45, a2);
  v5 = this[47];
  if ( v5 )
    return ((unsigned int (__fastcall *)(IUnknown *, struct IUnknown *))v5->lpVtbl[3].Release)(v5, a2);
  return v4;
}
