/*
 * XREFs of ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801FD2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180212C68 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x180212FF4 (-NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSet.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(Instance, 1);
  (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *, SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
