/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  CPropertyControlBase *v2; // rcx
  void (*v3)(void); // rax

  SafeRelease<IViewSettings>((IUnknown *)this + 26);
  v2 = (CPropertyControlBase *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 104LL);
    if ( (char *)v3 == (char *)CPropertyControlBase::Destroy )
    {
      CPropertyControlBase::Destroy((__int64)v2);
    }
    else if ( (char *)v3 == (char *)CPropertyControlBase::Destroy )
    {
      CPropertyControlBase::Destroy(v2);
    }
    else
    {
      v3();
    }
  }
  SafeRelease<IViewSettings>((IUnknown *)this + 28);
  DirectUI::Element::OnDestroy((__int64)this);
}
