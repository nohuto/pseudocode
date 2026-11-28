/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x140010B90
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsAddBadCluster @ 0x1400C20D4 (NtfsAddBadCluster.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInsertNewRange @ 0x1400106AC (NtfsInsertNewRange.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppiii_EtwWriteTransfer @ 0x140041E2C (McTemplateU0ppiii_EtwWriteTransfer.c)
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
  __int64 v24; // rcx
  struct _LOOKASIDE_LIST_EX *v25; // rcx
  __int64 v26; // rdx
  __int128 *ActivityIdThread; // rax
  __int64 v28; // rcx
  __int128 *v29; // r8
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  struct _LOOKASIDE_LIST_EX *v34; // rcx
  unsigned __int8 v35; // [rsp+44h] [rbp-A4h]
  PVOID Entry; // [rsp+48h] [rbp-A0h]
  __int64 v37; // [rsp+58h] [rbp-90h]
  LONGLONG v38; // [rsp+60h] [rbp-88h]
  char *v39; // [rsp+68h] [rbp-80h]
  _QWORD *v40; // [rsp+70h] [rbp-78h]
  __int64 v41; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h]
  unsigned __int64 v43; // [rsp+88h] [rbp-60h]
  __int64 v44; // [rsp+F8h] [rbp+10h]
  unsigned __int64 v46; // [rsp+108h] [rbp+20h]

  v46 = a4;
  v44 = a2;
  v6 = a3;
  v7 = a1;
  v8 = a6;
  v35 = a6;
  Entry = 0LL;
  v41 = 0LL;
  v9 = 0;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
    a4 = v46;
    a2 = v44;
    v6 = a3;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v7 + 32, 0LL);
    a4 = v46;
    a2 = v44;
    v6 = a3;
  }
  v10 = a2;
  v42 = a2;
  v38 = v6;
  v11 = a4;
  v43 = a4;
  while ( 2 )
  {
    if ( v10 >= (__int64)(a2 + a4) )
      goto LABEL_22;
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
        v37 = v17;
        if ( v17 <= v10 )
          goto LABEL_9;
        if ( !v13 )
          break;
        v12 = v13 - 1;
      }
      v37 = *(_QWORD *)(v16 + v15);
      v14 = (_QWORD *)(v7 + 24);
LABEL_9:
      if ( *(_QWORD *)(v16 + v15 + 8) >= v10 )
        goto LABEL_10;
      a1 = (unsigned int)(*(_DWORD *)(v7 + 12) - 1);
      if ( v13 == (_DWORD)a1 )
        break;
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
        v39 = (char *)(v15 + 32);
        v40 = v14;
      }
      else
      {
        if ( *(_WORD *)(v7 + 10) == 1 )
          v25 = &NtfsPagedMcbEntryLookasideList;
        else
          v25 = &NtfsNonPagedMcbEntryLookasideList;
        v18 = (char *)ExAllocateFromLookasideListEx(v25);
        v39 = v18;
        Entry = v18;
        if ( !v18 )
          goto LABEL_57;
        v40 = (_QWORD *)(v7 + 24);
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
              v18 = v39;
              *((_QWORD *)v39 + 2) = MEMORY[0xFFFFF78000000320];
              v23 = (char **)qword_1400991A8;
              if ( *(__int64 **)qword_1400991A8 != &NtfsMcbLruQueue )
                __fastfail(3u);
              *(_QWORD *)v39 = &NtfsMcbLruQueue;
              *((_QWORD *)v39 + 1) = v23;
              *v23 = v39;
              qword_1400991A8 = (__int64)v39;
              ++NtfsMcbCurrentLevel;
              v35 = a6;
              v10 = v42;
              v11 = v43;
            }
            v24 = 32LL * v13;
            *(_QWORD *)(v24 + *(_QWORD *)(v7 + 24) + 16) = v18;
            Entry = 0LL;
            if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
              && !NtfsMcbCleanupInProgress
              && !NtfsMcbCleanupDelayed )
            {
              NtfsMcbCleanupInProgress = 1;
              NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
              NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
              NtfsMcbWorkItem.List.Flink = 0LL;
              ActivityIdThread = (__int128 *)IoGetActivityIdThread(v24);
              if ( ActivityIdThread )
              {
                xmmword_140099208 = *ActivityIdThread;
                v29 = &xmmword_140099208;
              }
              else
              {
                v29 = 0LL;
              }
              NtfsMcbWorkItemActivityId = (__int64)v29;
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, v29);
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
        v14 = v40;
        a1 = 32LL * v13;
        *(_QWORD *)(a1 + *v40 + 16) = v18;
        Entry = 0LL;
