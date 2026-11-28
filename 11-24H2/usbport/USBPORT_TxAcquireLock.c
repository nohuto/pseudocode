/*
 * XREFs of USBPORT_TxAcquireLock @ 0x180016220
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1800091C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x180015FA0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Xdpc_Disable @ 0x180029114 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1800291C0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x180029254 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_AxCsqAcquireLock @ 0x180031DB0 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180031E30 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x180038FF0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x180039DC0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return result;
}
