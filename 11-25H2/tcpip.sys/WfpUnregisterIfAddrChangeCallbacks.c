/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks
 * Callers:
 *     IppStartInspectionModule
 *     IppStopInspectionModule
 *     WfpRegisterIfAddrChangeCallbacks
 * Callees:
 *     CancelMibChangeNotify2
 *     WfpDestroyNexthopIfMap
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  if ( gWfpNexthopIfMapInitialized )
  {
    WfpDestroyNexthopIfMap((__int64)v0);
    gWfpNexthopIfMapInitialized = 0;
  }
}
