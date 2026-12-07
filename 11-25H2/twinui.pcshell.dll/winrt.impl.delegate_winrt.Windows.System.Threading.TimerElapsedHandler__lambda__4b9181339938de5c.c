/*
 * XREFs of winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_a0ea25616abfca31e2c3d9e518d48c8b___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_a0ea25616abfca31e2c3d9e518d48c8b___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2)
{
  winrt::impl::implements_delegate_base *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v3);
  GamingPostureWeeklyTelemetry::TimerCallback();
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v3);
  return 0LL;
}
