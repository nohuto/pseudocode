/*
 * XREFs of ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CSaveControlsModule::LayoutInitialized(struct IUnknown **this)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  CSaveControlsModuleInner *Descendent; // rax

  v2 = 0;
  v3 = StrToID((__int64)L"SaveControlsModuleInner");
  Descendent = (CSaveControlsModuleInner *)DirectUI::Element::FindDescendent((__int64)(this - 29), v3);
  if ( Descendent )
  {
    return (unsigned int)CSaveControlsModuleInner::SetSite(Descendent, *(this - 2));
  }
  return v2;
}
