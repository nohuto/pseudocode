/*
 * XREFs of ??_GCDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::PenSettings::CDevicesPenEnableRipple *__fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::`scalar deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenEnableRipple::~CDevicesPenEnableRipple(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
