/*
 * XREFs of USBPORT_RemoveDeviceHandle @ 0x180008DA4
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003AA10 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003D5CC (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_RemoveDeviceHandle(_QWORD *a1, struct _KEVENT *a2, unsigned int a3, char a4)
{
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx

  USBPORT_AssertSig((ULONG_PTR)a2);
  v8 = a1[8];
  USBPORT_AssertSig(v8);
  v9 = a1[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1148020082;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  if ( a4 )
  {
    v11 = a1[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 1986284364;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4672));
  USBPORT_SetDeviceHandleState(a1, a2, 8LL, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4672), v13);
  USBPORT_AbortAllTransfers(a1, (ULONG_PTR)a2);
  if ( a4 )
  {
    v14 = a1[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 1986284373;
      *(_QWORD *)(v15 + 8) = a2;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v14 + 1576), 16, 1, 0);
  }
  if ( _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
  {
    KeSetEvent(a2 + 1, 0, 0);
    v16 = a1[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 826819667;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
  }
  return KeWaitForSingleObject(&a2[1], Executive, 0, 0, 0LL);
}
