/*
 * XREFs of ?CreateSystemDialog@?$produce@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureController@34567@@impl@winrt@@UEAAHPEAXUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateSystemDialog@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUGamingPostureSystemDialog@34567@AEBUhstring@7@AEBUguid@7@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureController>::CreateSystemDialog(
        __int64 a1,
        __int64 a2,
        struct _GUID *a3,
        _QWORD *a4)
{
  __int64 v5; // rcx
  __int64 *SystemDialog; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-10h] BYREF

  v9 = a2;
  *a4 = 0LL;
  v5 = (a1 - 88) & -(__int64)(a1 != 0);
  try
  {
    SystemDialog = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CreateSystemDialog(
                     v5,
                     v10,
                     (const struct winrt::hstring *)&v9,
                     a3);
    v7 = *SystemDialog;
    *SystemDialog = 0LL;
    *a4 = v7;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
