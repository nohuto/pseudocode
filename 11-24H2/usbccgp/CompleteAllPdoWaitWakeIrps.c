/*
 * XREFs of CompleteAllPdoWaitWakeIrps @ 0x1400035C8
 * Callers:
 *     CallbackFdoWaitWake @ 0x140002A90 (CallbackFdoWaitWake.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014B70 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     WPP_RECORDER_SF_qqqd @ 0x140014A54 (WPP_RECORDER_SF_qqqd.c)
 */

void __fastcall CompleteAllPdoWaitWakeIrps(char *Context, int a2)
{
  _DWORD *v3; // rcx
  void *v4; // r14
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  _LIST_ENTRY *v9; // rsi
  PIRP v10; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  int v13; // edx
  KIRQL v14; // si
  void *v15; // rax
  int v16; // edx
  int v17; // r8d
  KIRQL v18; // si
  int v19; // edx
  __int64 v20; // rax
  _IRP *v21; // rdi
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // [rsp+28h] [rbp-38h]
  _IRP *v27; // [rsp+30h] [rbp-30h]
  _LIST_ENTRY *v28; // [rsp+38h] [rbp-28h]
  int v29; // [rsp+40h] [rbp-20h]
  _QWORD *i; // [rsp+50h] [rbp-10h] BYREF
  _LIST_ENTRY *v31; // [rsp+58h] [rbp-8h]

  v3 = (_DWORD *)*((_QWORD *)Context + 16);
  v4 = 0LL;
  v31 = (_LIST_ENTRY *)&i;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  for ( i = &i; (unsigned int)v7 < *v3; v7 = (unsigned int)(v7 + 1) )
  {
    v9 = (_LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 8LL);
    v10 = IoCsqRemoveNextIrp((PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 40LL), v9);
    if ( v10 )
    {
      v10->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v9;
      p_Flink = &v31->Flink;
      p_ListEntry = &v10->Tail.Overlay.ListEntry;
      if ( v31->Flink != (_LIST_ENTRY *)&i )
LABEL_27:
        __fastfail(3u);
      p_ListEntry->Blink = v31;
      p_ListEntry->Flink = (_LIST_ENTRY *)&i;
      *p_Flink = p_ListEntry;
      v31 = p_ListEntry;
    }
    v3 = (_DWORD *)*((_QWORD *)Context + 16);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 172),
      v13,
      3,
      22,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  }
  v15 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v15 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v4 = v15;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v14);
  while ( i != &i )
  {
    if ( (_QWORD **)i[1] != &i )
      goto LABEL_27;
    v20 = *i;
    if ( *(_QWORD **)(*i + 8LL) != i )
      goto LABEL_27;
    v21 = (_IRP *)(i - 21);
    i = (_QWORD *)*i;
    *(_QWORD *)(v20 + 8) = &i;
    v21->IoStatus.Status = a2;
    Flink = v21->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    v21->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
    if ( Context[1370] )
    {
      CancelRemoteWakeNotificationIrp(Flink, v21);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = Flink[14].Flink;
        v24 = *((_QWORD *)Context + 172);
        v29 = a2;
        v28 = v23;
        v25 = *((_QWORD *)Context + 4);
        v27 = v21;
        v26 = v25;
        WPP_RECORDER_SF_qqqd(v24, v16, v17, 23);
      }
      IofCompleteRequest(v21, 0);
      UsbcReleaseRemoveLock(Context, v21);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v21, 0x20u);
    }
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v19 = *((_DWORD *)Context + 309);
  if ( (v19 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)Context + 155);
    *((_QWORD *)Context + 155) = 0LL;
    v5 = 1;
    *((_DWORD *)Context + 309) = v19 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v18);
  if ( v5 && (int)AllocateWorker(Context, IdleFinishCompletionWorker, v6) < 0 )
    IdleFinishCompletionWorker(Context, v6);
  CheckParentWaitWake(Context);
  if ( v4 )
  {
    UsbcReleaseRemoveLock(Context, v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v4, 0x20u);
  }
}
