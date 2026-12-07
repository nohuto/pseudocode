/*
 * XREFs of ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAccent::SetClipRegion(CBaseObject **this, struct CBaseGeometryProxy *a2)
{
  void (__fastcall *v4)(CVisual *); // rax
  CBaseObject *v5; // rcx

  if ( a2 != this[42] )
  {
    v4 = (void (__fastcall *)(CVisual *))*((_QWORD *)*this + 3);
    if ( v4 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren((CVisual *)this);
    }
    else
    {
      ((void (__fastcall *)(CBaseObject **, __int64))v4)(this, 0x8000LL);
    }
    v5 = this[42];
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    this[42] = a2;
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
  }
}
