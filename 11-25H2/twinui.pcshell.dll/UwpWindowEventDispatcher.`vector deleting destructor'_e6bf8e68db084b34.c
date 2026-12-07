/*
 * XREFs of ??_EUwpWindowEventDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     ??_EUwpWindowEventDispatcher@@WIA@EAAPEAXI@Z
 * Callees:
 *     ??1UwpWindowEventDispatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UwpWindowEventDispatcher *__fastcall UwpWindowEventDispatcher::`vector deleting destructor'(
        UwpWindowEventDispatcher *this,
        char a2)
{
  UwpWindowEventDispatcher::~UwpWindowEventDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x240);
  }
  return this;
}
