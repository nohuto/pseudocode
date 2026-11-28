/*
 * XREFs of ?get_Description@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4560
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x1800C34D0 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_Description(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING *a2)
{
  struct SystemSettings::NotificationsDataModel::TrayScaInfo *TrayScaInfo; // rax

  TrayScaInfo = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
  return (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)TrayScaInfo + 64LL))(
           TrayScaInfo,
           a2);
}
