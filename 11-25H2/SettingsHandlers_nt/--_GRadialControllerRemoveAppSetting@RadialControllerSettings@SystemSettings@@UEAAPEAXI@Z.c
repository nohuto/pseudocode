/*
 * XREFs of ??_GRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180252164
 * Callers:
 *     ??_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180251FA0 (--_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180251EB0 (--1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::~RadialControllerRemoveAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
