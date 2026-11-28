/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x1800F0960
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800F07A0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x180414F70 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  CPropertyControlBase *v2; // rcx
  void (*v3)(void); // rax

  SafeRelease<IViewSettings>((__int64 *)this + 26);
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
  SafeRelease<IViewSettings>((__int64 *)this + 28);
  DirectUI::Element::OnDestroy(this);
}
