/*
 * XREFs of ??_GInputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EInputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::InputSwitchingManager *__fastcall winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::InputSwitchingManager *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::~InputSwitchingManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return this;
}
