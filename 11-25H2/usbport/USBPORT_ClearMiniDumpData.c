/*
 * XREFs of USBPORT_ClearMiniDumpData @ 0x180018130
 * Callers:
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ClearMiniDumpData(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // si
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 512));
  *(_DWORD *)(v1 + 5960) = 0;
  *(_QWORD *)(v1 + 5952) = 0LL;
  v3 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v3 )
    ObfDereferenceObject(v3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 512), v2);
}
