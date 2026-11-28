/*
 * XREFs of ??_GRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801FA45C
 * Callers:
 *     ??_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801FA3E0 (--_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801F9F10 (--1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::~RadialControllerAddAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
