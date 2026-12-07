/*
 * XREFs of ??_E?$heap_implements@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator *a1,
        char a2)
{
  winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::~ShellAnimationCoordinator(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
