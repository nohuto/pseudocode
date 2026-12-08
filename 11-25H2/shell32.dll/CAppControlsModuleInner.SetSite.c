/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = (IUnknown *)(this + 26);
  if ( a2 != this[26] )
  {
    SafeRelease<IViewSettings>(v2);
    if ( a2 )
    {
      v2->lpVtbl = (struct IUnknownVtbl *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this, v5, v6);
    }
  }
  return 0LL;
}
