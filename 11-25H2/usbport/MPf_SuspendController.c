/*
 * XREFs of MPf_SuspendController @ 0x180022620
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x18002772C (USBPORT_SuspendController.c)
 * Callees:
 *     MPh_AcquireMpSuspendResumeLock @ 0x1800218C0 (MPh_AcquireMpSuspendResumeLock.c)
 *     MPh_ReleaseMpSuspendResumeLock @ 0x180021940 (MPh_ReleaseMpSuspendResumeLock.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 *     MPRH_EnableIrq @ 0x180038E24 (MPRH_EnableIrq.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_SuspendController(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // r14d
  KSPIN_LOCK *v7; // rbx
  KIRQL v8; // al
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  KIRQL v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = *(_QWORD *)(a1 + 16);
  v6 = *(_DWORD *)(v2 + 60);
  if ( *(_QWORD *)(v2 + 144) )
  {
    v7 = (KSPIN_LOCK *)(a1 + 2336);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v9 = *(_DWORD *)(a1 + 1324);
    if ( (v9 & 1) == 0 || (v9 & 2) != 0 )
    {
      KeReleaseSpinLock(v7, v8);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1324), 2u);
      KeReleaseSpinLock(v7, v8);
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        MPh_AcquireMpSuspendResumeLock((_QWORD *)a1);
        v11 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v10 = *(_QWORD *)(v11 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
          *(_DWORD *)v10 = 726888557;
          *(_QWORD *)(v10 + 8) = 0LL;
          *(_QWORD *)(v10 + 16) = 0LL;
          *(_QWORD *)(v10 + 24) = 0LL;
        }
        *(_QWORD *)(a1 + 1104) = KeGetCurrentThread();
        USBPORT_Wait(v10, 10LL);
        if ( a2 )
          MPRH_EnableIrq(a1, 0LL);
        if ( (v6 & 0x80000) != 0 )
        {
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 256LL))(*(_QWORD *)(a1 + 1088));
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v12);
          KeFlushQueuedDpcs();
        }
        KeWaitForSingleObject((PVOID)(a1 + 776), Executive, 0, 0, 0LL);
        v13 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v13 + 40) )
        {
          v14 = *(_QWORD *)(v13 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
          *(_DWORD *)v14 = 827551853;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = 0LL;
          *(_QWORD *)(v14 + 24) = 0LL;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 144LL))(*(_QWORD *)(a1 + 1088));
        v15 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 844329069;
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_QWORD *)(v16 + 24) = 0LL;
        }
        *(_QWORD *)(a1 + 1104) = 0LL;
        MPh_ReleaseMpSuspendResumeLock(a1);
      }
    }
  }
}
