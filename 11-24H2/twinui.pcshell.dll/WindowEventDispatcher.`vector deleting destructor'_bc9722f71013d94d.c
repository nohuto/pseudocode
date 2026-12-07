/*
 * XREFs of ??_EWindowEventDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowEventDispatcher@@WIA@EAAPEAXI@Z
 * Callees:
 *     ??1WindowEventDispatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

WindowEventDispatcher *__fastcall WindowEventDispatcher::`vector deleting destructor'(
        WindowEventDispatcher *this,
        char a2)
{
  WindowEventDispatcher::~WindowEventDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x218);
  }
  return this;
}
