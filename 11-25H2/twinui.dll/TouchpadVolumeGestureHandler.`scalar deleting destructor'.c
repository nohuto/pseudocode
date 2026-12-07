/*
 * XREFs of ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadVolumeGestureHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadVolumeGestureHandler *__fastcall TouchpadVolumeGestureHandler::`scalar deleting destructor'(
        TouchpadVolumeGestureHandler *this,
        char a2)
{
  TouchpadVolumeGestureHandler::~TouchpadVolumeGestureHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
