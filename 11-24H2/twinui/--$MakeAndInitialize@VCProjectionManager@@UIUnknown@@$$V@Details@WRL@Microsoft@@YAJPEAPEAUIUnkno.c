/*
 * XREFs of ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B4250
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B41D0 (-CreateInstance@-$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800B430C (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProjectionManager@@QEAA@XZ @ 0x1802C5A38 (--0CProjectionManager@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CProjectionManager *v4; // rax
  CProjectionManager *v5; // rdi
  int v6; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = CProjectionManager::CProjectionManager((CProjectionManager *)v2);
  v7 = 0LL;
  v5 = v4;
  v6 = CProjectionManager::RuntimeClassInitialize(v4);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CProjectionManager *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CProjectionManager *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    if ( v5 )
      (*(void (__fastcall **)(CProjectionManager *))(*(_QWORD *)v5 + 16LL))(v5);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  }
  return (unsigned int)v6;
}
