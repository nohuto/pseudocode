/*
 * XREFs of USBPORT_SetDeviceHandleState @ 0x18000AD7C
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x180008DA4 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x18002F8B0 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1800390CC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039180 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003C4C8 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetDeviceHandleState(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v7; // rcx
  __int64 result; // rax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v7 = ((unsigned __int8)*(_DWORD *)(a2 + 324) + 1) & 7;
  *(_DWORD *)(a2 + 324) = v7;
  v7 *= 2LL;
  *(_DWORD *)(a2 + 8 * v7 + 328) = a4;
  result = *(unsigned int *)(a2 + 20);
  *(_DWORD *)(a2 + 8 * v7 + 332) = result;
  *(_DWORD *)(a2 + 20) = a3;
  *(_DWORD *)(a2 + 8 * v7 + 336) = a3;
  return result;
}
