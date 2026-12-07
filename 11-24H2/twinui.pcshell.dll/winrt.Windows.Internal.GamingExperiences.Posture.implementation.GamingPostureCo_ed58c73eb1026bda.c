/*
 * XREFs of ?EnterGamingPostureAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@67@W4GamingPostureEntryPoint@34567@Uhstring@7@@Z
 * Callers:
 *     ?EnterGamingPostureAsync@?$produce@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureController@34567@@impl@winrt@@UEAAHHPEAXPEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::EnterGamingPostureAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::EnterGamingPostureAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        int a3,
        __int64 *a4)
{
  void *v7; // rax
  int v9; // [rsp+3D8h] [rbp+10h] BYREF
  int v10; // [rsp+3E0h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+3E8h] [rbp+20h]

  v11 = a4;
  v10 = a3;
  v7 = operator new(896LL);
  v9 = 0;
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::EnterGamingPostureAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 112,
    a2,
    &v10,
    a4,
    a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  return a2;
}
