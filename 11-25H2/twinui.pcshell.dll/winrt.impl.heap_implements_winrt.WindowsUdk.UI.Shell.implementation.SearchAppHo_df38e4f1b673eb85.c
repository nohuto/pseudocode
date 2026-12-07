/*
 * XREFs of ??_E?$heap_implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost *__fastcall winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost>::`vector deleting destructor'(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost *a1,
        char a2)
{
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost::~SearchAppHost(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xB8);
  }
  return a1;
}
