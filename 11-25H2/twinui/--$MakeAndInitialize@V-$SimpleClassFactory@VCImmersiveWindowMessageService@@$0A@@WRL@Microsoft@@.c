/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@12@@Z @ 0x1800CA4AC
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800CA3E0 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180083660 (--0-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveWindowMessageService,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveWindowMessageService,0>,>(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = Microsoft::WRL::SimpleClassFactory<CImmersiveWindowMessageService,0>::SimpleClassFactory<CImmersiveWindowMessageService,0>((__int64)v2);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
  *a1 = v5;
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return 0LL;
}
