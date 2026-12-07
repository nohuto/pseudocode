/*
 * XREFs of ??_EDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager *__fastcall winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager *this,
        char a2)
{
  winrt::immersive_shell_component::~immersive_shell_component(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
