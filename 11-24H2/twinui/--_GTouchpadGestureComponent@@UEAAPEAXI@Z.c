/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x180360F20
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z @ 0x180360F10 (--_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadGestureComponent@@UEAA@XZ @ 0x180360ED0 (--1TouchpadGestureComponent@@UEAA@XZ.c)
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
