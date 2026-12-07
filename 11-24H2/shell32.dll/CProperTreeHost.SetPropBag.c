/*
 * XREFs of ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ
 */

void __fastcall CProperTreeHost::SetPropBag(CProperTreeHost *this, IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
  {
    CProperTreeHost::_IsAppLocationsExpanded(this);
  }
  IUnknown_Set(v2, a2);
}
