/*
 * XREFs of ?EnterGamingPostureAsync@?$produce@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureController@34567@@impl@winrt@@UEAAHHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?EnterGamingPostureAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@67@W4GamingPostureEntryPoint@34567@Uhstring@7@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureController>::EnterGamingPostureAsync(
        __int64 a1,
        int a2,
        __int64 a3,
        winrt::impl::implements_delegate_base **a4)
{
  __int64 v6; // rdi
  __int64 *v7; // rax
  winrt::impl::implements_delegate_base **v8; // rax
  winrt::impl::implements_delegate_base *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v6 = (a1 - 88) & -(__int64)(a1 != 0);
  try
  {
    v7 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v11, (const struct winrt::hstring *)&v12);
    v8 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::EnterGamingPostureAsync(
           v6,
           &v13,
           a2,
           v7);
    v9 = *v8;
    *v8 = 0LL;
    *a4 = v9;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v11);
  }
  return result;
}
