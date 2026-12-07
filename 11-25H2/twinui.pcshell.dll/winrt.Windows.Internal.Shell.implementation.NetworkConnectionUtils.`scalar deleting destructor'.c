/*
 * XREFs of ??_GNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *__fastcall winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::~NetworkConnectionUtils(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
