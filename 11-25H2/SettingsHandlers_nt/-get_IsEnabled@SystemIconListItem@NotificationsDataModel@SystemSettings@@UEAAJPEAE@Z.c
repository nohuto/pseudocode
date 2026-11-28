/*
 * XREFs of ?get_IsEnabled@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x18011CC00 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_IsEnabled(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v3 = *((_BYTE *)SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this) + 57);
  result = 0LL;
  *a2 = v3;
  return result;
}
