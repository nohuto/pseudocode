/*
 * XREFs of USBPORT_SetMiniDumpData @ 0x180024860
 * Callers:
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x18000D094 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x18001A500 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORTSVC_BugCheck @ 0x180029370 (USBPORTSVC_BugCheck.c)
 *     USBPORTSVC_AssertFailure @ 0x180041850 (USBPORTSVC_AssertFailure.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_SetMiniDumpData(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r14
  void *v8; // rbx

  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
