/*
 * XREFs of CcCopyWriteEx
 * Callers:
 *     CcCopyWrite
 *     CcFastCopyWrite
 *     DifCcCopyWriteExWrapper
 *     DifCcCopyWriteWrapper
 * Callees:
 *     CcMapAndCopyInToCache
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     KeQueryPerformanceCounter
 *     PsGetIoPriorityThread
 */

BOOLEAN CcCopyWriteEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PETHREAD IoIssuerThread)
{
  int v10; // esi
  _QWORD *SharedCacheMap; // rsi
  LONGLONG QuadPart; // rax
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rax
  int v16; // ecx
  _QWORD *v18; // rbx
  BOOLEAN v19; // [rsp+50h] [rbp-58h]
  unsigned __int64 v20; // [rsp+58h] [rbp-50h]
  LARGE_INTEGER v21; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v24[3]; // [rsp+78h] [rbp-30h] BYREF

  v24[0] = 0LL;
  v23 = 0LL;
  v10 = 0;
  v21.QuadPart = 0LL;
  v20 = 0LL;
  if ( (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) <= 0 || (FileObject->Flags & 0x10) != 0 )
  {
    v10 = 1;
  }
  ++qword_140F8F630;
  if ( !dword_140F8F720 && CcTelemetryGlobalData && !dword_140F8F724 && !byte_140F8F601 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  if ( v10 && !Wait )
  {
    return 0;
  }
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v24[1] = SharedCacheMap;
  QuadPart = FileOffset->QuadPart;
  v24[0] = QuadPart;
  v13 = 2;
  if ( (QuadPart & 0xFFF) == 0 && Length >= 0x1000 )
  {
    v13 = 3;
  }
  v14 = v13 | 4;
  if ( (((_DWORD)QuadPart + Length) & 0xFFF) != 0 )
  {
    v14 = v13;
  }
  v22 = QuadPart & 0xFFFFFFFFFFFFF000uLL;
  v23 = *((_QWORD *)FileObject->FsContext + 5);
  v15 = v23 - (QuadPart & 0xFFFFFFFFFFFFF000uLL);
  v22 = v15;
  if ( v15 > 0 )
  {
    v16 = v14;
    if ( __PAIR64__(HIDWORD(v15), v22) <= 0x1000 )
    {
      v16 = v14 | 6;
    }
  }
  else
  {
    v16 = v14 | 7;
  }
  v19 = CcMapAndCopyInToCache(
          (__int64)SharedCacheMap,
          (char *)Buffer,
          v24,
          Length,
          v16,
          (__int64)FileObject,
          &v23,
          Wait,
          IoIssuerThread,
          &v21);
  if ( !byte_140F8F601 )
  {
    v18 = (_QWORD *)(SharedCacheMap[64] + 232LL);
    if ( v19 )
    {
      if ( v21.QuadPart )
      {
        v20 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v21.QuadPart) / stru_140F8F5C8.QuadPart;
      }
      CcTelemetryBucketizeLatency(
        v20,
        (__int64)v18 + (-(__int64)(Wait != 0) & 0xFFFFFFFFFFFFFF40uLL) + 848,
        (__int64)v18 + (-(__int64)(Wait != 0) & 0xFFFFFFFFFFFFFF40uLL) + 944);
      if ( Wait )
      {
        ++v18[77];
        if ( v20 > *(_QWORD *)(SharedCacheMap[64] + 872LL) )
        {
          v18[80] = v20;
        }
      }
      else
      {
        ++v18[78];
        if ( v20 > v18[81] )
        {
          v18[81] = v20;
        }
      }
    }
    else
    {
      ++*(_QWORD *)(SharedCacheMap[64] + 864LL);
    }
  }
  return v19;
}
