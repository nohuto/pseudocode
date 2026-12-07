/*
 * XREFs of ?FlushChangeNotifications@CApplicationViewManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DispatchNotifications@NotificationDispatcher@@QEAAXXZ
 */

__int64 __fastcall CApplicationViewManager::FlushChangeNotifications(NotificationDispatcher **this)
{
  NotificationDispatcher::DispatchNotifications(this[66]);
  return 0LL;
}
