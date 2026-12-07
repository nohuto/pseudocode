/*
 * XREFs of _dynamic_atexit_destructor_for__winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHkcu__
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHkcu__()
{
  if ( winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHkcu )
  {
    wil::details::registry_watcher_state::Release(winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::s_configRegistryWatcherHkcu);
  }
}
