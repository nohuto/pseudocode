/*
 * XREFs of ??$MakeAndInitialize@VGamingOverlayExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManagerFactory@@@Z
 * Callers:
 *     ??$CreateClassFactory@VGamingOverlayExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0GamingOverlayExperienceManagerFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GamingOverlayExperienceManagerFactory,GamingOverlayExperienceManagerFactory,>(
        GamingOverlayExperienceManagerFactory **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  GamingOverlayExperienceManagerFactory *v4; // rax
  GamingOverlayExperienceManagerFactory *v5; // rdi
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = GamingOverlayExperienceManagerFactory::GamingOverlayExperienceManagerFactory((GamingOverlayExperienceManagerFactory *)v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(GamingOverlayExperienceManagerFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(GamingOverlayExperienceManagerFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v7);
  return v2;
}
