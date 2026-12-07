/*
 * XREFs of ??_ECDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::~CDevicesRadialControllerGlobalToolList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
