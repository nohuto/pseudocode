/*
 * XREFs of PopDequeueQuerySetIrp
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 *     PopSystemIrpCompletion
 * Callees:
 *     ExQueueWorkItem
 *     IofCallDriver
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     PopCompleteIrpWatchdog
 *     PopDeepSleepClearDisengageReason
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpStart
 *     PopDisableIrpWatchdog
 *     PopEnableIrpWatchdog
 */

void __fastcall PopDequeueQuerySetIrp(IRP *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  bool v5; // zf
  __int64 v6; // r8
  __int64 *v7; // rdi
  KIRQL v8; // al
  KIRQL v9; // bl
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int64 ***v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 *i; // rdx
  _QWORD *v17; // r9
  __int64 *v18; // rax
  IRP *v19; // rdi
  struct _DEVICE_OBJECT *DeviceObject; // rbx
  __int64 *v21; // r10
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 ***v26; // rcx
  _QWORD *v27; // rax
  __int64 *v28; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v29; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopDiagTraceIrpFinish((__int64)a1);
  PopCompleteIrpWatchdog((__int64)a1);
  v29 = &v28;
  v28 = (__int64 *)&v28;
  v2 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10);
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  v5 = *(_DWORD *)(v2 + 188) == 0;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v5 && *(_BYTE *)(v2 + 184) == 2 && *(int *)(v2 + 192) > 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 296), 0x8000u);
    v15 = *(_QWORD *)(v4 + 264);
    if ( v15 )
    {
      PopDisableIrpWatchdog(v15);
    }
  }
  v6 = 264LL;
  if ( *(_DWORD *)(v2 + 188) != 1 )
  {
    v6 = 280LL;
  }
  *(_QWORD *)(v6 + v4) = 0LL;
  if ( a1 == (IRP *)PopInrushIrp )
  {
    PopInrushIrp = 0LL;
    for ( i = (__int64 *)PopInrushIrpList; ; i = (__int64 *)*i )
    {
      if ( i == &PopInrushIrpList )
      {
        goto LABEL_7;
      }
      v21 = i - 21;
      v22 = *(_QWORD *)(i[9 * *((char *)i - 102) + 4] + 24);
      v23 = v22 ? *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL) : 0LL;
      if ( !*(_QWORD *)(v23 + 264) && *(__int64 **)(v23 + 272) == v21 )
      {
        break;
      }
    }
    v24 = *i;
    if ( *(__int64 **)(*i + 8) != i )
    {
      goto LABEL_20;
    }
    v25 = (__int64 *)i[1];
    if ( (__int64 *)*v25 != i )
    {
      goto LABEL_20;
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    v26 = (__int64 ***)(v21 + 15);
    *(_QWORD *)(v23 + 264) = v21;
    *(_QWORD *)(v23 + 272) = v21[15];
    v27 = v29;
    PopInrushIrp = (__int64)(i - 21);
    if ( *v29 != (__int64 *)&v28 )
    {
      goto LABEL_20;
    }
    v21[16] = (__int64)v29;
    *v26 = &v28;
    *v27 = v26;
    v29 = (__int64 **)(v21 + 15);
  }
LABEL_7:
  if ( *(_QWORD *)(v6 + v4) )
  {
    goto LABEL_8;
  }
  v10 = *(_QWORD **)(v6 + v4 + 8);
  if ( !v10 )
  {
    goto LABEL_8;
  }
  v11 = v10 + 21;
  v12 = (_QWORD *)v10[21];
  if ( v12 == v10 + 21 )
  {
    goto LABEL_19;
  }
  if ( PopInrushIrp )
  {
    goto LABEL_8;
  }
  PopInrushIrp = *(_QWORD *)(v6 + v4 + 8);
  if ( (_QWORD *)v12[1] != v11 || (v17 = (_QWORD *)v10[22], (_QWORD *)*v17 != v11) )
  {
LABEL_20:
    __fastfail(3u);
  }
  *v17 = v12;
  v12[1] = v17;
LABEL_19:
  *(_QWORD *)(v6 + v4) = v10;
  v13 = (__int64 ***)(v10 + 15);
  *(_QWORD *)(v6 + v4 + 8) = *v13;
  v14 = v29;
  if ( *v29 != (__int64 *)&v28 )
  {
    goto LABEL_20;
  }
  v13[1] = v29;
  *v13 = &v28;
  *v14 = v13;
  v29 = (__int64 **)v13;
LABEL_8:
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v7 = v28;
    if ( v28 == (__int64 *)&v28 )
    {
      break;
    }
    if ( (__int64 **)v28[1] != &v28 )
    {
      goto LABEL_20;
    }
    v18 = (__int64 *)*v28;
    if ( *(__int64 **)(*v28 + 8) != v28 )
    {
      goto LABEL_20;
    }
    v28 = (__int64 *)*v28;
    v18[1] = (__int64)&v28;
    v19 = (IRP *)(v7 - 15);
    DeviceObject = v19->Tail.Overlay.CurrentStackLocation[-1].DeviceObject;
    PopDiagTraceIrpStart((__int64)&v28, v19);
    PopEnableIrpWatchdog(v19);
    IofCallDriver(DeviceObject, v19);
  }
  if ( *(_BYTE *)(v2 + 184) == 2 && *(_DWORD *)(v2 + 188) == 1 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerTransitionLock);
    v5 = PopPendingSetPowerDeviceIrps-- == 1;
    v9 = v8;
    if ( v5 )
    {
      PopDeepSleepClearDisengageReason(2);
      if ( !PopDevicePowerTransitionInProgressWorkerQueued )
      {
        PopDevicePowerTransitionInProgressWorkerQueued = 1;
        ExQueueWorkItem(&PopDevicePowerTransitionInProgressWorkItem, DelayedWorkQueue);
      }
    }
    KeReleaseSpinLock(&PopPendingPowerTransitionLock, v9);
  }
}
