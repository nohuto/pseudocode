/*
 * XREFs of ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801FA598
 * Callers:
 *     ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801FA400 (--_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801FA26C (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::~RadialControllerCustomizedAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
