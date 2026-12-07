/*
 * XREFs of ?TryLaunchGamingAppAsync@?$produce@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureController@34567@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?TryLaunchGamingAppAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@67@UUri@967@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureController>::TryLaunchGamingAppAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base **a3)
{
  winrt::impl::implements_delegate_base **v5; // rax
  winrt::impl::implements_delegate_base *v6; // rcx
  winrt::impl::implements_delegate_base *v8; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v8);
  v5 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync(
         (a1 - 88) & -(__int64)(a1 != 0),
         &v9,
         (__int64 *)&v8);
  v6 = *v5;
  *v5 = 0LL;
  *a3 = v6;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  return 0LL;
}
