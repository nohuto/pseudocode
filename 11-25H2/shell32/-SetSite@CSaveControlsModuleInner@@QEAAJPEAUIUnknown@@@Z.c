/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18037E7B4
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1801CF950 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1802153D8 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18037E928 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v2; // rsi
  CSaveControlsModuleInner *v4; // rbx

  v2 = (struct IUnknown **)((char *)this + 200);
  v4 = this;
  if ( a2 )
  {
    if ( a2 == *v2 )
    {
LABEL_5:
      CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(this);
      return 0LL;
    }
    SafeRelease<IViewSettings>((__int64 *)this + 25);
    *v2 = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    if ( (int)CSaveControlsModuleInner::_CreateControls(v4) >= 0 )
    {
      this = v4;
      goto LABEL_5;
    }
  }
  else if ( *v2 )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 25);
  }
  return 0LL;
}
