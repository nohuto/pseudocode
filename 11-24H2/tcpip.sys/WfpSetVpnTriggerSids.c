/*
 * XREFs of WfpSetVpnTriggerSids
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerTimeEntryList
 *     WfpDestroyAppSidTable
 *     WfpFreeAppSidEntry
 *     WfpHashAppSid
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpHashtableInsert
 *     WfpHashtableIteratorGetNext
 *     WfpLookupAppSidEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r14
  unsigned int v4; // r15d
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG v13; // r13d
  PSID v14; // r12
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  unsigned int i; // r15d
  void *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  PRTL_DYNAMIC_HASH_TABLE v20; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v22; // r15
  __int64 v23; // rbx
  PRTL_DYNAMIC_HASH_TABLE v25; // [rsp+20h] [rbp-49h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-41h] BYREF
  __int64 v27; // [rsp+30h] [rbp-39h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // [rsp+38h] [rbp-31h] BYREF
  PSID DestinationSid; // [rsp+40h] [rbp-29h] BYREF
  __int64 v30; // [rsp+48h] [rbp-21h]
  __int128 HashTable; // [rsp+50h] [rbp-19h] BYREF
  __int128 Enumerator_8; // [rsp+60h] [rbp-9h]
  __int128 Enumerator_24; // [rsp+70h] [rbp+7h]
  char v34; // [rsp+D0h] [rbp+67h]
  __int64 *v36; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v37; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]

  va_start(va1, a3);
  va_start(va, a3);
  v37 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v36 = 0LL;
  DestinationSid = 0LL;
  v4 = 0;
  LOWORD(v37) = 0;
  v5 = 0LL;
  BYTE2(v37) = 0;
  v27 = 0LL;
  v25 = 0LL;
  v34 = 0;
  v26 = 0LL;
  *a3 = 0LL;
  if ( (_DWORD)a1 )
  {
    v6 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 'npvA', &v36);
    if ( v6 || (v6 = WfpPoolAllocNonPaged(0x28uLL, 'npvA', &v25)) != 0 || (v6 = WfpHashtableCreate(v25)) != 0 )
    {
      v5 = v36;
    }
    else
    {
      v34 = 1;
      v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v5 = v36;
      v30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      while ( v4 < (unsigned int)v3 )
      {
        v8 = &v5[v4];
        v6 = WfpPoolAllocNonPaged(0x38uLL, 'npvA', v8);
        if ( v6 )
        {
          goto LABEL_36;
        }
        v9 = (_QWORD *)(*v8 + 24);
        v9[1] = v9;
        *v9 = v9;
        v6 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v26);
        if ( v6 )
        {
          goto LABEL_36;
        }
        v10 = v26;
        v26[2] = v7;
        v11 = *v8 + 24;
        v12 = *(_QWORD *)v11;
        if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
        {
          __fastfail(3u);
        }
        v26 = 0LL;
        *v10 = v12;
        v10[1] = v11;
        *(_QWORD *)(v12 + 8) = v10;
        *(_QWORD *)v11 = v10;
        v13 = RtlLengthSid(*(PSID *)(a2 + 8LL * v4));
        v6 = WfpPoolAllocNonPaged(v13, 'npvA', &DestinationSid);
        if ( v6 )
        {
          goto LABEL_36;
        }
        v14 = DestinationSid;
        v15 = RtlCopySid(v13, DestinationSid, *(PSID *)(a2 + 8LL * v4));
        if ( v15 < 0 )
        {
          v6 = WfpReportSysErrorAsNtStatus(v16, "WfpSetVpnTriggerSids", v15);
          goto LABEL_35;
        }
        v7 = v30;
        *(_QWORD *)(*v8 + 40) = v14;
        ++v4;
        *(_DWORD *)(*v8 + 48) = 0;
      }
      WfpAcquireFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
      for ( i = 0; i < (unsigned int)v3; ++i )
      {
        v18 = *(void **)(v5[i] + 40);
        if ( numAppSidTableEntries )
        {
          v19 = WfpLookupAppSidEntry(v18, (ULONG_PTR *)&v27);
          if ( v19 )
          {
            v5 = v36;
            *(_DWORD *)(v36[i] + 48) = v19[2].Linkage.Flink;
            BYTE4(v19[2].Linkage.Flink) = 1;
            v6 = WfpCopyTriggerTimeEntryList(&v19[1], v5[i] + 24);
            if ( v6 )
            {
              goto LABEL_22;
            }
          }
        }
        else
        {
          v27 = WfpHashAppSid(v18);
        }
        *(_QWORD *)(v5[i] + 16) = v27;
        v6 = WfpHashtableInsert(v25, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5[i]);
        if ( v6 )
        {
          v20 = appSidTable;
          v28 = 0LL;
          HashTable = 0LL;
          Enumerator_8 = 0LL;
          Enumerator_24 = 0LL;
          RtlInitEnumerationHashTable(appSidTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
          *(_QWORD *)&HashTable = v20;
          while ( WfpHashtableIteratorGetNext((_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)&HashTable, &v28) )
          {
            BYTE4(v28[2].Linkage.Flink) = 0;
          }
          RtlEndEnumerationHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)HashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
LABEL_22:
          WfpReleaseFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
          goto LABEL_36;
        }
      }
      v21 = v25;
      WfpRestructureHashtable(v25);
      v22 = appSidTable;
      numAppSidTableEntries = v3;
      appSidTable = v21;
      WfpReleaseFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
      if ( v22 )
      {
        WfpAcquireFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
        WfpDestroyAppSidTable(v22);
        if ( !globalTriggerCount )
        {
          WfpVpnStartDisconnectDebounceTimer();
        }
        WfpReleaseFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
      }
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, "WfpSetVpnTriggerSids", -1073741811);
  }
LABEL_35:
  if ( v6 )
  {
LABEL_36:
    if ( v25 )
    {
      if ( v34 )
      {
        WfpHashtableDestroy(v25, 0LL);
      }
      WfpPoolFree((void **)&v25);
    }
  }
  if ( v5 )
  {
    if ( v6 && (_DWORD)v3 )
    {
      v23 = v3;
      do
      {
        if ( *v5 )
        {
          WfpFreeAppSidEntry(*v5);
        }
        ++v5;
        --v23;
      }
      while ( v23 );
    }
    WfpPoolFree((void **)&v36);
  }
  return (unsigned int)v6;
}
