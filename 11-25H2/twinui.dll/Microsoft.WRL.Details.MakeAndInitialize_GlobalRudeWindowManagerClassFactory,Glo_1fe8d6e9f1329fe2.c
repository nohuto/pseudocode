/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowManagerClassFactory@@@Z
 * Callers:
 *     ??$CreateClassFactory@VGlobalRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0GlobalRudeWindowManagerClassFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowManagerClassFactory,GlobalRudeWindowManagerClassFactory,>(
        GlobalRudeWindowManagerClassFactory **a1)
{
  void *v2; // rax
  GlobalRudeWindowManagerClassFactory *v4; // rax
  GlobalRudeWindowManagerClassFactory *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = GlobalRudeWindowManagerClassFactory::GlobalRudeWindowManagerClassFactory((GlobalRudeWindowManagerClassFactory *)v2);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(GlobalRudeWindowManagerClassFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(GlobalRudeWindowManagerClassFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
