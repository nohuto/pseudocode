/*
 * XREFs of LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1400024C4
 * Callers:
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140004410 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 * Callees:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall LockSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, __int64 a2, _IRP *a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rdi
  KIRQL v9; // si
  __int64 v10; // rcx
  __int64 Pool2; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  v4 = (KSPIN_LOCK *)(a2 + 456);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 456));
  if ( KeWaitForSingleObject((PVOID)(a2 + 432), Executive, 0, 0, &Timeout) )
  {
    v10 = 256LL;
    if ( ExDefaultNonPagedPoolType == 512 )
      v10 = 64LL;
    Pool2 = ExAllocatePool2(v10, 32LL, 1130525525LL);
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 8) = a4;
      *(_QWORD *)Pool2 = a3;
      v12 = (_QWORD *)(Pool2 + 16);
      v13 = *(_QWORD **)(a2 + 472);
      if ( *v13 != a2 + 464 )
        __fastfail(3u);
      *v12 = a2 + 464;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a2 + 472) = v12;
    }
    else
    {
      PoStartNextPowerIrp(a3);
      a3->IoStatus.Status = 0;
      KeReleaseSpinLock(v4, v9);
      IofCompleteRequest(a3, 0);
      v9 = KeAcquireSpinLockRaiseToDpc(v4);
      UsbcReleaseRemoveLock(a1, a3);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
    }
    KeReleaseSpinLock(v4, v9);
  }
  else
  {
    KeReleaseSpinLock(v4, v9);
    SendSetFeatureControlRequestForFunctionSuspend(a1, (_QWORD *)a2, (__int64)a3, a4);
    KeSetEvent((PRKEVENT)(a2 + 432), 0, 0);
  }
}
