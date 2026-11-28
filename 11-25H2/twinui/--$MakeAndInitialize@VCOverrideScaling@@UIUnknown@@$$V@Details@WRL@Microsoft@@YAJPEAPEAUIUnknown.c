/*
 * XREFs of ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800608E0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CF5E0 (-CreateInstance@-$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??0COverrideScaling@@QEAA@XZ @ 0x180060984 (--0COverrideScaling@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x1800609F8 (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COverrideScaling,IUnknown,>(_QWORD *a1)
{
  COverrideScaling *v2; // rax
  COverrideScaling *v3; // rdi
  int v4; // ebx
  COverrideScaling *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (COverrideScaling *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = COverrideScaling::COverrideScaling(v2);
    v4 = COverrideScaling::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(COverrideScaling *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    else if ( !v3 )
    {
      return (unsigned int)v4;
    }
    (*(void (__fastcall **)(COverrideScaling *))(*(_QWORD *)v3 + 16LL))(v3);
    return (unsigned int)v4;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v6);
  return 2147942414LL;
}
