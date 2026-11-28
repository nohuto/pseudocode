/*
 * XREFs of CheckParentIdleWorker @ 0x140005E40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x1400067B0 (ChangeIdleState.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     SubmitParentIdleIrp @ 0x14000F740 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x140027ECC (PauseIdleTimer.c)
 *     WaitForSignal @ 0x1400287C4 (WaitForSignal.c)
 */

void __fastcall CheckParentIdleWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KIRQL v3; // al
  __int64 v4; // rdx
  unsigned int *v5; // r9
  KIRQL v6; // r15
  unsigned int i; // r8d
  int *v8; // rdi
  _QWORD *v9; // r14
  __int64 *v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int16 v14; // r9

  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v5 = (unsigned int *)*((_QWORD *)Context + 16);
  Context[860] = 0;
  v6 = v3;
  for ( i = 0; i < *v5; ++i )
  {
    v4 = *(_QWORD *)&v5[2 * i + 2];
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 64) + 304LL) & 0x17) == 0 )
    {
      v8 = (int *)(Context + 688);
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_18:
        KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v6);
        goto LABEL_19;
      }
      v11 = *v8;
      v13 = *((_QWORD *)Context + 172);
      v14 = 22;
LABEL_23:
      WPP_RECORDER_SF_qL(
        v13,
        4u,
        7u,
        v14,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *((_QWORD *)Context + 82),
        v11);
      goto LABEL_18;
    }
  }
  v8 = (int *)(Context + 688);
  if ( *((_DWORD *)Context + 172) == 1 )
    goto LABEL_17;
  v9 = Context + 1376;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*v9, v4, 7, 19, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
  }
  v10 = (__int64 *)(Context + 1376);
  if ( *v8 == 2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v6);
    DisableIdleTimer((__int64)Context);
    if ( !Context[1384] )
      WaitForSignal(Context + 960);
    EnableIdleTimer((__int64)Context, 1);
    v8 = (int *)(Context + 688);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
    v10 = (__int64 *)(Context + 1376);
  }
  v11 = *v8;
  if ( *v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    v13 = *v10;
    v14 = 21;
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*v9, v4, 7, 20, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
  }
  ChangeIdleState(Context, 1LL);
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 87, v6);
  if ( Context[442] == 1 || !Context[440] )
    v12 = PretendToSubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  else
    v12 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v12 < 0 )
  {
    CancelFdoIdleIrp((__int64)Context, 0);
    ChangeIdleState(Context, 0LL);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_19:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  UsbcReleaseRemoveLock(Context, CheckParentIdleWorker);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
