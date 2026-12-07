/*
 * XREFs of KeUnregisterAvailableCpusChangeNotification
 * Callers:
 *     PsUnregisterAvailableCpusChangeNotification
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiRundownAvailableCpusWorkItem
 *     ObfDereferenceObjectWithTag
 */

void __fastcall KeUnregisterAvailableCpusChangeNotification(_EX_RUNDOWN_REF *P)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  _EX_RUNDOWN_REF **Count; // rdx
  PVOID *v7; // rcx
  _QWORD *v8; // rbp
  unsigned __int64 *v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // r14
  unsigned __int64 v12; // rdx
  _EX_RUNDOWN_REF **v13; // rcx
  __int64 v14; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&KiAvailableCpusSubscriptionLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&KiAvailableCpusSubscriptionLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiAvailableCpusSubscriptionLock,
      (char *)v3,
      (__int64)&KiAvailableCpusSubscriptionLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  Count = (_EX_RUNDOWN_REF **)P[3].Count;
  if ( Count[1] != &P[3] )
  {
    goto LABEL_20;
  }
  v7 = (PVOID *)P[4].Count;
  if ( *v7 != &P[3] )
  {
    goto LABEL_20;
  }
  *v7 = Count;
  Count[1] = (_EX_RUNDOWN_REF *)v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiAvailableCpusSubscriptionLock);
  v8 = (_QWORD *)P->Count;
  if ( P->Count )
  {
    v9 = (unsigned __int64 *)(v8[56] + 32LL);
    v10 = KeAbPreAcquire((__int64)v9, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, (char *)v10, (__int64)v9);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v12 = P[1].Count;
    if ( *(_EX_RUNDOWN_REF **)(v12 + 8) == &P[1] )
    {
      v13 = (_EX_RUNDOWN_REF **)P[2].Count;
      if ( *v13 == &P[1] )
      {
        *v13 = (_EX_RUNDOWN_REF *)v12;
        *(_QWORD *)(v12 + 8) = v13;
        v14 = v8[56];
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v14 + 32));
        }
        KeAbPostRelease(v14 + 32);
        ObfDereferenceObjectWithTag(v8, 'vAiK');
        goto LABEL_19;
      }
    }
LABEL_20:
    __fastfail(3u);
  }
LABEL_19:
  KeLeaveCriticalRegion();
  KiRundownAvailableCpusWorkItem(P + 5);
  ExFreePoolWithTag(P, 0);
}
