/*
 * XREFs of ?get_Id@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_Id(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING *a2)
{
  struct SystemSettings::NotificationsDataModel::TrayScaInfo *TrayScaInfo; // rax

  TrayScaInfo = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
  return (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)TrayScaInfo + 56LL))(
           TrayScaInfo,
           a2);
}
