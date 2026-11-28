/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceManagerCF@@@Z @ 0x1800C9F5C
 * Callers:
 *     ??$CreateClassFactory@VModalExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C9E90 (--$CreateClassFactory@VModalExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ModalExperienceManagerCF@@QEAA@XZ @ 0x180082914 (--0ModalExperienceManagerCF@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceManagerCF,ModalExperienceManagerCF,>(
        ModalExperienceManagerCF **a1)
{
  void *v2; // rax
  ModalExperienceManagerCF *v4; // rax
  ModalExperienceManagerCF *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
    return 2147942414LL;
  v4 = ModalExperienceManagerCF::ModalExperienceManagerCF((ModalExperienceManagerCF *)v2);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(ModalExperienceManagerCF *))(*(_QWORD *)v4 + 8LL))(v4);
  *a1 = v5;
  if ( v5 )
    (*(void (__fastcall **)(ModalExperienceManagerCF *))(*(_QWORD *)v5 + 16LL))(v5);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return 0LL;
}
