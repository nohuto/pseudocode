/*
 * XREFs of ?AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::AddRef(__int64 a1, volatile int *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32),
           a2);
}
