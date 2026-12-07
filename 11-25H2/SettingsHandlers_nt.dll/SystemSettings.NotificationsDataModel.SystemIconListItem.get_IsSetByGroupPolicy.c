/*
 * XREFs of ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v3 = *((_BYTE *)SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this) + 58);
  result = 0LL;
  *a2 = v3;
  return result;
}
