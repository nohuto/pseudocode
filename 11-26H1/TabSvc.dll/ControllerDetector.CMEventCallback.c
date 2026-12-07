/*
 * XREFs of ?CMEventCallback@ControllerDetector@@CAKPEAUHCMNOTIFICATION__@@PEAXW4_CM_NOTIFY_ACTION@@PEAU_CM_NOTIFY_EVENT_DATA@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleControllerConnectionEvent@ControllerDetector@@AEAAXW4_CM_NOTIFY_ACTION@@@Z
 */

__int64 __fastcall ControllerDetector::CMEventCallback(__int64 a1, RTL_SRWLOCK *a2, unsigned int a3)
{
  if ( a2 )
  {
    ControllerDetector::HandleControllerConnectionEvent(a2, a3);
  }
  return 0LL;
}
