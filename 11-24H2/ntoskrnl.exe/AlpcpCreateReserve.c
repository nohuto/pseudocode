/*
 * XREFs of AlpcpCreateReserve
 * Callers:
 *     NtAlpcCreateResourceReserve
 * Callees:
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpCaptureMessageData
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpStartInitialization
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessPagedPoolQuota
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpCreateReserve(signed __int64 *SiloContext, unsigned __int64 a2, _QWORD *a3)
{
  char *Blob; // rax
  ULONG_PTR v7; // rdi
  _KPROCESS *Process; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rtt
  int v11; // ebx
  ULONG_PTR v12; // rbx
  int v13; // eax
  int v14; // esi
  volatile signed __int64 *v16; // rbx
  __int64 *v17; // rsi
  signed __int64 v18; // rax
  __int64 v19; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR v21; // [rsp+78h] [rbp+20h] BYREF

  BugCheckParameter2 = 0LL;
  if ( a2 > 0xFFD7 )
  {
    return 2147483653LL;
  }
  if ( a2 < 0x28 )
  {
    return 3221225485LL;
  }
  Blob = AlpcpAllocateBlob((__int64)AlpcReserveType, 48LL, 1);
  v7 = (ULONG_PTR)Blob;
  if ( Blob )
  {
    *(_OWORD *)Blob = 0LL;
    *((_OWORD *)Blob + 1) = 0LL;
    *((_OWORD *)Blob + 2) = 0LL;
    Process = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&Process[3].ProcessLock);
    while ( 1 )
    {
      v9 = *(_QWORD *)&Process[3].ProcessLock;
      if ( v9 < 0x318 )
      {
        break;
      }
      v10 = *(_QWORD *)&Process[3].ProcessLock;
      if ( v10 == _InterlockedCompareExchange64((volatile signed __int64 *)&Process[3].ProcessLock, v9 - 792, v9) )
      {
        goto LABEL_9;
      }
    }
    v11 = PsChargeProcessPagedPoolQuota((__int64)Process, 0x318uLL);
    if ( v11 < 0 )
    {
LABEL_12:
      AlpcpDereferenceBlobEx(v7, 1);
      return (unsigned int)v11;
    }
LABEL_9:
    v11 = AlpcpAllocateMessage(&BugCheckParameter2, a2, 1);
    if ( v11 < 0 )
    {
      AlpcpReleasePagedPoolQuota((ULONG_PTR)Process, 0x318uLL);
      goto LABEL_12;
    }
    ObfReferenceObjectWithTag(Process, 'cplA');
    v12 = BugCheckParameter2;
    *(_QWORD *)(BugCheckParameter2 + 48) = Process;
    *(_QWORD *)(v7 + 24) = v12;
    *(_QWORD *)(v7 + 32) = a2;
    *(_QWORD *)(v12 + 96) = v7;
    v13 = AlpcpCaptureMessageData(*(_QWORD *)(v7 + 24), a2, 0LL);
    *(_DWORD *)(v7 + 40) = 1;
    v14 = v13;
    AlpcpReferenceBlob(v7);
    AlpcpUnlockMessage(v12);
    if ( v14 < 0 )
    {
      v11 = v14;
      goto LABEL_12;
    }
    v16 = SiloContext + 44;
    v17 = KeAbPreAcquire((__int64)(SiloContext + 44), 0LL);
    if ( _InterlockedCompareExchange64(SiloContext + 44, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(SiloContext + 44, 0, v17, (__int64)(SiloContext + 44));
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 10) = 1;
    }
    if ( (SiloContext[52] & 0x20) != 0 )
    {
      if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(SiloContext + 44);
      }
      KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
      v11 = -1073741769;
      goto LABEL_12;
    }
    AlpcpReferenceBlob(v7);
    AlpcpStartInitialization(v7);
    v18 = SiloContext[2] + 40;
    v21 = v7;
    *(_QWORD *)(v7 + 8) = v18;
    v19 = AlpcAddHandleTableEntry(SiloContext[2] + 40, &v21);
    *(_QWORD *)(v7 + 16) = v19;
    if ( v19 != -1 )
    {
      *(_QWORD *)v7 = SiloContext;
      PsReferenceSiloContext(SiloContext);
      AlpcpInsertResourcePort((__int64)SiloContext, v7);
      if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(SiloContext + 44);
      }
      KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
      *a3 = *(_QWORD *)(v7 + 16);
      AlpcpEndInitialization(v7);
      v11 = 0;
      goto LABEL_12;
    }
    if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(SiloContext + 44);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
    *(_QWORD *)(v7 + 8) = 0LL;
    AlpcpEndInitialization(v7);
    AlpcpDereferenceBlobEx(v7, 2);
  }
  return 3221225626LL;
}
