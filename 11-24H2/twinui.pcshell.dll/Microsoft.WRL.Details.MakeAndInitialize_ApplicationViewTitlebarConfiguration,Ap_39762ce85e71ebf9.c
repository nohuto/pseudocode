/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewTitlebarConfiguration@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VApplicationViewTitlebarConfiguration@@$$V@wil@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@XZ
 * Callees:
 *     ??0ApplicationViewTitlebarConfiguration@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewTitlebarConfiguration,ApplicationViewTitlebarConfiguration,>(
        volatile signed __int32 **a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  volatile signed __int32 *v4; // rax
  volatile int *v5; // rdx
  volatile signed __int32 *v6; // r8
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = (volatile signed __int32 *)ApplicationViewTitlebarConfiguration::ApplicationViewTitlebarConfiguration((ApplicationViewTitlebarConfiguration *)v3);
    v9 = v4;
    v6 = v4;
    v8 = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 11), v5);
    }
    *a1 = v6;
    Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v9);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
