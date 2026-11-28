/*
 * XREFs of USBPORT_CancelPendingWakeIrp @ 0x180035270
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 */

void __fastcall USBPORT_CancelPendingWakeIrp(__int64 a1, _IRP *a2)
{
  ULONG_PTR v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  ULONG_PTR v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *IoRequestFromObject; // rbx
  __int64 v17; // rcx

  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD *)(v4 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v5 + 64), **(_DWORD **)(v5 + 64), 0x4F444648u);
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1465347683;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = a2;
  }
  v8 = *(_QWORD *)(v5 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 726431607;
    *(_QWORD *)(v10 + 16) = v5;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
  *(_QWORD *)(v4 + 1072) = 0LL;
  v12 = *(_QWORD *)(v5 + 64);
  v13 = v11;
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F444648u);
  v14 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_DWORD *)v15 = 759986039;
    *(_QWORD *)(v15 + 16) = v5;
    *(_QWORD *)(v15 + 24) = v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 1872), v13);
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, (__int64)a2);
  USBPORT_Core_IoCompleteIrp(v17, a2, 0LL, -1073741536, 0LL);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
