/*
 * XREFs of NtfsAddNtfsMcbEntry
 * Callers:
 *     NtfsAddBadCluster
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsEncryptDecryptOnline
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsPerformHotFix
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppiii_EtwWriteTransfer
 *     NtfsInsertNewRange
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        unsigned __int64 a4,
        char a5,
        unsigned __int8 a6)
{
  LONGLONG v6; // r10
  __int64 v7; // r15
  unsigned __int8 v8; // r14
  BOOLEAN v9; // si
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  int v12; // edx
  unsigned int v13; // r14d
  _QWORD *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r9
  char *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rdi
  NTSTATUS v22; // eax
  char **v23; // rax
  _LOOKASIDE_LIST_EX *v24; // rcx
  __int64 v25; // rdx
  LPCGUID ActivityIdThread; // rax
  __int64 v27; // rcx
  __int64 v28; // r9
  const GUID *v29; // r8
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  _LOOKASIDE_LIST_EX *v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-C8h]
  unsigned __int8 v36; // [rsp+44h] [rbp-A4h]
  PVOID Entry; // [rsp+48h] [rbp-A0h]
  __int64 v38; // [rsp+58h] [rbp-90h]
  LONGLONG v39; // [rsp+60h] [rbp-88h]
  char *v40; // [rsp+68h] [rbp-80h]
  _QWORD *v41; // [rsp+70h] [rbp-78h]
  __int64 v42; // [rsp+78h] [rbp-70h]
  __int64 v43; // [rsp+80h] [rbp-68h]
  unsigned __int64 v44; // [rsp+88h] [rbp-60h]
  __int64 v45; // [rsp+F8h] [rbp+10h]
  unsigned __int64 v47; // [rsp+108h] [rbp+20h]

  v47 = a4;
  v45 = a2;
  v6 = a3;
  v7 = a1;
  v8 = a6;
  v36 = a6;
  Entry = 0LL;
  v42 = 0LL;
  v9 = 0;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
    a4 = v47;
    a2 = v45;
    v6 = a3;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v7 + 32, 0LL);
    a4 = v47;
    a2 = v45;
    v6 = a3;
  }
  v10 = a2;
  v43 = a2;
  v39 = v6;
  v11 = a4;
  v44 = a4;
  while ( 2 )
  {
    if ( v10 >= (__int64)(a2 + a4) )
    {
      goto LABEL_22;
    }
    a1 = 0LL;
    v12 = *(_DWORD *)(v7 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = (unsigned int)(v12 + a1) >> 1;
        v14 = (_QWORD *)(v7 + 24);
        v15 = *(_QWORD *)(v7 + 24);
        v16 = 32LL * v13;
        v17 = *(_QWORD *)(v16 + v15);
        v38 = v17;
        if ( v17 <= v10 )
        {
          goto LABEL_9;
        }
        if ( !v13 )
        {
          break;
        }
        v12 = v13 - 1;
      }
      v38 = *(_QWORD *)(v16 + v15);
      v14 = (_QWORD *)(v7 + 24);
LABEL_9:
      if ( *(_QWORD *)(v16 + v15 + 8) >= v10 )
      {
        goto LABEL_10;
      }
      a1 = (unsigned int)(*(_DWORD *)(v7 + 12) - 1);
      if ( v13 == (_DWORD)a1 )
      {
        break;
      }
      a1 = v13 + 1;
    }
    v14 = (_QWORD *)(v7 + 24);
LABEL_10:
    v18 = *(char **)(v16 + v15 + 16);
    if ( !v18 )
    {
      if ( *(_DWORD *)(v7 + 16) == 1 )
      {
        v18 = (char *)(v15 + 32);
        v40 = (char *)(v15 + 32);
        v41 = v14;
      }
      else
      {
        if ( *(_WORD *)(v7 + 10) == 1 )
        {
          v24 = &NtfsPagedMcbEntryLookasideList;
        }
        else
        {
          v24 = &NtfsNonPagedMcbEntryLookasideList;
        }
        v18 = (char *)ExAllocateFromLookasideListEx(v24);
        v40 = v18;
        Entry = v18;
        if ( !v18 )
        {
          goto LABEL_57;
        }
        v41 = (_QWORD *)(v7 + 24);
      }
      *((_QWORD *)v18 + 3) = v7;
      *((_QWORD *)v18 + 4) = *v14 + 32LL * v13;
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v18 + 40), (POOL_TYPE)*(unsigned __int16 *)(v7 + 10), 0);
      if ( v9 )
      {
        if ( PoolType == PagedPool )
        {
          if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
          {
            if ( *(_WORD *)(v7 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)v7 + 512LL) & 0x400000) != 0 )
            {
              *((_QWORD *)v18 + 1) = 0LL;
            }
            else
            {
              v18 = v40;
              *((_QWORD *)v40 + 2) = SharedUserData.TickCountQuad;
              v23 = (char **)qword_1400991E8;
              if ( *(__int64 **)qword_1400991E8 != &NtfsMcbLruQueue )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v40 = &NtfsMcbLruQueue;
              *((_QWORD *)v40 + 1) = v23;
              *v23 = v40;
              qword_1400991E8 = (__int64)v40;
              ++NtfsMcbCurrentLevel;
              v36 = a6;
              v10 = v43;
              v11 = v44;
            }
            *(_QWORD *)(32LL * v13 + *(_QWORD *)(v7 + 24) + 16) = v18;
            Entry = 0LL;
            if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
              && !NtfsMcbCleanupInProgress
              && !NtfsMcbCleanupDelayed )
            {
              NtfsMcbCleanupInProgress = 1;
              NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
              NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
              NtfsMcbWorkItem.List.Flink = 0LL;
              ActivityIdThread = IoGetActivityIdThread();
              if ( ActivityIdThread )
              {
                xmmword_140099248 = (__int128)*ActivityIdThread;
                v29 = (const GUID *)&xmmword_140099248;
              }
              else
              {
                v29 = 0LL;
              }
              NtfsMcbWorkItemActivityId = (__int64)v29;
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
              {
                LODWORD(v35) = 6;
                McTemplateK0pq_EtwWriteTransfer(v27, &WORKITEM_QUEUE, v29, v28, v35);
              }
              ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            v14 = (_QWORD *)(v7 + 24);
            goto LABEL_42;
          }
          *((_QWORD *)v18 + 1) = 0LL;
          ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)v18);
        }
        else
        {
          *((_QWORD *)v18 + 1) = 0LL;
        }
        v14 = v41;
        a1 = 32LL * v13;
        *(_QWORD *)(a1 + *v41 + 16) = v18;
        Entry = 0LL;
LABEL_42:
        v6 = v39;
        v17 = v38;
        goto LABEL_11;
      }
LABEL_57:
      v8 = v36;
      goto LABEL_75;
    }
LABEL_11:
    if ( a3 == -1 )
    {
      v8 = v36;
LABEL_22:
      v9 = 1;
      goto LABEL_75;
    }
    v19 = v10 + v11 - 1;
    v20 = *v14 + 32LL * v13;
    if ( v19 > *(_QWORD *)(v20 + 8) && v13 + 1 == *(_DWORD *)(v7 + 12) )
    {
      v42 = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v20 + 8) = v19;
    }
    else
    {
      v19 = *(_QWORD *)(v20 + 8);
    }
    v21 = v19 - v10 + 1;
    if ( v21 > v11 )
    {
      v21 = v11;
    }
    if ( v19 - v17 >= 0xFFFFFFFFLL )
    {
      v25 = *(_QWORD *)(*(_QWORD *)v7 + 496LL);
      if ( v25 )
      {
        v30 = *(_QWORD *)(32LL * v13 + *(_QWORD *)(v7 + 24));
        if ( v30 < *(_QWORD *)(v25 + 64) )
        {
          *(_QWORD *)(v25 + 64) = v30;
        }
        v31 = *(_QWORD *)(*(_QWORD *)v7 + 496LL);
        v32 = *(_QWORD *)(32LL * v13 + *(_QWORD *)(v7 + 24) + 8);
        if ( v32 > *(_QWORD *)(v31 + 72) )
        {
          *(_QWORD *)(v31 + 72) = v32;
        }
      }
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40)) )
      {
        if ( !NtfsInsertNewRange(v7, v42 + 1, v13, 0) )
        {
          goto LABEL_57;
        }
      }
      else if ( v10 == v38 )
      {
        if ( !NtfsInsertNewRange(v7, v38 + 0xFFFFFFFFLL, v13, 0) )
        {
          goto LABEL_57;
        }
      }
      else if ( !NtfsInsertNewRange(v7, v10, v13, 0) )
      {
        goto LABEL_57;
      }
      v21 = 0LL;
LABEL_18:
      v10 += v21;
      v43 = v10;
      v6 = v21 + v39;
      v39 += v21;
      v11 -= v21;
      v44 = v11;
      v8 = v36;
      a4 = v47;
      a2 = v45;
      continue;
    }
    break;
  }
  v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v18 + 40), v10 - v17, v6, v21);
  if ( v22 >= 0 )
  {
    goto LABEL_18;
  }
  v8 = 0;
  a1 = a6;
  if ( v22 == STATUS_INSUFFICIENT_RESOURCES )
  {
    v8 = a6;
  }
  v9 = 0;
LABEL_75:
  if ( !a5 )
  {
    ExReleaseAutoExpandPushLockExclusive(v7 + 32, 0LL);
  }
  if ( Entry )
  {
    v34 = &NtfsPagedMcbEntryLookasideList;
    if ( *(_WORD *)(v7 + 10) != 1 )
    {
      v34 = &NtfsNonPagedMcbEntryLookasideList;
    }
    ExFreeToLookasideListEx(v34, Entry);
  }
  if ( !v9 && v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0660u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &mcbsup_c1635, v7, v9);
  }
  return v9;
}
