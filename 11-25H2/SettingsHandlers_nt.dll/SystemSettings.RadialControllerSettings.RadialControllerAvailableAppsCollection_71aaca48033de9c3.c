/*
 * XREFs of ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
