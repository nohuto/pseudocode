/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180018638
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D5AD0 (-CreateInstance@-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18001870C (--0CAppCrusher@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800189DC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusher,IUnknown,>(_QWORD *a1)
{
  CAppCrusher *v2; // rax
  CAppCrusher *v3; // rax
  CAppCrusher *v4; // rdi
  int inited; // ebx
  CAppCrusher *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CAppCrusher *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    inited = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
    return (unsigned int)inited;
  }
  v3 = CAppCrusher::CAppCrusher(v2);
  v7 = 0LL;
  v4 = v3;
  inited = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)v3 + 120));
  if ( inited >= 0 )
    inited = CImmersiveShellComponent::RegisterServiceInformation((CAppCrusher *)((char *)v4 + 40), &stru_180429648);
  if ( inited < 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(CAppCrusher *))(*(_QWORD *)v4 + 16LL))(v4);
    goto LABEL_10;
  }
  inited = (**(__int64 (__fastcall ***)(CAppCrusher *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  (*(void (__fastcall **)(CAppCrusher *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)inited;
}
