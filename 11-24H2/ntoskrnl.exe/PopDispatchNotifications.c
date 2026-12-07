/*
 * XREFs of PopDispatchNotifications
 * Callers:
 *     <none>
 * Callees:
 *     PopDispatchNotificationsToList
 */

struct _KTHREAD *PopDispatchNotifications()
{
  _WNF_STATE_NAME **v0; // rbx
  __int64 v1; // rdi
  struct _KTHREAD *result; // rax

  PopDispatchNotificationsToList((_WNF_STATE_NAME **)&PopPowerSettings);
  v0 = (_WNF_STATE_NAME **)&PopSessionSpecificLists;
  v1 = 2LL;
  do
  {
    result = PopDispatchNotificationsToList(v0);
    v0 += 2;
    --v1;
  }
  while ( v1 );
  return result;
}
