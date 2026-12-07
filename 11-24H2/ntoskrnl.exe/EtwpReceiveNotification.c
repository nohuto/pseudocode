/*
 * XREFs of EtwpReceiveNotification
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpUnreferenceDataBlock
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 */

__int64 __fastcall EtwpReceiveNotification(void *a1, unsigned int a2, char a3, _DWORD *a4)
{
  int v5; // ebp
  unsigned __int64 UserDirectoryTableBase; // r13
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  unsigned __int64 v14; // r14
  volatile signed __int32 *v15; // rdx
  volatile signed __int32 **v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  signed __int64 v21; // rtt
  volatile signed __int64 *v22; // rdi
  __int64 v23; // r12
  signed __int64 v24; // rax
  signed __int64 v25; // rdx
  signed __int32 v26; // edi

  v5 = 0;
  UserDirectoryTableBase = KeGetCurrentThread()->ApcState.Process[1].UserDirectoryTableBase;
  if ( UserDirectoryTableBase )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = (signed __int64 *)(UserDirectoryTableBase + 16);
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire(UserDirectoryTableBase + 16, 0LL, 0LL);
    v12 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(UserDirectoryTableBase + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)(UserDirectoryTableBase + 16),
        (char *)v11,
        UserDirectoryTableBase + 16);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    v13 = *(volatile signed __int32 **)(UserDirectoryTableBase + 24);
    v14 = UserDirectoryTableBase + 24;
    if ( v13 == (volatile signed __int32 *)(UserDirectoryTableBase + 24) )
    {
LABEL_14:
      _m_prefetchw(v10);
      v19 = *v10;
      v20 = *v10 - 16;
      if ( (*v10 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v20 = 0LL;
      }
      if ( (v19 & 2) != 0 || (v21 = *v10, v21 != _InterlockedCompareExchange64(v10, v20, v19)) )
      {
        ExfReleasePushLock(v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return (unsigned int)-2147483622;
    }
    else
    {
      while ( 1 )
      {
        v15 = *(volatile signed __int32 **)v13;
        if ( a3 == *(_BYTE *)(*((_QWORD *)v13 + 3) + 98LL) >> 7 )
        {
          break;
        }
        v13 = *(volatile signed __int32 **)v13;
        if ( v15 == (volatile signed __int32 *)v14 )
        {
          goto LABEL_14;
        }
      }
      if ( *((volatile signed __int32 **)v15 + 1) != v13
        || (v16 = (volatile signed __int32 **)*((_QWORD *)v13 + 1), *v16 != v13) )
      {
LABEL_12:
        __fastfail(3u);
      }
      *v16 = v15;
      *((_QWORD *)v15 + 1) = v16;
      v17 = *((_QWORD *)v13 + 2);
      if ( *(_DWORD *)(v17 + 4) > a2 )
      {
        v18 = *(_QWORD *)v14;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        {
          goto LABEL_12;
        }
        *(_QWORD *)v13 = v18;
        v5 = -1073741789;
        *((_QWORD *)v13 + 1) = v14;
        *(_QWORD *)(v18 + 8) = v13;
        *(_QWORD *)v14 = v13;
      }
      v22 = (volatile signed __int64 *)(UserDirectoryTableBase + 16);
      v23 = *(_QWORD *)v14;
      *a4 = *(_DWORD *)(v17 + 4);
      _m_prefetchw((const void *)(UserDirectoryTableBase + 16));
      v24 = *(_QWORD *)(UserDirectoryTableBase + 16);
      v25 = v24 - 16;
      if ( (v24 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v25 = 0LL;
      }
      if ( (v24 & 2) != 0 || v24 != _InterlockedCompareExchange64(v22, v25, v24) )
      {
        ExfReleasePushLock(v22);
      }
      KeAbPostRelease((ULONG_PTR)v22);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v5 >= 0 )
      {
        v26 = _InterlockedIncrement((volatile signed __int32 *)(v17 + 20));
        memmove(a1, (const void *)v17, *(unsigned int *)(v17 + 4));
        *((_QWORD *)a1 + 3) = 0LL;
        *((_DWORD *)a1 + 5) = v26;
        *((_DWORD *)a1 + 6) = *((unsigned __int16 *)v13 + 24);
        if ( *(_BYTE *)(v17 + 12) )
        {
          *((_DWORD *)a1 + 4) = *((unsigned __int16 *)v13 + 25);
        }
        EtwpUnreferenceDataBlock((volatile signed __int32 *)v17);
        _m_prefetchw((const void *)(v13 + 13));
        if ( (_InterlockedAnd(v13 + 13, 0xFFFFFFFE) & 0xFFFFFFFE) == 0 )
        {
          ExFreePoolWithTag((PVOID)v13, 0);
        }
        if ( v23 != v14 )
        {
          return 261;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
