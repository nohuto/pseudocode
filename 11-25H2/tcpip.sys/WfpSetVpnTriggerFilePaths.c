/*
 * XREFs of WfpSetVpnTriggerFilePaths
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerTimeEntryList
 *     WfpDestroyFilePathTable
 *     WfpFreeFilePathEntry
 *     WfpHashFilePath
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpHashtableInsert
 *     WfpHashtableIteratorGetNext
 *     WfpLookupFilePathEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 WfpSetVpnTriggerFilePaths(unsigned int a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  __int64 *v6; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v7; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r14
  __int64 i; // r12
  unsigned int *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  PRTL_DYNAMIC_HASH_TABLE v20; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  __int64 v22; // rbx
  __int64 *v24; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h]
  __int128 HashTable; // [rsp+48h] [rbp-38h] BYREF
  __int128 Enumerator_8; // [rsp+58h] [rbp-28h]
  __int128 Enumerator_24; // [rsp+68h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE v32; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+58h] BYREF
  va_list va1; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+D8h] [rbp+58h]

  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  v3 = a1;
  LOWORD(v33) = 0;
  v24 = 0LL;
  BYTE2(v33) = 0;
  v5 = 0;
  v26 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0;
  *a3 = 0LL;
  if ( a1 )
  {
    v9 = WfpPoolAllocNonPaged(8LL * a1, 'npvA', &v24);
    if ( v9
      || (v10 = WfpPoolAllocNonPaged(0x28uLL, 'npvA', &v32), v7 = v32, (v9 = v10) != 0)
      || (v9 = WfpHashtableCreate(v32)) != 0 )
    {
      v6 = v24;
    }
    else
    {
      v6 = v24;
      v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      while ( v5 < (unsigned int)v3 )
      {
        v11 = &v6[v5];
        v9 = WfpPoolAllocNonPaged(0x40uLL, 'npvA', v11);
        if ( v9 )
        {
          goto LABEL_24;
        }
        v12 = (_QWORD *)(*v11 + 24);
        v12[1] = v12;
        *v12 = v12;
        v9 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v25);
        if ( v9 )
        {
          goto LABEL_24;
        }
        v13 = v25;
        v25[2] = v28;
        v14 = *v11 + 24;
        v15 = *(_QWORD *)v14;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        {
          __fastfail(3u);
        }
        v25 = 0LL;
        v16 = 2LL * v5;
        *v13 = v15;
        v13[1] = v14;
        *(_QWORD *)(v15 + 8) = v13;
        *(_QWORD *)v14 = v13;
        v9 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * v5), 'npvA', (_QWORD *)(*v11 + 48));
        if ( v9 )
        {
LABEL_24:
          v7 = v32;
LABEL_25:
          v8 = 1;
          goto LABEL_36;
        }
        memmove(*(void **)(*v11 + 48), *(const void **)(a2 + 16LL * v5 + 8), *(unsigned int *)(a2 + 16LL * v5));
        ++v5;
        *(_DWORD *)(*v11 + 40) = *(_DWORD *)(a2 + 8 * v16);
        *(_DWORD *)(*v11 + 56) = 0;
      }
      WfpAcquireFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
      v7 = v32;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
      {
        v18 = (unsigned int *)(v6[i] + 40);
        if ( numFilePathTableEntries )
        {
          v19 = WfpLookupFilePathEntry(v18, (ULONG_PTR *)&v26);
          if ( v19 )
          {
            v6 = v24;
            *(_DWORD *)(v24[i] + 56) = v19[2].Linkage.Blink;
            BYTE4(v19[2].Linkage.Blink) = 1;
            v9 = WfpCopyTriggerTimeEntryList(&v19[1], v6[i] + 24);
            if ( v9 )
            {
              WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
              goto LABEL_24;
            }
            v7 = v32;
          }
        }
        else
        {
          v26 = WfpHashFilePath(v18);
        }
        *(_QWORD *)(v6[i] + 16) = v26;
        v9 = WfpHashtableInsert(v7, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v6[i]);
        if ( v9 )
        {
          v20 = filePathTable;
          v27 = 0LL;
          HashTable = 0LL;
          Enumerator_8 = 0LL;
          Enumerator_24 = 0LL;
          RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
          *(_QWORD *)&HashTable = v20;
          while ( WfpHashtableIteratorGetNext((_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)&HashTable, &v27) )
          {
            BYTE4(v27[2].Linkage.Blink) = 0;
          }
          RtlEndEnumerationHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)HashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
          WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
          goto LABEL_25;
        }
      }
      WfpRestructureHashtable(v7);
      v21 = filePathTable;
      numFilePathTableEntries = v3;
      filePathTable = v7;
      WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
      if ( v21 )
      {
        WfpAcquireFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v21);
        if ( !globalTriggerCount )
        {
          WfpVpnStartDisconnectDebounceTimer();
        }
        WfpReleaseFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
      }
      v8 = 1;
    }
  }
  else
  {
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpSetVpnTriggerFilePaths", -1073741811);
  }
  if ( v9 )
  {
LABEL_36:
    if ( v7 )
    {
      if ( v8 )
      {
        WfpHashtableDestroy(v7, 0LL);
      }
      WfpPoolFree((void **)&v32);
    }
  }
  if ( v6 )
  {
    if ( v9 && (_DWORD)v3 )
    {
      v22 = v3;
      do
      {
        if ( *v6 )
        {
          WfpFreeFilePathEntry(*v6);
        }
        ++v6;
        --v22;
      }
      while ( v22 );
    }
    WfpPoolFree((void **)&v24);
  }
  return (unsigned int)v9;
}
