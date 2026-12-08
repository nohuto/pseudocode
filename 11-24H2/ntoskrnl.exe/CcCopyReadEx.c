/*
 * XREFs of CcCopyReadEx
 * Callers:
 *     CcCopyRead
 *     CcFastCopyRead
 *     FsRtlCopyRead
 * Callees:
 *     CcGetNodeForReadAhead
 *     CcMapAndCopyFromCache
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     CcUpdateReadHistory
 *     IoDiskIoAttributionDereference
 *     IoReferenceIoAttributionFromThread
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     PsGetIoPriorityThread
 *     RtlRaiseStatus
 */

BOOLEAN CcCopyReadEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread)
{
  ULONG_PTR v8; // r14
  PVOID BugCheckParameter4; // r10
  int IoPriorityThread; // r12d
  _QWORD *SharedCacheMap; // r13
  __int64 v14; // rdx
  BOOLEAN v15; // si
  __int64 Ahead; // rax
  unsigned int v17; // r10d
  unsigned int *v18; // r9
  unsigned int v19; // ebx
  int v20; // r12d
  PIO_STATUS_BLOCK v21; // rax
  _QWORD *v23; // rdi
  LARGE_INTEGER v24; // rbx
  BOOLEAN v25; // [rsp+50h] [rbp-78h]
  LARGE_INTEGER v26; // [rsp+58h] [rbp-70h] BYREF
  __int64 PrivateCacheMap; // [rsp+60h] [rbp-68h]
  _QWORD *v28; // [rsp+68h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *v30; // [rsp+78h] [rbp-50h]
  struct _KTHREAD *v31; // [rsp+80h] [rbp-48h]
  unsigned __int64 v32; // [rsp+D0h] [rbp+8h]
  __int64 v33; // [rsp+D8h] [rbp+10h] BYREF
  int v34; // [rsp+E0h] [rbp+18h] BYREF
  BOOLEAN v35; // [rsp+E8h] [rbp+20h]

  v8 = Length;
  v34 = 0;
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v33 = (__int64)BugCheckParameter4;
  v26.QuadPart = (LONGLONG)BugCheckParameter4;
  v32 = (unsigned __int64)BugCheckParameter4;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v28 = SharedCacheMap;
  PrivateCacheMap = (__int64)FileObject->PrivateCacheMap;
  v14 = (unsigned int)((_DWORD)BugCheckParameter4 + 1);
  qword_140F8F620 += v14;
  if ( byte_140F8F601 == (_BYTE)BugCheckParameter4
    && dword_140F8F720 == (_DWORD)BugCheckParameter4
    && dword_140F8F724 == (_DWORD)BugCheckParameter4
    && CcTelemetryGlobalData != (_BYTE)BugCheckParameter4 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
    BugCheckParameter4 = 0LL;
    LOBYTE(v14) = 1;
  }
  v15 = Wait;
  if ( IoPriorityThread <= 0 )
  {
    v15 = v14;
  }
  v35 = v15;
  if ( (signed __int64)(FileOffset->QuadPart + v8) > SharedCacheMap[1] )
  {
    KeBugCheckEx(0x34u, 0x29DuLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  if ( Buffer == BugCheckParameter4 )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap);
  PrivateCacheMap = Ahead;
  v19 = *v18;
  v20 = *v18 & 0x20000;
  if ( v20 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, v8, IoIssuerThread, Ahead);
    v17 = 0;
  }
  __incgsdword(v15 != 0 ? 11988 : 11984);
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = v17;
  if ( IoIssuerThread )
  {
    v30 = KeGetCurrentThread();
    if ( IoIssuerThread != v30 )
    {
      IoReferenceIoAttributionFromThread(IoIssuerThread, (unsigned __int64 *)&v33);
    }
  }
  v25 = CcMapAndCopyFromCache(
          (__int64)FileObject,
          FileOffset->QuadPart,
          v8,
          v15,
          (char *)Buffer,
          &v34,
          (v19 >> 18) & 7,
          v33,
          &v26);
  if ( v25 )
  {
    v31 = KeGetCurrentThread();
    __addgsdword(0x8984u, v31[1].Timer.DueTime.HighPart);
    if ( (SharedCacheMap[19] & 0x40000000) == 0 )
    {
      if ( v34 && !v20 )
      {
        CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, v8, IoIssuerThread, PrivateCacheMap);
      }
      CcUpdateReadHistory((__int64)FileObject, (__int64 *)FileOffset, v8);
    }
    v21 = IoStatus;
    IoStatus->Status = 0;
    v21->Information = v8;
  }
  else
  {
    __incgsdword(0x2ED8u);
  }
  if ( v33 )
  {
    IoDiskIoAttributionDereference(v33);
  }
  if ( !byte_140F8F601 )
  {
    v23 = (_QWORD *)(SharedCacheMap[64] + 232LL);
    if ( v25 )
    {
      v24 = v26;
      if ( v26.QuadPart )
      {
        v32 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v24.QuadPart) / stru_140F8F5C8.QuadPart;
      }
      CcTelemetryBucketizeLatency(
        v32,
        (__int64)v23 + (-(__int64)(v15 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 424,
        (__int64)v23 + (-(__int64)(v15 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 520);
      if ( v15 )
      {
        ++v23[17];
        if ( v32 > v23[27] )
        {
          v23[27] = v32;
        }
      }
      else
      {
        ++v23[18];
        if ( v32 > v23[28] )
        {
          v23[28] = v32;
        }
      }
    }
    else
    {
      ++*(_QWORD *)(SharedCacheMap[64] + 384LL);
    }
  }
  return v25;
}
