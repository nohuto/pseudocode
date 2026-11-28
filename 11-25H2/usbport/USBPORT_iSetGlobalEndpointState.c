/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x180004CC0
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180002A50 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x180009430 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x180013400 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1800272A0 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iZapEndpoint @ 0x180027410 (USBPORT_Core_iZapEndpoint.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
