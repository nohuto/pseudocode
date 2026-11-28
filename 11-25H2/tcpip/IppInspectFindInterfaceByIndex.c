/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1400BFAD0
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x14015BF74 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x140284134 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppInspectFindInterfaceByIndex(int a1, int a2, int a3)
{
  int ThreadObjectCompartmentId; // esi
  KSPIN_LOCK *v6; // rbx
  KIRQL v7; // r15
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD **v11; // rdx
  _QWORD *i; // rax
  _QWORD *v13; // rdi
  volatile signed __int32 *v14; // rax
  KIRQL v15; // r14
  _QWORD *j; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rsi
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  volatile signed __int32 *v23; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+38h] [rbp-30h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = &SpinLock;
  if ( a1 )
    v6 = &qword_140226148;
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
  if ( !KeTestSpinLock(v6) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v6, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = dword_14021F73C;
  v9 = qword_14021F740;
  if ( a1 )
    v8 = dword_14022613C;
  v10 = 16LL * (ThreadObjectCompartmentId & (unsigned int)(v8 - 1));
  if ( a1 )
    v9 = qword_140226140;
  v11 = (_QWORD **)(v9 + v10);
  for ( i = *v11; ; i = (_QWORD *)*i )
  {
    if ( i == v11 )
    {
      v23 = &dword_14021F750;
      if ( a1 )
        v23 = &dword_140226150;
      _InterlockedDecrement(v23);
      KeLowerIrql(v7);
      return 0LL;
    }
    v13 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v13 + 4) <= 1 )
    __fastfail(0xEu);
  v14 = &dword_14021F750;
  if ( a1 )
    v14 = &dword_140226150;
  _InterlockedDecrement(v14);
  KeLowerIrql(v7);
  if ( !v13 )
    return 0LL;
  v15 = KfRaiseIrql(2u);
  memset(&v25, 0, sizeof(v25));
  _InterlockedIncrement((volatile signed __int32 *)v13 + 40);
  if ( !KeTestSpinLock(v13 + 19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v13 + 40);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 19, &v25);
    _InterlockedIncrement((volatile signed __int32 *)v13 + 40);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
  }
  for ( j = (_QWORD *)v13[21]; ; j = (_QWORD *)*j )
  {
    if ( j == v13 + 21 )
    {
      v18 = 0LL;
      v17 = 0LL;
      goto LABEL_26;
    }
    v17 = j - 22;
    if ( *((_DWORD *)j - 42) == a3 )
      break;
  }
  if ( _InterlockedIncrement64(v17 + 19) <= 1 )
    __fastfail(0xEu);
  v18 = 0LL;
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)v13 + 40);
  KeLowerIrql(v15);
  v19 = _InterlockedExchangeAdd64(v13 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v20 = v19 <= 1;
  v21 = v19 - 1;
  if ( v20 )
  {
    if ( v21 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
  }
  if ( v17 )
    return v17;
  return (_QWORD *)v18;
}
