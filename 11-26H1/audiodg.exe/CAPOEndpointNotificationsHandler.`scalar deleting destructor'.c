/*
 * XREFs of ??_GCAPOEndpointNotificationsHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOEndpointNotificationsHandler@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAPOEndpointNotificationsHandler *__fastcall CAPOEndpointNotificationsHandler::`scalar deleting destructor'(
        CAPOEndpointNotificationsHandler *this,
        char a2)
{
  CAPOEndpointNotificationsHandler::~CAPOEndpointNotificationsHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
