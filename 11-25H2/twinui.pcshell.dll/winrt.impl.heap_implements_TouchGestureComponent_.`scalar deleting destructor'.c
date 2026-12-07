/*
 * XREFs of ??_G?$heap_implements@VTouchGestureComponent@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchGestureComponent@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1TouchGestureComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchGestureComponent *__fastcall winrt::impl::heap_implements<TouchGestureComponent>::`scalar deleting destructor'(
        TouchGestureComponent *a1,
        char a2)
{
  TouchGestureComponent::~TouchGestureComponent(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x1A0);
  }
  return a1;
}
