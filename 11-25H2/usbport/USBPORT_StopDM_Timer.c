/*
 * XREFs of USBPORT_StopDM_Timer @ 0x180031BA0
 * Callers:
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_StopDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  int *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  KIRQL v7; // al
  KIRQL v8; // dl
  KIRQL v9; // al
  __int64 v10; // r8
  KIRQL v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = (int *)(v1 + 1336);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 827616363;
    v6 = *v4;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 8) = v6;
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  if ( *v4 == 2 || *v4 == 5 )
  {
    *v4 = 3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    KeFlushQueuedDpcs();
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = *(_QWORD *)(a1 + 64);
    v11 = v9;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v12 = 844393579;
      v13 = *v4;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_QWORD *)(v12 + 8) = v13;
    }
    *v4 = 4;
    USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v1 + 5784), 1);
    v8 = v11;
  }
  else
  {
    v8 = v7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
}
