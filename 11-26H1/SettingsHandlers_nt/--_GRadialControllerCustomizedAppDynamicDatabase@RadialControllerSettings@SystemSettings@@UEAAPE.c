/*
 * XREFs of ??_GRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801FA520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801FA130 (--1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::~RadialControllerCustomizedAppDynamicDatabase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
