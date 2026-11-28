/*
 * XREFs of ??_GCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180201B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180201978 (--1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::~CDevicesRadialControllerGlobalToolSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
