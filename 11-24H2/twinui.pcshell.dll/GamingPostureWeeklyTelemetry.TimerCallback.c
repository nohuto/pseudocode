/*
 * XREFs of ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_a0ea25616abfca31e2c3d9e518d48c8b___::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 *     _anonymous_namespace_::GetConfigurationValue___int64_
 */

void GamingPostureWeeklyTelemetry::TimerCallback(void)
{
  __int64 ticks; // rbx
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
    ticks = _Xtime_get_ticks();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
    if ( ticks >= 10000000 * anonymous_namespace_::GetConfigurationValue___int64_() + 6048000000000LL )
    {
      GamingPostureWeeklyTelemetry::LogTelemetry();
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x30,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureweeklytelemetry.cpp",
      v1);
  }
}
