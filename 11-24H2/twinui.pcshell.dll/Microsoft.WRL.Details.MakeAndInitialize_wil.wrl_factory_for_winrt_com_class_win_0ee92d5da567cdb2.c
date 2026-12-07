/*
 * XREFs of ??$MakeAndInitialize@V?$wrl_factory_for_winrt_com_class@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@wil@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$wrl_factory_for_winrt_com_class@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@wil@@@Z
 * Callers:
 *     ??$CreateClassFactory@V?$wrl_factory_for_winrt_com_class@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@wil@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$wrl_factory_for_winrt_com_class@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>,wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>,>(
        _QWORD *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>((__int64)v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v7);
  return v2;
}
