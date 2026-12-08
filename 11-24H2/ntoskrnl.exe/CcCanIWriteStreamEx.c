/*
 * XREFs of CcCanIWriteStreamEx
 * Callers:
 *     CcCanIWrite
 *     CcForceWriteThrough
 *     CcNotifyOfMappedWrite
 *     CcPostDeferredWrites
 *     CcScheduleReadAheadNuma
 *     CcShouldLazyWriteCacheMap
 * Callees:
 *     CcIsFileObjectDirectMapped
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmEnoughMemoryForWrite
 */

bool __fastcall CcCanIWriteStreamEx(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  KSPIN_LOCK *v7; // r10
  KSPIN_LOCK *v8; // r11
  char v9; // r15
  char v11; // r13
  unsigned int v14; // ecx
  unsigned int v15; // edi
  unsigned __int64 v16; // r9
  char v17; // bl
  __int64 v18; // rdi
  __int64 v20; // rcx
  unsigned int v21; // edx
  bool IsFileObjectDirectMapped; // al
  int v23; // eax
  KSPIN_LOCK *v24; // [rsp+20h] [rbp-68h]
  unsigned __int64 v25; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  KSPIN_LOCK *v28; // [rsp+98h] [rbp+10h]
  bool v29; // [rsp+A8h] [rbp+20h]
  unsigned int v30; // [rsp+B0h] [rbp+28h]
  int v31; // [rsp+C0h] [rbp+38h]

  v7 = (KSPIN_LOCK *)(a2 + 1016);
  v8 = (KSPIN_LOCK *)(a2 + 992);
  v9 = 0;
  v29 = 0;
  v11 = 0;
  v14 = (a5 >> 12) + ((a5 & 0xFFF) != 0);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v30 = v14;
  if ( !a2 )
  {
    v7 = a1 + 135;
    v8 = a1 + 132;
  }
  v28 = v7;
  v24 = v8;
  LockHandle.LockQueue = 0LL;
  if ( a7 )
  {
    *a7 = 0;
  }
  v15 = 0x1000000;
  if ( a4 <= 0x1000000 )
  {
    v15 = a4;
  }
  v31 = (v15 >> 12) + ((v15 & 0xFFF) != 0);
  if ( (a6 & 8) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 96, &LockHandle);
    v14 = v30;
    v7 = v28;
    v8 = v24;
  }
  v16 = (v15 >> 12) + ((v15 & 0xFFF) != 0) + (unsigned __int64)v14;
  v25 = v16;
  if ( v16 + *v8 >= *v7 )
  {
    v17 = 1;
    if ( a3 )
    {
      IsFileObjectDirectMapped = CcIsFileObjectDirectMapped((PFILE_OBJECT)a3);
      v16 = v25;
      v7 = v28;
      v8 = v24;
      v17 = !IsFileObjectDirectMapped;
      v29 = IsFileObjectDirectMapped;
    }
  }
  else
  {
    v17 = 0;
  }
  if ( a7
    && CcAzure_SoftThrottleLargeWriteAtPct
    && CcAzure_LargeWriteSize
    && v15
    && v15 >= CcAzure_LargeWriteSize
    && v16 + *v8 >= *v7 * (unsigned int)CcAzure_SoftThrottleLargeWriteAtPct / 0x64 )
  {
    *a7 = 1;
  }
  if ( (a6 & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v18 = 0LL;
  if ( v29 || !a3 )
  {
    goto LABEL_41;
  }
  if ( (a6 & 0xA) == 0 && (*(_BYTE *)(*(_QWORD *)(a3 + 24) + 4LL) & 4) == 0 && !v17 )
  {
LABEL_19:
    v11 = MmEnoughMemoryForWrite(0LL);
    return v11 != 0;
  }
  if ( (a6 & 8) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 96, &LockHandle);
  }
  v18 = *(_QWORD *)(a3 + 40);
  if ( v18 )
  {
    v20 = *(_QWORD *)(v18 + 8);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v20 + 272);
      if ( v21 )
      {
        v23 = *(_DWORD *)(v20 + 112);
        if ( v23 )
        {
          if ( v31 + v23 > v21 )
          {
            v9 = 1;
          }
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)(v20 + 512) + 40LL) <= (unsigned __int64)(unsigned int)CcMaxLazyWritePages )
      {
        v17 = (a6 & 4) != 0 ? v17 : 0;
      }
    }
    v11 = MmEnoughMemoryForWrite(*(_QWORD **)(a3 + 40));
  }
  if ( (a6 & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v9 )
  {
LABEL_41:
    if ( !v17 )
    {
      if ( v18 )
      {
        return v11 != 0;
      }
      goto LABEL_19;
    }
  }
  return 0;
}
