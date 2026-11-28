/*
 * XREFs of ??_GCDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180220ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA@XZ @ 0x180220D90 (--1CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenEnableRipple *__fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::`scalar deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenEnableRipple::~CDevicesPenEnableRipple(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
