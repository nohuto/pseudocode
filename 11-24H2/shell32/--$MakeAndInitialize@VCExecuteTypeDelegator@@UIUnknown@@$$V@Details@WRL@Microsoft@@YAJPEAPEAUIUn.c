/*
 * XREFs of ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18033ED34
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18033EF40 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x18033EDE4 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteTypeDelegator,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CExecuteTypeDelegator *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CExecuteTypeDelegator::CExecuteTypeDelegator((CExecuteTypeDelegator *)v2);
    v6 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(CExecuteTypeDelegator *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CExecuteTypeDelegator *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return v3;
}
