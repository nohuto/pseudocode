/*
 * XREFs of ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4DC0
 * Callers:
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4DF0 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4E00 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C4E10 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.NotificationsDataModel.TouchKeyboardSystemIconListItem",
           0x45u,
           a2);
}
