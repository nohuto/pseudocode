/*
 * XREFs of USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003E6B0
 * Callers:
 *     MPf_StopController @ 0x180028AF8 (MPf_StopController.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1800399D8 (USBPORT_HcDisconnectRootHubPorts.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_FreeHighResTimer @ 0x180021BEC (USBPORT_FreeHighResTimer.c)
 *     USBPORT_CancelHighResTimer @ 0x180043E28 (USBPORT_CancelHighResTimer.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_CancelAllAsyncTimerCallbacks(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  void **v6; // r14
  char *v7; // rbx
  void **v8; // rcx
  BOOLEAN v9; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 729047395;
    *(_QWORD *)(v4 + 8) = a1;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = (void **)(v1 + 4936);
  while ( 1 )
  {
    v7 = (char *)*v6;
    if ( *v6 == v6 )
      break;
    if ( *((void ***)v7 + 1) != v6 || (v8 = *(void ***)v7, *(char **)(*(_QWORD *)v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
    if ( *((_QWORD *)v7 + 29) )
      v9 = USBPORT_CancelHighResTimer();
    else
      v9 = KeCancelTimer((PKTIMER)(v7 + 32));
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 829710691;
      *(_QWORD *)(v11 + 8) = a1;
      *(_QWORD *)(v11 + 16) = v7;
      *(_QWORD *)(v11 + 24) = v9;
    }
    if ( v9 )
    {
      *(_QWORD *)v7 = 0LL;
      *((_QWORD *)v7 + 1) = 0LL;
      v12 = KfRaiseIrql(2u);
      v13 = *(_QWORD *)(a1 + 64);
      v14 = v12;
      if ( *(_QWORD *)(v13 + 40) )
      {
        v15 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v15 = 846487907;
        *(_QWORD *)(v15 + 8) = a1;
        *(_QWORD *)(v15 + 16) = v7;
        *(_QWORD *)(v15 + 24) = *((_QWORD *)v7 + 27);
      }
      (*((void (__fastcall **)(_QWORD, char *))v7 + 27))(*(_QWORD *)(v1 + 1088), v7 + 240);
      KeLowerIrql(v14);
      v7[208] = 0;
      USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v1 + 16), (__int64 *)v7 + 20, 1);
      v17 = *((_QWORD *)v7 + 29);
      if ( v17 )
        USBPORT_FreeHighResTimer(v17, 0LL, v16);
      ExFreePoolWithTag(v7, 0x70627375u);
    }
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_DWORD *)v19 = 762601827;
    *(_QWORD *)(v19 + 8) = a1;
  }
}
