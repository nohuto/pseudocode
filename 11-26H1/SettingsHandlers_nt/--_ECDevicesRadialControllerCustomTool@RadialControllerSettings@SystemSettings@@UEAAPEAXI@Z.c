/*
 * XREFs of ??_ECDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180201B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1802017B0 (--1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::~CDevicesRadialControllerCustomTool(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
