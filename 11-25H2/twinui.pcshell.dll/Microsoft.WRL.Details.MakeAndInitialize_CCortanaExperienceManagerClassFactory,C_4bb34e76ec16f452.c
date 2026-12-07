/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceManagerClassFactory@@@Z
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CCortanaExperienceManagerClassFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceManagerClassFactory,CCortanaExperienceManagerClassFactory,>(
        CCortanaExperienceManagerClassFactory **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  CCortanaExperienceManagerClassFactory *v4; // rax
  CCortanaExperienceManagerClassFactory *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CCortanaExperienceManagerClassFactory::CCortanaExperienceManagerClassFactory((CCortanaExperienceManagerClassFactory *)v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(CCortanaExperienceManagerClassFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CCortanaExperienceManagerClassFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v7);
  return v2;
}
