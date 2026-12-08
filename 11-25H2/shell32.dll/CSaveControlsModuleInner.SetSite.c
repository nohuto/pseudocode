/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v2; // rsi
  CSaveControlsModuleInner *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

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
    SafeRelease<IViewSettings>((IUnknown *)this + 25);
    *v2 = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    if ( (int)CSaveControlsModuleInner::_CreateControls((IUnknown **)v4, v5, v6, v7) >= 0 )
    {
      this = v4;
      goto LABEL_5;
    }
  }
  else if ( *v2 )
  {
    SafeRelease<IViewSettings>((IUnknown *)this + 25);
  }
  return 0LL;
}
