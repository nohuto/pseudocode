/*
 * XREFs of NtfsPerformPrefetch
 * Callers:
 *     NtfsInitializeRecordAllocation
 *     NtfsIterateMft
 *     NtfsMountVolume
 *     NtfsPrefetchIndex
 *     NtfsReadUsnJournal
 *     NtfsScanEntireBitmap
 *     NtfsSetupUsnJournal
 *     NtfsStartCorruptLog
 *     ReadIndexBuffer
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPerformPrefetch(PFILE_OBJECT FileObject, __int64 a2, unsigned int a3)
{
  _QWORD *FsContext; // rax
  __int64 v5; // r9
  unsigned int v6; // r9d
  __int64 v7; // rbp
  ULONG v8; // edi
  unsigned __int32 v9; // ebx
  _READ_LIST *PoolWithTag; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // r8d
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-48h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-40h] BYREF

  FsContext = FileObject->FsContext;
  ReadLists = 0LL;
  v5 = FsContext[4];
  if ( a2 >= v5 )
  {
    return 0LL;
  }
  v6 = v5 - a2;
  if ( a3 >= v6 )
  {
    a3 = v6;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  PriorityInfo.Size = 16;
  v7 = (unsigned int)(a2 / 4096);
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  v8 = (a2 - 1 + a3) / 4096 - v7 + 1;
  v9 = IoRetrievePriorityInfo(0LL, FileObject, KeGetCurrentThread(), &PriorityInfo);
  if ( (v9 & 0x80000000) == 0 )
  {
    PoolWithTag = (_READ_LIST *)ExAllocatePoolWithTag(PoolType, 8LL * v8 + 24, '0ftN');
    ReadLists = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag->FileObject = FileObject;
      ReadLists->IsImage = 0;
      ReadLists->NumberOfEntries = v8;
      v11 = PriorityInfo.PagePriority & 7 | 0x78;
      ReadLists->List[0].Alignment = v7 << 12;
      v12 = v11;
      v13 = 1LL;
      ReadLists->List[0].Alignment |= v12;
      if ( v8 > 1uLL )
      {
        do
        {
          ReadLists->List[v13].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + v13) + 4096LL;
          ++v13;
        }
        while ( v13 < v8 );
      }
      v9 = MmPrefetchPages(1u, &ReadLists);
      if ( !NtfsStatusDebugFlags
        || !v9
        || v9 == 294
        || v9 - 298 <= 1
        || v9 >= 0xFFFFFFED
        || v9 == -1073741608
        || v9 == -1073741802
        || v9 == -1073741807
        || v9 + 2147483643 <= 1
        || v9 == 259 )
      {
        goto LABEL_21;
      }
      v14 = 1839449;
    }
    else
    {
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v14 = 1839423;
    }
    goto LABEL_20;
  }
  if ( NtfsStatusDebugFlags
    && v9 < 0xFFFFFFED
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != -1073741608 )
  {
    v14 = 1839415;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
  }
LABEL_21:
  if ( ReadLists )
  {
    ExFreePoolWithTag(ReadLists, 0);
  }
  return v9;
}
