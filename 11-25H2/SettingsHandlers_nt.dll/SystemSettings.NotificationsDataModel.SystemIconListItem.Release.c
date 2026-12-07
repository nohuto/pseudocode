/*
 * XREFs of ?Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((volatile signed __int64 *)(a1 - 16));
}
