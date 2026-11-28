/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002EF20 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002F010 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x18002F570 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x18002F770 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x18002F820 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x18002F8B0 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x18002FAC0 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToIdle(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 1232368128;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  return PoFxIdleComponent(*(_QWORD *)(v1 + 6088), 0LL);
}
