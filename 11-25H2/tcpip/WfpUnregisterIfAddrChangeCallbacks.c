/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1401B5CAC
 * Callers:
 *     IppStartInspectionModule @ 0x14015DA08 (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x14015DA8C (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028A9E0 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1401AB42C (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1401B5C28 (WfpDestroyNexthopIfMap.c)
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
