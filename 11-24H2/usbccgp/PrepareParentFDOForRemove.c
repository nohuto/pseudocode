/*
 * XREFs of PrepareParentFDOForRemove @ 0x1400015A4
 * Callers:
 *     FdoRemoveDevice @ 0x14002988C (FdoRemoveDevice.c)
 * Callees:
 *     CancelParentWaitWake @ 0x140001818 (CancelParentWaitWake.c)
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 *     TerminateIdleTimer @ 0x140027BF4 (TerminateIdleTimer.c)
 *     UnregisterCompositeDevice @ 0x140027DD4 (UnregisterCompositeDevice.c)
 *     FreeFunctionPDOResources @ 0x1400296F4 (FreeFunctionPDOResources.c)
 *     USBC_UnregisterWmi @ 0x14002CC84 (USBC_UnregisterWmi.c)
 */

void __fastcall PrepareParentFDOForRemove(__int64 a1, void *a2)
{
  int v2; // esi
  __int64 v5; // rdx
  int v6; // edx
  int v7; // eax
  KIRQL v8; // al
  int v9; // edx
  _DWORD *v10; // rcx
  KIRQL v11; // bp
  _DWORD *v12; // rcx
  __int64 v13; // rbx
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  void (__fastcall *v18)(_QWORD); // rax
  __int64 v19; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = 7;
  KeCancelTimer((PKTIMER)(a1 + 992));
  TerminateIdleTimer(a1);
  LOBYTE(v5) = 1;
  CancelFdoIdleIrp(a1, v5);
  CancelParentWaitWake(a1);
  USBC_UnregisterWmi(a1);
  if ( *(_BYTE *)(a1 + 1369) )
    UnregisterCompositeDevice(a1);
  v7 = *(_DWORD *)(a1 + 1236);
  if ( (v7 & 2) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 1256);
    *(_DWORD *)(a1 + 1236) = v7 & 0xFFFFFFFD;
    (*(void (__fastcall **)(__int64))(a1 + 1272))(v19);
  }
  if ( (unsigned int)(v2 - 7) > 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v6, 2, 35, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    UsbcReleaseRemoveLock(a1, a2);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  v10 = *(_DWORD **)(a1 + 128);
  v11 = v8;
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v9,
        2,
        36,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        *v10);
    }
    while ( 1 )
    {
      v12 = *(_DWORD **)(a1 + 128);
      if ( !*v12 )
        break;
      --*v12;
      v14 = *(unsigned int **)(a1 + 128);
      v15 = *v14;
      v16 = *(_QWORD *)&v14[2 * v15 + 2];
      *(_QWORD *)&v14[2 * v15 + 2] = 0LL;
      v17 = *(_QWORD *)(v16 + 64);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
      FreeFunctionPDOResources(v17 + 8);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  v13 = *(_QWORD *)(a1 + 1352);
  if ( v13 )
  {
    *(_BYTE *)(v13 + 225) = 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 220), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v13 + 225) )
      {
        v18 = *(void (__fastcall **)(_QWORD))(v13 + 112);
        if ( v18 )
          v18(*(_QWORD *)(v13 + 48));
        ExFreePoolWithTag((PVOID)v13, *(_DWORD *)(v13 + 64));
      }
      else if ( g_EnableDbgPrints )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v13);
      }
    }
    *(_QWORD *)(a1 + 1352) = 0LL;
  }
}
