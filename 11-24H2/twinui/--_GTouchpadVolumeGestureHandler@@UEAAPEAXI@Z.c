/*
 * XREFs of ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x18035FF20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadVolumeGestureHandler@@UEAA@XZ @ 0x18035FEDC (--1TouchpadVolumeGestureHandler@@UEAA@XZ.c)
 */

TouchpadVolumeGestureHandler *__fastcall TouchpadVolumeGestureHandler::`scalar deleting destructor'(
        TouchpadVolumeGestureHandler *this,
        char a2)
{
  TouchpadVolumeGestureHandler::~TouchpadVolumeGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
