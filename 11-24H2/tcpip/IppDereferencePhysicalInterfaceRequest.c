/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1400E0010
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x140044D64 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1400DED10 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1400DEEF0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x14012FBCC (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1401853E0 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x140185550 (IppCleanupPhysicalInterfaceRequestManager.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
