/*
 * XREFs of ?AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ @ 0x180020960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::AddRef(__int64 a1, volatile int *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32),
           a2);
}
