/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1400DCF30
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x140044E04 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1400DBC30 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1400DBE10 (IppCreatePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x14012FD5C (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1401851D0 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x140185340 (IppCleanupPhysicalInterfaceRequestManager.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
