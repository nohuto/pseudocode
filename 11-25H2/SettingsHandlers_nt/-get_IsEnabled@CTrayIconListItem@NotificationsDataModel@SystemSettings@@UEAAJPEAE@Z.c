/*
 * XREFs of ?get_IsEnabled@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180120DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::get_IsEnabled(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        CHAR *a2)
{
  bool v2; // bl
  const CHAR *v4; // rdx

  v2 = 0;
  if ( byte_18041D8E8 && !SHWindowsPolicy(&POLID_TaskbarLockAll, a2) )
    v2 = !SHWindowsPolicy(&POLID_NoSetTaskbar, v4);
  *a2 = v2;
  return 0LL;
}
