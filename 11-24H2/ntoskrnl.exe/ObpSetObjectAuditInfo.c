/*
 * XREFs of ObpSetObjectAuditInfo
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     RtlLengthSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall ObpSetObjectAuditInfo(__int64 a1, PSECURITY_DESCRIPTOR *a2, char a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  PSECURITY_DESCRIPTOR v8; // rsi
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // rbp
  signed __int64 v13; // rax
  signed __int64 v14; // rdx
  signed __int64 v15; // rtt
  ULONG v17; // ebp
  PVOID Pool2; // rax
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  signed __int64 v21; // rtt

  if ( !RtlValidSecurityDescriptor(*a2) )
  {
    return 3221225593LL;
  }
  v6 = (_QWORD *)OBJECT_HEADER_TO_AUDIT_INFO(a1);
  v7 = v6;
  if ( !v6 || *v6 )
  {
    return 0LL;
  }
  v8 = *a2;
  if ( a3 )
  {
    *a2 = 0LL;
LABEL_6:
    CurrentThread = KeGetCurrentThread();
    v10 = (signed __int64 *)(a1 + 16);
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire(a1 + 16, 0LL, 0LL);
    v12 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), (char *)v11, a1 + 16);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    if ( *v7 )
    {
      _m_prefetchw(v10);
      v19 = *v10;
      v20 = *v10 - 16;
      if ( (*v10 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v20 = 0LL;
      }
      if ( (v19 & 2) != 0 || (v21 = *v10, v21 != _InterlockedCompareExchange64(v10, v20, v19)) )
      {
        ExfReleasePushLock((_QWORD *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
      *v7 = v8;
      _m_prefetchw(v10);
      v13 = *v10;
      v14 = *v10 - 16;
      if ( (*v10 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v14 = 0LL;
      }
      if ( (v13 & 2) != 0 || (v15 = *v10, v15 != _InterlockedCompareExchange64(v10, v14, v13)) )
      {
        ExfReleasePushLock((_QWORD *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegion();
    }
    return 0LL;
  }
  v17 = RtlLengthSecurityDescriptor(*a2);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'IAbO');
  v8 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *a2, v17);
    goto LABEL_6;
  }
  return 3221225626LL;
}
