/*
 * XREFs of ??_G?$heap_implements@ULightDismissWatcher@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LightDismissWatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LightDismissWatcher *__fastcall winrt::impl::heap_implements<LightDismissWatcher>::`scalar deleting destructor'(
        LightDismissWatcher *a1,
        char a2)
{
  LightDismissWatcher::~LightDismissWatcher(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  }
  return a1;
}
