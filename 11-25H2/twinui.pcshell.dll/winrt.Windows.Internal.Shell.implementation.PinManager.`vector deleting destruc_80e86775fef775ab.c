/*
 * XREFs of ??_EPinManager@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPinManager@implementation@Shell@Internal@Windows@winrt@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1PinManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

winrt::Windows::Internal::Shell::implementation::PinManager *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::PinManager *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::PinManager::~PinManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
