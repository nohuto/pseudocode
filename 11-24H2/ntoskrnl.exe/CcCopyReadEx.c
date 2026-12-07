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
  __int64 v11; // r8
  PVOID BugCheckParameter4; // r10
  int IoPriorityThread; // r12d
  _QWORD *SharedCacheMap; // r13
  __int64 PrivateCacheMap; // r9
  __int64 v16; // rdx
  BOOLEAN v17; // si
  __int64 v18; // rdx
  __int64 Ahead; // rax
  unsigned int v20; // r10d
  unsigned int *v21; // r9
  unsigned int v22; // ebx
  int v23; // r12d
  PIO_STATUS_BLOCK v24; // rax
  _QWORD *v26; // rdi
  LARGE_INTEGER v27; // rbx
  BOOLEAN v28; // [rsp+50h] [rbp-78h]
  LARGE_INTEGER v29; // [rsp+58h] [rbp-70h] BYREF
  __int64 v30; // [rsp+60h] [rbp-68h]
  _QWORD *v31; // [rsp+68h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *v33; // [rsp+78h] [rbp-50h]
  struct _KTHREAD *v34; // [rsp+80h] [rbp-48h]
  unsigned __int64 v35; // [rsp+D0h] [rbp+8h]
  __int64 v36; // [rsp+D8h] [rbp+10h] BYREF
  int v37; // [rsp+E0h] [rbp+18h] BYREF
  BOOLEAN v38; // [rsp+E8h] [rbp+20h]

  v8 = Length;
  v37 = 0;
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v36 = (__int64)BugCheckParameter4;
  v29.QuadPart = (LONGLONG)BugCheckParameter4;
  v35 = (unsigned __int64)BugCheckParameter4;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v31 = SharedCacheMap;
  PrivateCacheMap = (__int64)FileObject->PrivateCacheMap;
  v30 = PrivateCacheMap;
  v16 = (unsigned int)((_DWORD)BugCheckParameter4 + 1);
  qword_140F8F620 += v16;
  if ( byte_140F8F601 == (_BYTE)BugCheckParameter4
    && dword_140F8F720 == (_DWORD)BugCheckParameter4
    && dword_140F8F724 == (_DWORD)BugCheckParameter4
    && CcTelemetryGlobalData != (_BYTE)BugCheckParameter4 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
    PrivateCacheMap = v30;
    BugCheckParameter4 = 0LL;
    LOBYTE(v16) = 1;
  }
  v17 = Wait;
  if ( IoPriorityThread <= 0 )
  {
    v17 = v16;
  }
  v38 = v17;
  v18 = SharedCacheMap[1];
  if ( (__int64)(FileOffset->QuadPart + v8) > v18 )
  {
    KeBugCheckEx(0x34u, 0x29DuLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  if ( Buffer == BugCheckParameter4 )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap, v18, v11, PrivateCacheMap);
  v30 = Ahead;
  v22 = *v21;
  v23 = *v21 & 0x20000;
  if ( v23 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, v8, IoIssuerThread, Ahead);
    v20 = 0;
  }
  __incgsdword(v17 != 0 ? 11988 : 11984);
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = v20;
  if ( IoIssuerThread )
  {
    v33 = KeGetCurrentThread();
    if ( IoIssuerThread != v33 )
    {
      IoReferenceIoAttributionFromThread(IoIssuerThread, (unsigned __int64 *)&v36);
    }
  }
  v28 = CcMapAndCopyFromCache(
          (__int64)FileObject,
          FileOffset->QuadPart,
          v8,
          v17,
          (char *)Buffer,
          &v37,
          (v22 >> 18) & 7,
          v36,
          &v29);
  if ( v28 )
  {
    v34 = KeGetCurrentThread();
    __addgsdword(0x8984u, v34[1].Timer.DueTime.HighPart);
    if ( (SharedCacheMap[19] & 0x40000000) == 0 )
    {
      if ( v37 && !v23 )
      {
        CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, v8, IoIssuerThread, v30);
      }
      CcUpdateReadHistory((__int64)FileObject, (__int64 *)FileOffset, v8);
    }
    v24 = IoStatus;
    IoStatus->Status = 0;
    v24->Information = v8;
  }
  else
  {
    __incgsdword(0x2ED8u);
  }
  if ( v36 )
  {
    IoDiskIoAttributionDereference(v36);
  }
  if ( !byte_140F8F601 )
  {
    v26 = (_QWORD *)(SharedCacheMap[64] + 232LL);
    if ( v28 )
    {
      v27 = v29;
      if ( v29.QuadPart )
      {
        v35 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v27.QuadPart) / stru_140F8F5C8.QuadPart;
      }
      CcTelemetryBucketizeLatency(
        v35,
        (__int64)v26 + (-(__int64)(v17 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 424,
        (__int64)v26 + (-(__int64)(v17 != 0) & 0xFFFFFFFFFFFFFF40uLL) + 520);
      if ( v17 )
      {
        ++v26[17];
        if ( v35 > v26[27] )
        {
          v26[27] = v35;
        }
      }
      else
      {
        ++v26[18];
        if ( v35 > v26[28] )
        {
          v26[28] = v35;
        }
      }
    }
    else
    {
      ++*(_QWORD *)(SharedCacheMap[64] + 384LL);
    }
  }
  return v28;
}
