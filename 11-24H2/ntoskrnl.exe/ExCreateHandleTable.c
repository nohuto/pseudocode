/*
 * XREFs of ExCreateHandleTable
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpInitSystem
 *     ExDupHandleTable
 *     ObInitProcess
 *     ObInitSystem
 *     PspInitializeJobStructures
 *     PspInitPhase0
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAllocateHandleTable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 */

_QWORD *__fastcall ExCreateHandleTable(ULONG_PTR a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  _QWORD *result; // rax
  _QWORD *v5; // rdi
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rax

  CurrentThread = KeGetCurrentThread();
  result = ExpAllocateHandleTable(a1, 1);
  v5 = result;
  if ( result )
  {
    if ( a2 )
    {
      --CurrentThread->KernelApcDisable;
      v6 = KeAbPreAcquire((__int64)&HandleTableListLock, 0LL, 0LL);
      v7 = _interlockedbittestandset64((volatile signed __int32 *)&HandleTableListLock, 0LL);
      v8 = v6;
      if ( v7 )
      {
        ExfAcquirePushLockExclusiveEx(&HandleTableListLock, (char *)v6, (__int64)&HandleTableListLock);
      }
      if ( v8 )
      {
        *((_BYTE *)v8 + 10) = 1;
      }
      v9 = (_QWORD *)qword_140FDAFD0;
      v10 = v5 + 3;
      if ( *(__int64 **)qword_140FDAFD0 != &HandleTableListHead )
      {
        __fastfail(3u);
      }
      *v10 = &HandleTableListHead;
      v5[4] = v9;
      *v9 = v10;
      qword_140FDAFD0 = (__int64)(v5 + 3);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HandleTableListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HandleTableListLock);
      }
      KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
      KiLeaveCriticalRegionUnsafe(CurrentThread);
    }
    else
    {
      v11 = result + 3;
      v11[1] = v11;
      *v11 = v11;
    }
    return v5;
  }
  return result;
}
