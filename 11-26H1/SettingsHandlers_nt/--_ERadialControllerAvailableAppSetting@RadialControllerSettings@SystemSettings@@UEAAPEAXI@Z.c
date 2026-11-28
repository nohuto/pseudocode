/*
 * XREFs of ??_ERadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801FA4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801F9FE4 (--1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::~RadialControllerAvailableAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
