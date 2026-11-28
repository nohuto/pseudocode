/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x140166898
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpHashtableIteratorGetNext @ 0x1400EFDF0 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableCreate @ 0x140122878 (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     WfpLookupFilePathEntry @ 0x14013415C (WfpLookupFilePathEntry.c)
 *     WfpHashFilePath @ 0x14013E86C (WfpHashFilePath.c)
 *     WfpCopyTriggerTimeEntryList @ 0x140165BBC (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1401661C0 (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x140166324 (WfpFreeFilePathEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x140168D94 (WfpVpnStartDisconnectDebounceTimer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 WfpSetVpnTriggerFilePaths(unsigned int a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  void ***v6; // rdi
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
  __int64 v17; // r8
  __int64 i; // r12
  const void **v19; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  PRTL_DYNAMIC_HASH_TABLE v21; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rbx
  __int64 v23; // rbx
  void ***v25; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-58h] BYREF
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // [rsp+38h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h]
  __int128 HashTable; // [rsp+48h] [rbp-38h] BYREF
  __int128 Enumerator_8; // [rsp+58h] [rbp-28h]
  __int128 Enumerator_24; // [rsp+68h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE v33; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+58h] BYREF
  va_list va; // [rsp+D8h] [rbp+58h]
  va_list va1; // [rsp+E0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v34 = va_arg(va1, _QWORD);
  v3 = a1;
  LOWORD(v34) = 0;
  v25 = 0LL;
  BYTE2(v34) = 0;
  v5 = 0;
  v27 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  v8 = 0;
  *a3 = 0LL;
  if ( a1 )
  {
    v9 = WfpPoolAllocNonPaged(8LL * a1, 0x6E707641u, (__int64 *)&v25);
    if ( v9
      || (v10 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&v33), v7 = v33, (v9 = v10) != 0)
      || (v9 = WfpHashtableCreate()) != 0 )
    {
      v6 = v25;
    }
    else
    {
      v6 = v25;
      v29 = MEMORY[0xFFFFF78000000008];
      while ( v5 < (unsigned int)v3 )
      {
        v11 = (__int64 *)&v6[v5];
        v9 = WfpPoolAllocNonPaged(64LL, 0x6E707641u, v11);
        if ( v9 )
          goto LABEL_24;
        v12 = (_QWORD *)(*v11 + 24);
        v12[1] = v12;
        *v12 = v12;
        v9 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v26);
        if ( v9 )
          goto LABEL_24;
        v13 = v26;
        v26[2] = v29;
        v14 = *v11 + 24;
        v15 = *(_QWORD *)v14;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
          __fastfail(3u);
        v26 = 0LL;
        v16 = 2LL * v5;
        *v13 = v15;
        v13[1] = v14;
        *(_QWORD *)(v15 + 8) = v13;
        *(_QWORD *)v14 = v13;
        v9 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * v5), 0x6E707641u, (__int64 *)(*v11 + 48));
        if ( v9 )
        {
LABEL_24:
          v7 = v33;
LABEL_25:
          v8 = 1;
          goto LABEL_36;
        }
        memmove(*(void **)(*v11 + 48), *(const void **)(a2 + 16LL * v5 + 8), *(unsigned int *)(a2 + 16LL * v5));
        ++v5;
        *(_DWORD *)(*v11 + 40) = *(_DWORD *)(a2 + 8 * v16);
        *(_DWORD *)(*v11 + 56) = 0;
      }
      WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      v7 = v33;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
      {
        v19 = (const void **)(v6[i] + 5);
        if ( numFilePathTableEntries )
        {
          v20 = WfpLookupFilePathEntry(v19, (ULONG_PTR *)&v27, v17);
          if ( v20 )
          {
            v6 = v25;
            *((_DWORD *)v25[i] + 14) = v20[2].Linkage.Blink;
            BYTE4(v20[2].Linkage.Blink) = 1;
            v9 = WfpCopyTriggerTimeEntryList(&v20[1], (__int64)(v6[i] + 3));
            if ( v9 )
            {
              WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
              goto LABEL_24;
            }
            v7 = v33;
          }
        }
        else
        {
          v27 = WfpHashFilePath((unsigned int *)v19);
        }
        v6[i][2] = (void *)v27;
        v9 = WfpHashtableInsert(v7, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v6[i]);
        if ( v9 )
        {
          v21 = filePathTable;
          v28 = 0LL;
          HashTable = 0LL;
          Enumerator_8 = 0LL;
          Enumerator_24 = 0LL;
          RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
          *(_QWORD *)&HashTable = v21;
          while ( WfpHashtableIteratorGetNext((__int64)&HashTable, &v28) )
            BYTE4(v28[2].Linkage.Blink) = 0;
          RtlEndEnumerationHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)HashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
          WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
          goto LABEL_25;
        }
      }
      WfpRestructureHashtable(v7);
      v22 = filePathTable;
      numFilePathTableEntries = v3;
      filePathTable = v7;
      WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      if ( v22 )
      {
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v22);
        if ( !globalTriggerCount )
          WfpVpnStartDisconnectDebounceTimer();
        WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
      }
      v8 = 1;
    }
  }
  else
  {
    v9 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
  }
  if ( v9 )
  {
LABEL_36:
    if ( v7 )
    {
      if ( v8 )
        WfpHashtableDestroy(v7, 0LL);
      WfpPoolFree((void **)&v33);
    }
  }
  if ( v6 )
  {
    if ( v9 && (_DWORD)v3 )
    {
      v23 = v3;
      do
      {
        if ( *v6 )
          WfpFreeFilePathEntry(*v6);
        ++v6;
        --v23;
      }
      while ( v23 );
    }
    WfpPoolFree((void **)&v25);
  }
  return (unsigned int)v9;
}
