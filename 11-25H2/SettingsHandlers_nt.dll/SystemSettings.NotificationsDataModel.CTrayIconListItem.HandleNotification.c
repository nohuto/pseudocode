/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::NotificationsDataModel::CTrayIconListItem *)((char *)this - 272),
    (const unsigned __int16 *)&stru_180364C70);
}
