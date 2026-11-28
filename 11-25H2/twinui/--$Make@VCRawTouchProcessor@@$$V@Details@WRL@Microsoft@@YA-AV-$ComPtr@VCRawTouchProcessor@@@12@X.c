/*
 * XREFs of ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x180029E58
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDE8 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180029DF4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec_ea_180029DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CWRLObjectWithSite **__fastcall Microsoft::WRL::Details::Make<CRawTouchProcessor,>(CWRLObjectWithSite **a1)
{
  CWRLObjectWithSite *v2; // rax
  CWRLObjectWithSite *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  *a1 = 0LL;
  v2 = (CWRLObjectWithSite *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x40uLL);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>(v3);
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IRawTouchProcessor>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_QWORD *)v3 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IRawTouchProcessor>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
    *((_QWORD *)v3 + 3) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 12) = 0;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 11) = 31;
    if ( *a1 )
      (*(void (__fastcall **)(CWRLObjectWithSite *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