LABEL_42:
        v6 = v38;
        v17 = v37;
        goto LABEL_11;
      }
LABEL_57:
      v8 = v35;
      goto LABEL_75;
    }
LABEL_11:
    if ( a3 == -1 )
    {
      v8 = v35;
LABEL_22:
      v9 = 1;
      goto LABEL_75;
    }
    v19 = v10 + v11 - 1;
    v20 = *v14 + 32LL * v13;
    if ( v19 > *(_QWORD *)(v20 + 8) && v13 + 1 == *(_DWORD *)(v7 + 12) )
    {
      v41 = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v20 + 8) = v19;
    }
    else
    {
      v19 = *(_QWORD *)(v20 + 8);
    }
    v21 = v19 - v10 + 1;
    if ( v21 > v11 )
      v21 = v11;
    if ( v19 - v17 >= 0xFFFFFFFFLL )
    {
      v26 = *(_QWORD *)(*(_QWORD *)v7 + 496LL);
      if ( v26 )
      {
        v30 = *(_QWORD *)(32LL * v13 + *(_QWORD *)(v7 + 24));
        if ( v30 < *(_QWORD *)(v26 + 64) )
          *(_QWORD *)(v26 + 64) = v30;
        v31 = *(_QWORD *)(*(_QWORD *)v7 + 496LL);
        v32 = *(_QWORD *)(32LL * v13 + *(_QWORD *)(v7 + 24) + 8);
        if ( v32 > *(_QWORD *)(v31 + 72) )
          *(_QWORD *)(v31 + 72) = v32;
      }
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40)) )
      {
        if ( !NtfsInsertNewRange(v7, v41 + 1, v13, 0) )
          goto LABEL_57;
      }
      else if ( v10 == v37 )
      {
        if ( !NtfsInsertNewRange(v7, v37 + 0xFFFFFFFFLL, v13, 0) )
          goto LABEL_57;
      }
      else if ( !NtfsInsertNewRange(v7, v10, v13, 0) )
      {
        goto LABEL_57;
      }
      v21 = 0LL;
LABEL_18:
      v10 += v21;
      v42 = v10;
      v6 = v21 + v38;
      v38 += v21;
      v11 -= v21;
      v43 = v11;
      v8 = v35;
      a4 = v46;
      a2 = v44;
      continue;
    }
    break;
  }
  v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v18 + 40), v10 - v17, v6, v21);
  if ( v22 >= 0 )
    goto LABEL_18;
  v8 = 0;
  a1 = a6;
  if ( v22 == -1073741670 )
    v8 = a6;
  v9 = 0;
LABEL_75:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v7 + 32, 0LL);
  if ( Entry )
  {
    v34 = &NtfsPagedMcbEntryLookasideList;
    if ( *(_WORD *)(v7 + 10) != 1 )
      v34 = &NtfsNonPagedMcbEntryLookasideList;
    ExFreeToLookasideListEx(v34, Entry);
  }
  if ( !v9 && v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0660u);
    ExRaiseStatus(-1073741670);
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    McTemplateU0pd_EtwWriteTransfer(a1, &mcbsup_c1635, v7, v9);
  return v9;
}
