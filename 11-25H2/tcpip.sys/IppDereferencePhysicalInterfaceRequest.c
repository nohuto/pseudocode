/*
 * XREFs of IppDereferencePhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 *     IppCleanupPhysicalInterfaceRequestManager
 *     IppCreatePhysicalInterfaceRequest
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppPhysicalInterfaceNotificationTimeoutRoutine
 *     IppPhysicalInterfaceRequestSetTimeout
 *     IpSetAllTunnelPhysicalInterface
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 'gnpI');
  }
}
