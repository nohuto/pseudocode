/*
 * XREFs of ??_GRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180252070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180251C40 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::~RadialControllerAvailableAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
