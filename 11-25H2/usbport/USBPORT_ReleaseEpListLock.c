/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1800144D0
 * Callers:
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_FlushController @ 0x18000C278 (USBPORT_Core_FlushController.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x18000CAC4 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x18001442C (USBPORT_Core_LockInsertPriorityTransfer.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180015634 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_WalkEndpointList @ 0x180021658 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x18002555C (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_HcReset @ 0x18002AB0C (USBPORT_HcReset.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ReleaseEpListLock(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
