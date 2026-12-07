/*
 * XREFs of ExpWnfDeleteProcessContext
 * Callers:
 *     ExpWnfCreateProcessContext
 *     PspExitLastThread
 *     PspProcessDelete
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteSubscription
 *     ExpWnfNotifyNameSubscribers
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

void __fastcall ExpWnfDeleteProcessContext(char *P, int a2)
{
  unsigned __int64 *v2; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  _EX_RUNDOWN_REF **v7; // r14
  _EX_RUNDOWN_REF *v8; // rax
  _EX_RUNDOWN_REF *v9; // rbp
  __int64 *v10; // rax
  __int64 *v11; // rbp
  volatile signed __int64 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rbp
  _EX_RUNDOWN_REF **v15; // r14
  _EX_RUNDOWN_REF *v16; // rax
  __int64 *v17; // rax
  signed __int8 v18; // cf
  __int64 *v19; // rdi
  char **v20; // r8
  PVOID *v21; // rdx
  _EX_RUNDOWN_REF *v22; // rbp
  __int64 *v23; // rax
  __int64 *v24; // rbp
  void *v25; // rcx

  v2 = (unsigned __int64 *)(P + 80);
  v5 = KeAbPreAcquire((__int64)(P + 80), 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v5, (__int64)v2);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = (_EX_RUNDOWN_REF **)(P + 88);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (_EX_RUNDOWN_REF *)v7 )
    {
      break;
    }
    v9 = v8 - 3;
    ExAcquireRundownProtection_0(v8 - 2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    ExpWnfDeleteSubscription(v9, *((PEPROCESS *)P + 1));
    v10 = KeAbPreAcquire((__int64)v2, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v2, (char *)v10, (__int64)v2);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  v12 = (volatile signed __int64 *)(P + 56);
  v13 = KeAbPreAcquire((__int64)(P + 56), 0LL, 0LL);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)P + 14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 7, (char *)v13, (__int64)(P + 56));
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = (_EX_RUNDOWN_REF **)(P + 64);
  while ( 1 )
  {
    v16 = *v15;
    if ( *v15 == (_EX_RUNDOWN_REF *)v15 )
    {
      break;
    }
    v22 = v16 - 17;
    ExAcquireRundownProtection_0(v16 - 16);
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)P + 7);
    }
    KeAbPostRelease((ULONG_PTR)(P + 56));
    ExpWnfNotifyNameSubscribers((__int64)v22, 16, 0, 0);
    ExpWnfDeleteNameInstance(v22[6].Count, v22, 1);
    v23 = KeAbPreAcquire((__int64)(P + 56), 0LL, 0LL);
    v24 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 7, (char *)v23, (__int64)(P + 56));
    }
    if ( v24 )
    {
      *((_BYTE *)v24 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)P + 7);
  }
  KeAbPostRelease((ULONG_PTR)(P + 56));
  if ( a2 )
  {
    v17 = KeAbPreAcquire((__int64)&ExpWnfProcessesListLock, 0LL, 0LL);
    v18 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfProcessesListLock, 0LL);
    v19 = v17;
    if ( v18 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWnfProcessesListLock, (char *)v17, (__int64)&ExpWnfProcessesListLock);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    v20 = (char **)*((_QWORD *)P + 2);
    if ( v20[1] != P + 16 || (v21 = (PVOID *)*((_QWORD *)P + 3), *v21 != P + 16) )
    {
      __fastfail(3u);
    }
    *v21 = v20;
    v20[1] = (char *)v21;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWnfProcessesListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfProcessesListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfProcessesListLock);
    v25 = (void *)*((_QWORD *)P + 16);
    if ( v25 )
    {
      ObfDereferenceObject(v25);
    }
    ExFreePoolWithTag(P, ' fnW');
  }
}
