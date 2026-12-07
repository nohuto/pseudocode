/*
 * XREFs of CcNotifyOfMappedWrite
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     CcAcquireByteRangeForWrite
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStreamEx
 *     CcDecrementOpenCount
 *     CcGetNodeForLazyWrite
 *     CcGetPrivateVolumeCacheMap
 *     CcPostWorkQueue
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall CcNotifyOfMappedWrite(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // edi
  _BYTE *PrivateVolumeCacheMap; // r15
  __int64 v10; // rcx
  _BYTE *v11; // r12
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  int v16; // eax
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v18; // rcx
  __int64 *v19; // rdi
  __int64 v20; // rdx
  __int64 *v21; // [rsp+50h] [rbp-29h] BYREF
  __int64 v22; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v24; // [rsp+68h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v26; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v27; // [rsp+F0h] [rbp+77h]
  __int64 v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v27 = a3;
  v21 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  memset(&v24, 0, sizeof(v24));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v6 = *(_QWORD *)(a1 + 8);
  if ( !v6 || (*(_DWORD *)(v6 + 152) & 0x100) != 0 )
  {
    v7 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_4;
  }
  v5 = *(_QWORD *)(v6 + 536);
  PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap(*(_QWORD *)(a1 + 8));
  v11 = PrivateVolumeCacheMap + 1172;
  v12 = CcGetNodeForLazyWrite(v10);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v11 = (_BYTE *)(v5 + 1292);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v24);
  ++*(_DWORD *)(v6 + 4);
  ++*(_DWORD *)(v6 + 544);
  KeReleaseInStackQueuedSpinLock(&v24);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v24);
  CcDecrementOpenCount(v6);
  if ( (*(_DWORD *)(v6 + 152) & 0x20) != 0 || (v7 = 0, *(_DWORD *)(v6 + 524)) )
  {
LABEL_31:
    v7 = 0;
    goto LABEL_4;
  }
  if ( !*(_DWORD *)(v6 + 112) )
  {
LABEL_19:
    v7 = 2;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)((*(_QWORD *)(v6 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x50) & 0x8000) != 0
    || !CcCanIWriteStreamEx(
          (KSPIN_LOCK *)v5,
          (__int64)PrivateVolumeCacheMap,
          *(_QWORD *)(v6 + 96) & 0xFFFFFFFFFFFFFFF0uLL,
          0x1000000u,
          0,
          8,
          0LL) )
  {
    v13 = *(_QWORD *)(v6 + 40);
    if ( a2 > v13 && *(_QWORD *)(v6 + 48) > v13 )
    {
      v16 = *(_DWORD *)(v6 + 112);
      *(_DWORD *)(v6 + 200) = v16;
      *(_DWORD *)(v5 + 976) += v16;
      *(_DWORD *)(v5 + 1072) += *(_DWORD *)(v6 + 200);
      *(_DWORD *)(v6 + 152) |= 0x20u;
      ++*(_DWORD *)(v6 + 112);
      KeReleaseInStackQueuedSpinLock(&v24);
      WorkQueueEntry = CcAllocateWorkQueueEntry(v5, (__int64)PrivateVolumeCacheMap, v12, (PSLIST_ENTRY *)&v21);
      v18 = (KSPIN_LOCK *)(v5 + 768);
      if ( WorkQueueEntry >= 0 )
      {
        v19 = v21;
        *((_DWORD *)v21 + 32) = 2;
        v19[2] = v6;
        KeAcquireInStackQueuedSpinLock(v18, &v24);
        --*(_DWORD *)(v6 + 112);
        if ( (*(_DWORD *)(v6 + 152) & 0x10000) != 0 )
        {
          v20 = v12 + 72;
          *(_QWORD *)(v6 + 504) = (unsigned __int64)v19 | 1;
        }
        else
        {
          *(_QWORD *)(v6 + 504) = v19;
          v20 = v12 + 104;
        }
        CcPostWorkQueue(v19, v20);
        goto LABEL_31;
      }
      KeAcquireInStackQueuedSpinLock(v18, &v24);
      *(_DWORD *)(v6 + 152) &= ~0x20u;
      --*(_DWORD *)(v6 + 112);
    }
    goto LABEL_19;
  }
  if ( *v11 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v5, PrivateVolumeCacheMap, 1, 0);
  }
LABEL_4:
  if ( !v27 && v7 == 2 )
  {
    v7 = 1;
LABEL_6:
    if ( !v5 )
    {
      return v7;
    }
    goto LABEL_10;
  }
  if ( v7 <= 1 )
  {
    goto LABEL_6;
  }
  *(_DWORD *)(v6 + 152) |= 0x400400u;
  ++*(_DWORD *)(v6 + 4);
  ++*(_DWORD *)(v6 + 544);
  ++*(_DWORD *)(v6 + 524);
  KeReleaseInStackQueuedSpinLock(&v24);
  v14 = v27;
  v22 = a2;
  v26 = v27;
  if ( v27 )
  {
    v15 = v27;
    do
    {
      if ( !*(_QWORD *)(v6 + 8) && (*(_DWORD *)(v6 + 152) & 4) == 0 )
      {
        break;
      }
      if ( !CcAcquireByteRangeForWrite(v6, &v22, v14, 0LL, &v28, &v26, &v23, 0, 0LL) )
      {
        break;
      }
      v28 += v26;
      v14 = v15 + a2 - v28;
      v22 = v28;
      v26 = v14;
    }
    while ( v14 );
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v24);
  if ( !*(_DWORD *)(v6 + 4) )
  {
    KeBugCheckEx(0x34u, 0x1471uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *(_DWORD *)(v6 + 152) &= ~0x400000u;
LABEL_10:
  KeReleaseInStackQueuedSpinLock(&v24);
  return v7;
}
