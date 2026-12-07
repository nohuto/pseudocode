/*
 * XREFs of ?RemoveAt@?$TList@VCKsNotificationsMonitor@@@@QEAAXPEAX@Z
 * Callers:
 *     ?KsNotifications_AudioInterfaceRemoval@@YAXPEBG@Z
 * Callees:
 *     ??_G?$TItem@VCKsNotificationsMonitor@@@@QEAAPEAXI@Z
 */

void *__fastcall TList<CKsNotificationsMonitor>::RemoveAt(__int64 a1, __int64 *a2)
{
  if ( a2 == (__int64 *)g_lstKsNotificationMonitors )
  {
    g_lstKsNotificationMonitors = *a2;
  }
  else
  {
    *(_QWORD *)a2[1] = *a2;
  }
  if ( a2 == (__int64 *)qword_1801D5578 )
  {
    qword_1801D5578 = a2[1];
  }
  else
  {
    *(_QWORD *)(*a2 + 8) = a2[1];
  }
  --dword_1801D5580;
  *a2 = 0LL;
  a2[1] = 0LL;
  return TItem<CKsNotificationsMonitor>::`scalar deleting destructor'(a2);
}
