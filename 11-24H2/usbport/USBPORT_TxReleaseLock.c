/*
 * XREFs of USBPORT_TxReleaseLock @ 0x18000B1B0
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x180003060 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_AxCsqReleaseLock @ 0x180009140 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1800091C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x18001C0D0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1800230A0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1800234D0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180023A30 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x180029114 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1800291C0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x180029254 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180031E30 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxReleaseLock(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // rcx

  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v3 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4608), a3);
}
