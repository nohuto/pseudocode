/*
 * XREFs of ??_GTouchpadVolumeAction@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadVolumeAction@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadVolumeAction *__fastcall TouchpadVolumeAction::`scalar deleting destructor'(
        TouchpadVolumeAction *this,
        char a2)
{
  TouchpadVolumeAction::~TouchpadVolumeAction(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
