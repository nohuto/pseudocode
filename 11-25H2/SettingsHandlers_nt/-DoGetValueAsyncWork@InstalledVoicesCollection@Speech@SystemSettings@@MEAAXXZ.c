/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x1801354F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180132BE0 (-GetInitResultWait@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataMod.c)
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::GetInitResultWait((__int64)this);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
