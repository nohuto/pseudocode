/*
 * XREFs of ??_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180201AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180201758 (--1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::~CDevicesRadialControllerAvailableGlobalTool(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
