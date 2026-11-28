/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002F010
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x180021598 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceV7(
        ULONG_PTR a1,
        _QWORD *a2,
        int a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  ULONG_PTR v13; // rsi
  int Device; // ebx
  __int64 v15; // r9
  ULONG_PTR v17; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v17 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v13, *(_DWORD *)v13, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v13 + 16));
  Device = USBPORT_NeoCreateDevice((unsigned int)&v17, *(_QWORD *)(v13 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( Device < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v13 + 16), v17, a1, v15, 0x44657263u, 0);
    *a2 = v17;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v13 + 16));
  return (unsigned int)Device;
}
