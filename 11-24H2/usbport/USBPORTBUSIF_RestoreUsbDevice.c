/*
 * XREFs of USBPORTBUSIF_RestoreUsbDevice @ 0x18002F8B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x180021598 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 */

__int64 __fastcall USBPORTBUSIF_RestoreUsbDevice(ULONG_PTR a1, char *a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v10; // bl

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v6 + 16));
  v8 = USBPORT_CloneDevice(*(_QWORD **)(v6 + 16), (ULONG_PTR)a2, a3);
  if ( v8 < 0 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    USBPORT_SetDeviceHandleState(*(_QWORD *)(v6 + 16), a3, *(_DWORD *)(a3 + 20), 5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v10);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(char **)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v6 + 16), a2, a1, 0x44657263u, 0);
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
