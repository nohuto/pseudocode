/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z @ 0x1800C69E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::NotificationsDataModel::CTrayIconListItem *)((char *)this - 272),
    (const WCHAR *)&stru_1802E91E0);
}
