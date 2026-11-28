/*
 * XREFs of ?GetSettingsCollection@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1800380A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 280LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
