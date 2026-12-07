/*
 * XREFs of ??_E?$heap_implements@VSnapLayoutProvider@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESnapLayoutProvider@@W7EAAPEAXI@Z
 * Callees:
 *     ??1SnapLayoutProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SnapLayoutProvider *__fastcall winrt::impl::heap_implements<SnapLayoutProvider>::`vector deleting destructor'(
        SnapLayoutProvider *a1,
        char a2)
{
  SnapLayoutProvider::~SnapLayoutProvider(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xA0);
  }
  return a1;
}
