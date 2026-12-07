/*
 * XREFs of KeRegisterAvailableCpusChangeNotification
 * Callers:
 *     PsRegisterProcessAvailableCpusChangeNotification
 *     PsRegisterSystemAvailableCpusChangeNotification
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiInitializeAvailableCpusWorkItem
 *     KiUpdateProcessAvailableCpuState
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall KeRegisterAvailableCpusChangeNotification(
        ULONGLONG **Object,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        ULONGLONG ****a5)
{
  ULONGLONG ***Pool2; // rax
  unsigned int v10; // edi
  ULONGLONG ***v11; // r14
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v13; // rbp
  __int64 *v14; // rax
  __int64 *v15; // r15
  __int64 *v16; // rcx
  __int64 v17; // rax
  __int64 **v18; // rdx
  ULONGLONG *v19; // rbp
  __int64 *v20; // rax
  signed __int8 v21; // cf
  __int64 *v22; // rbp
  ULONGLONG **v23; // rcx
  ULONGLONG *v24; // rax
  ULONGLONG v25; // rax
  signed __int32 v27[18]; // [rsp+0h] [rbp-48h] BYREF

  Pool2 = (ULONGLONG ***)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'vAiK');
  v10 = 0;
  v11 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  KiInitializeAvailableCpusWorkItem(Pool2 + 5, a2, a3);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Object )
  {
    ObfReferenceObjectWithTag(Object, 'vAiK');
    v13 = Object[56] + 4;
    v14 = KeAbPreAcquire((__int64)v13, 0LL, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, (char *)v14, (__int64)v13);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    *v11 = Object;
    v16 = (__int64 *)(v11 + 1);
    v17 = (__int64)(Object[56] + 5);
    v18 = (__int64 **)Object[56][6];
    if ( *v18 != (__int64 *)v17 )
    {
LABEL_17:
      __fastfail(3u);
    }
    *v16 = v17;
    v11[2] = (ULONGLONG **)v18;
    *v18 = v16;
    *(_QWORD *)(v17 + 8) = v16;
    v19 = Object[56];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v19 + 4);
    }
    KeAbPostRelease((ULONG_PTR)(v19 + 4));
  }
  v20 = KeAbPreAcquire((__int64)&KiAvailableCpusSubscriptionLock, 0LL, 0LL);
  v21 = _interlockedbittestandset64((volatile signed __int32 *)&KiAvailableCpusSubscriptionLock, 0LL);
  v22 = v20;
  if ( v21 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiAvailableCpusSubscriptionLock,
      (char *)v20,
      (__int64)&KiAvailableCpusSubscriptionLock);
  }
  if ( v22 )
  {
    *((_BYTE *)v22 + 10) = 1;
  }
  v23 = (ULONGLONG **)qword_140F23318;
  v24 = (ULONGLONG *)(v11 + 3);
  if ( *(__int64 **)qword_140F23318 != &KiAvailableCpusSubscriptionList )
  {
    goto LABEL_17;
  }
  *v24 = (ULONGLONG)&KiAvailableCpusSubscriptionList;
  v11[4] = v23;
  *v23 = v24;
  qword_140F23318 = (__int64)(v11 + 3);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiAvailableCpusSubscriptionLock);
  KeLeaveCriticalRegion();
  if ( a4 )
  {
    _InterlockedOr(v27, 0);
    if ( Object )
    {
      if ( Object[56][1] != KiCpuSetSequence || Object[56][2] != KiForceParkingSequence )
      {
        KiUpdateProcessAvailableCpuState((__int64)Object, 0);
      }
      v25 = *Object[56];
    }
    else
    {
      v25 = KiSystemAvailableCpusSequence;
    }
    if ( *a4 != v25 )
    {
      KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 5));
    }
  }
  *a5 = v11;
  return v10;
}
