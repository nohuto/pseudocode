/*
 * XREFs of ??_GCMicBoostNotificationsHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMicBoostNotificationsHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMicBoostNotificationsHandler *__fastcall CMicBoostNotificationsHandler::`scalar deleting destructor'(
        CMicBoostNotificationsHandler *this,
        char a2)
{
  CMicBoostNotificationsHandler::~CMicBoostNotificationsHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
