/*
 * XREFs of ?SetGamingPostureStateAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@67@_NVSetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@W4GamingPostureEntryPoint@34567@Uhstring@7@0@Z
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::EnterGamingPostureAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::ExitGamingPostureAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::InitializeGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??1SetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=2
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        char a3,
        volatile signed __int32 **a4,
        int a5,
        __int64 *a6,
        char a7)
{
  void *v10; // rax
  char v12[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v13[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-90h]
  volatile signed __int32 **v17; // [rsp+8E8h] [rbp+7E8h]

  v13[0] = a3;
  v17 = a4;
  v14 = a5;
  v16 = a6;
  v12[0] = a7;
  v10 = operator new(2160LL);
  v15 = 0;
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync__InitCoro_2(
    &v15,
    (__int64)v10 + 112,
    a2,
    v13,
    (__int64)a4,
    &v14,
    a6,
    v12,
    a1);
  GamingPostureCoreTelemetryProvider::SetGamingPostureStateActivity::~SetGamingPostureStateActivity(a4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a6);
  return a2;
}
