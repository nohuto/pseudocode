/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1400150C0
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400732B0 (AlepFillEdgeInterfaceRelatedFields.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(int **a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v4; // edi
  int **v5; // rax
  unsigned int v6; // r15d
  int v7; // r13d
  int v8; // esi
  _QWORD *v9; // rbx
  int ThreadObjectCompartmentId; // ebp
  KIRQL v11; // r12
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // rsi
  KIRQL v15; // bp
  _QWORD *j; // rax
  signed __int64 v17; // rax
  bool v18; // cc
  signed __int64 v19; // rax
  _QWORD *v20; // rbx
  int v21; // ebp
  KIRQL v22; // r12
  _QWORD **v23; // rcx
  _QWORD *k; // rax
  _QWORD *v25; // rsi
  KIRQL v26; // bp
  _QWORD *m; // rax
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+38h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+68h] [rbp-50h] BYREF

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = a1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !v3 )
    goto LABEL_47;
  v9 = 0LL;
  ThreadObjectCompartmentId = **a1;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14021F750);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(&dword_14021F750);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(&dword_14021F750);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (_QWORD **)(qword_14021F740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14021F73C - 1)));
  for ( i = *v12; ; i = (_QWORD *)*i )
  {
    if ( i == v12 )
    {
      _InterlockedDecrement(&dword_14021F750);
      KeLowerIrql(v11);
      goto LABEL_23;
    }
    v14 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v14 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_14021F750);
  KeLowerIrql(v11);
  if ( v14 )
  {
    v15 = KfRaiseIrql(2u);
    memset(&v32, 0, sizeof(v32));
    _InterlockedIncrement((volatile signed __int32 *)v14 + 40);
    if ( !KeTestSpinLock(v14 + 19) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 40);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v14 + 19, &v32);
      _InterlockedIncrement((volatile signed __int32 *)v14 + 40);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    }
    for ( j = (_QWORD *)v14[21]; ; j = (_QWORD *)*j )
    {
      if ( j == v14 + 21 )
      {
        v9 = 0LL;
        goto LABEL_18;
      }
      v9 = j - 22;
      if ( *((_DWORD *)j - 42) == v3 )
        break;
    }
    if ( _InterlockedIncrement64(v9 + 19) <= 1 )
      __fastfail(0xEu);
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)v14 + 40);
    KeLowerIrql(v15);
    v17 = _InterlockedExchangeAdd64(v14 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17 <= 1;
    v19 = v17 - 1;
    if ( v18 )
    {
      if ( v19 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
    }
  }
  if ( v9 )
  {
    v6 = *((_DWORD *)v9 + 14);
    v7 = 1;
    IppDereferenceInterface(v9);
  }
LABEL_23:
  v20 = 0LL;
  v21 = **a1;
  if ( !v21 )
    v21 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v22 = KfRaiseIrql(2u);
  memset(&v33, 0, sizeof(v33));
  _InterlockedIncrement(&dword_140226150);
  if ( !KeTestSpinLock(&qword_140226148) )
  {
    _InterlockedDecrement(&dword_140226150);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140226148, &v33);
    _InterlockedIncrement(&dword_140226150);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
  }
  v23 = (_QWORD **)(qword_140226140 + 16LL * (v21 & (unsigned int)(dword_14022613C - 1)));
  for ( k = *v23; ; k = (_QWORD *)*k )
  {
    if ( k == v23 )
    {
      _InterlockedDecrement(&dword_140226150);
      KeLowerIrql(v22);
      v8 = 0;
      goto LABEL_44;
    }
    v25 = k - 6;
    if ( *((_DWORD *)k - 12) == v21 )
      break;
  }
  if ( _InterlockedIncrement64(v25 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_140226150);
  KeLowerIrql(v22);
  if ( v25 )
  {
    v26 = KfRaiseIrql(2u);
    memset(&v34, 0, sizeof(v34));
    _InterlockedIncrement((volatile signed __int32 *)v25 + 40);
    if ( !KeTestSpinLock(v25 + 19) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v25 + 40);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v25 + 19, &v34);
      _InterlockedIncrement((volatile signed __int32 *)v25 + 40);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
    }
    for ( m = (_QWORD *)v25[21]; ; m = (_QWORD *)*m )
    {
      if ( m == v25 + 21 )
      {
        v20 = 0LL;
        goto LABEL_39;
      }
      v20 = m - 22;
      if ( *((_DWORD *)m - 42) == v3 )
        break;
    }
    if ( _InterlockedIncrement64(v20 + 19) <= 1 )
      __fastfail(0xEu);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)v25 + 40);
    KeLowerIrql(v26);
    v28 = _InterlockedExchangeAdd64(v25 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = v28 <= 1;
    v29 = v28 - 1;
    if ( v18 )
    {
      if ( v29 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)v25[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v25);
    }
  }
  if ( v20 )
  {
    v4 = *((_DWORD *)v20 + 14);
    v8 = 1;
    IppDereferenceInterface(v20);
  }
  else
  {
    v8 = 0;
  }
LABEL_44:
  if ( v7 )
  {
    if ( !v8 )
      return v6;
  }
  else if ( v8 )
  {
    return v4;
  }
  v5 = a1;
  if ( v6 >= v4 )
LABEL_47:
    v6 = v4;
  if ( v7 || v8 )
    return v6;
  return *((unsigned int *)v5 + 14);
}
