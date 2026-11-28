/*
 * XREFs of ??0CAppCrusherPopup@@QEAA@XZ @ 0x18014AD30
 * Callers:
 *     ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x18014AADC (--$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppCrusherPopup@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014AD0C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::CAppCrusherPopup(CAppCrusherPopup *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CAppCrusherPopup *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAppCrusherPopup>'};
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::`vftable'{for `IInspectable'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CAppCrusherPopup::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CAppCrusherPopup::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup>'};
  *((_QWORD *)this + 4) = &CAppCrusherPopup::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 5) = &CAppCrusherPopup::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAppCrusherPopup>'};
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
