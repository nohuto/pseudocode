/*
 * XREFs of ??_GCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::~CDevicesRadialControllerGlobalToolSlot(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
