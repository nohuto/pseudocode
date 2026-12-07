/*
 * XREFs of ExpWnfCreateProcessContext
 * Callers:
 *     ExpWnfResolveScopeInstance
 *     NtSetWnfProcessNotificationEvent
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteProcessContext
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall ExpWnfCreateProcessContext(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdi
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rbp
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx

  v4 = 0;
  v5 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, ' fnW');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x88uLL);
    *(_DWORD *)v7 = 8915206;
    v7[9] = v7 + 8;
    v7[8] = v7 + 8;
    v7[12] = v7 + 11;
    v7[11] = v7 + 11;
    v7[15] = v7 + 14;
    v7[14] = v7 + 14;
    v7[16] = 0LL;
    v7[1] = a1;
    v8 = KeAbPreAcquire((__int64)&ExpWnfProcessesListLock, 0LL, 0LL);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfProcessesListLock, 0LL);
    v10 = v8;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWnfProcessesListLock, (char *)v8, (__int64)&ExpWnfProcessesListLock);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    v11 = off_140FD95F0;
    v12 = v7 + 2;
    if ( *off_140FD95F0 != (_UNKNOWN *)&ExpWnfProcessesListHead )
    {
      __fastfail(3u);
    }
    *v12 = &ExpWnfProcessesListHead;
    v7[3] = v11;
    *v11 = v12;
    off_140FD95F0 = (_UNKNOWN **)(v7 + 2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWnfProcessesListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfProcessesListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfProcessesListLock);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1512), (signed __int64)v7, 0LL) )
    {
      ExpWnfDeleteProcessContext(v7);
    }
  }
  else
  {
    v5 = -1073741670;
  }
  v13 = *(_QWORD *)(a1 + 1512);
  *a2 = v13;
  if ( !v13 )
  {
    return v5;
  }
  return v4;
}
