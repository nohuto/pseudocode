/*
 * XREFs of ??$MakeAndInitialize@VRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRudeWindowManagerClassFactory@@@Z @ 0x1800C90DC
 * Callers:
 *     ??$CreateClassFactory@VRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C9010 (--$CreateClassFactory@VRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreator.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RudeWindowManagerClassFactory@@QEAA@XZ @ 0x1802D1FF8 (--0RudeWindowManagerClassFactory@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RudeWindowManagerClassFactory,RudeWindowManagerClassFactory,>(
        RudeWindowManagerClassFactory **a1)
{
  void *v2; // rax
  RudeWindowManagerClassFactory *v4; // rax
  RudeWindowManagerClassFactory *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = RudeWindowManagerClassFactory::RudeWindowManagerClassFactory((RudeWindowManagerClassFactory *)v2);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(RudeWindowManagerClassFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(RudeWindowManagerClassFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
