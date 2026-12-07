/*
 * XREFs of CrmStateMonitorNetworkInterfaceCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorNetworkUpdateState
 */

// attributes: thunk
void __fastcall CrmStateMonitorNetworkInterfaceCallback(
        _RTL_SRWLOCK *CallerContext,
        PMIB_UNICASTIPADDRESS_ROW Row,
        MIB_NOTIFICATION_TYPE NotificationType)
{
  CrmStateMonitorNetworkUpdateState(CallerContext);
}
