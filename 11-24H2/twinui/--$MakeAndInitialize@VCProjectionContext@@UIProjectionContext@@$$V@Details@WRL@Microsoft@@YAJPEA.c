/*
 * XREFs of ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z @ 0x1802C5574
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1802C5600 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV-$.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x1802C5988 (--0CProjectionContext@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CProjectionContext *v4; // rax
  CProjectionContext *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CProjectionContext::CProjectionContext((CProjectionContext *)v2);
    v7 = 0LL;
    v5 = v4;
    v3 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
           a1);
    (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return v3;
}
