/*
 * XREFs of ??_ETouchpadGestureHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadGestureHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadGestureHandler *__fastcall TouchpadGestureHandler::`vector deleting destructor'(
        TouchpadGestureHandler *this,
        char a2)
{
  TouchpadGestureHandler::~TouchpadGestureHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
