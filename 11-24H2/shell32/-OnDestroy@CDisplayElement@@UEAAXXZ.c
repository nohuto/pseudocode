/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x180014230
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x180014070 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x18040CAF0 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  CPropertyControlBase *v2; // rcx
  void (*v3)(void); // rax

  SafeRelease<IViewSettings>((char *)this + 208);
  v2 = (CPropertyControlBase *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 104LL);
    if ( (char *)v3 == (char *)CPropertyControlBase::Destroy )
    {
      CPropertyControlBase::Destroy();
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
  SafeRelease<IViewSettings>((char *)this + 224);
  DirectUI::Element::OnDestroy(this);
}
