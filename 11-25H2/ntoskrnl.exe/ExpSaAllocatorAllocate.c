/*
 * XREFs of ExpSaAllocatorAllocate
 * Callers:
 *     ExSaAllocate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSaAllocatorOptimizeList
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpSaAllocatorAllocate(ULONG_PTR BugCheckParameter2, unsigned int a2)
{
  char v3; // r12
  __int64 Memory; // rdi
  __int64 *v6; // rbp
  __int64 *v7; // r15
  __int64 i; // r14
  __int64 v9; // r14
  _DWORD *v10; // rax
  _DWORD *v11; // r14
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // rbp

  v3 = 0;
  Memory = -1LL;
  v6 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)BugCheckParameter2, 0, v6, BugCheckParameter2);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = (__int64 *)(BugCheckParameter2 + 8);
  while ( 2 )
  {
    for ( i = *v7; (__int64 *)i != v7; i = *(_QWORD *)i )
    {
      Memory = ExpSaPageGroupAllocateMemory(i, a2);
      if ( Memory != -1 )
      {
        if ( !*(_DWORD *)(i + 36) )
        {
          _InterlockedOr((volatile signed __int32 *)(BugCheckParameter2 + 64), 2u);
        }
LABEL_11:
        if ( (*(_DWORD *)(BugCheckParameter2 + 64) & 2) != 0 )
        {
          if ( !v3 && _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 17LL) != 17 )
          {
LABEL_13:
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2);
            }
            goto LABEL_20;
          }
          ExpSaAllocatorOptimizeList(BugCheckParameter2);
        }
        else if ( !v3 )
        {
          goto LABEL_13;
        }
        goto LABEL_18;
      }
    }
    v9 = *v7;
    if ( !v3 && _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 17LL) != 17 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      v15 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
      v16 = v15;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v15, BugCheckParameter2);
      }
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v3 = 1;
    if ( v9 != *v7 )
    {
      continue;
    }
    break;
  }
  v10 = ExpSaPageGroupDescriptorAllocate(BugCheckParameter2, *(_DWORD *)(BugCheckParameter2 + 64) & 1);
  v11 = v10;
  if ( v10 )
  {
    Memory = ExpSaPageGroupAllocateMemory((__int64)v10, a2);
    if ( v11[9] )
    {
      v11[10] = 0;
      v13 = *v7;
      if ( *(__int64 **)(*v7 + 8) == v7 )
      {
        *(_QWORD *)v11 = v13;
        *((_QWORD *)v11 + 1) = v7;
        *(_QWORD *)(v13 + 8) = v11;
        *v7 = (__int64)v11;
        goto LABEL_11;
      }
    }
    else
    {
      v11[10] = 1;
      v14 = *(_QWORD **)(BugCheckParameter2 + 32);
      if ( *v14 == BugCheckParameter2 + 24 )
      {
        *(_QWORD *)v11 = BugCheckParameter2 + 24;
        *((_QWORD *)v11 + 1) = v14;
        *v14 = v11;
        *(_QWORD *)(BugCheckParameter2 + 32) = v11;
        goto LABEL_11;
      }
    }
    __fastfail(3u);
  }
LABEL_18:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
LABEL_20:
  KeAbPostRelease(BugCheckParameter2);
  return Memory;
}
