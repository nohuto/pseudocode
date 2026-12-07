/*
 * XREFs of ??_E?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1SnapWindowProvider@SnapLauncher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SnapLauncher::SnapWindowProvider *__fastcall winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vector deleting destructor'(
        SnapLauncher::SnapWindowProvider *a1,
        char a2)
{
  SnapLauncher::SnapWindowProvider::~SnapWindowProvider(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
