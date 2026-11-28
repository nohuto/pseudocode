/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x140265E50
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1401E97F4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     Feature_179813690__private_IsEnabledDeviceUsageNoInline @ 0x14003F934 (Feature_179813690__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  __int64 v7; // rax
  CLFS_LSN *PoolWithTag; // r15
  unsigned int v10; // ebx
  int v11; // eax
  NTSTATUS v12; // eax
  PVOID v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // rdx
  CLFS_LSN *v19; // rax
  CLFS_LSN *v20; // rbx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  PVOID v26; // rcx
  unsigned int i; // r14d
  CLFS_LSN v28; // rcx
  NTSTATUS v29; // eax
  int v30; // eax
  PVOID v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // edx
  PVOID v42; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  CLFS_CONTAINER_ID plsnUndoNext[3]; // [rsp+6Ch] [rbp-Dh] BYREF
  PVOID v48; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v50; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v51; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v53; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (const CLFS_LSN *)(a2 + 384);
  plsnUndoNext[0] = 0;
  pvReadContext = 0LL;
  v5 = 0;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    *(_WORD *)(a2 + 414) += 5;
  v7 = *(unsigned __int16 *)(a2 + 414);
  if ( (_WORD)v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(
             a1,
             (const CLFS_LSN *)a2,
             *(_QWORD *)(a2 + 400),
             *(_WORD *)(a2 + 410),
             plsnUndoNext);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8 * v7, 0x31667854u);
  if ( PoolWithTag )
  {
    plsnFirst = *(CLFS_LSN *)(a2 + 384);
    while ( 1 )
    {
      v11 = *(_DWORD *)(a1 + 428) | 0x10;
      ppvReadBuffer = 0LL;
      pcbBuffer = 0;
      peRecordType = 0;
      *(_QWORD *)&plsnUndoNext[1] = 0LL;
      plsnPrevious.ullOffset = 0LL;
      *(_DWORD *)(a1 + 428) = v11;
      if ( pvReadContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v13 = pvReadContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v14 = ClfsReadNextLogRecord(
                v13,
                &ppvReadBuffer,
                &pcbBuffer,
                &peRecordType,
                &plsnFirst,
                (PCLFS_LSN)&plsnUndoNext[1],
                &plsnPrevious,
                (PCLFS_LSN)&plsnUndoNext[1]);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        v10 = v14;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v12 = ClfsReadLogRecord(
                *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                &plsnFirst,
                ClfsContextPrevious,
                &ppvReadBuffer,
                &pcbBuffer,
                &peRecordType,
                (PCLFS_LSN)&plsnUndoNext[1],
                &plsnPrevious,
                &pvReadContext);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        v10 = v12;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v12 >= 0 )
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
      v15 = 0x408000001LL;
      v16 = 0x800000041LL;
      v17 = 2097219;
      if ( v10 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        {
          v10 = 0;
        }
        else if ( v10 == -1073741801 || (v24 = v10 + 1073741697, (unsigned int)v24 <= 0x22) && _bittest64(&v15, v24) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v25 = v10 + 1073741667, (unsigned int)v25 <= 0x23) && _bittest64(&v16, v25)
               || v10 + 1073741811 <= 0x15 && _bittest(&v17, v10 + 1073741811)
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_58;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
        || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
        || (*(_BYTE *)ppvReadBuffer & 1) == 0
        || *((_DWORD *)ppvReadBuffer + 1) != 23 )
      {
        break;
      }
      v18 = *(unsigned __int16 *)(a2 + 414);
      if ( (_DWORD)v18 == v5 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
        {
          v10 = -1073741595;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_58;
          v22 = 3227133;
          goto LABEL_34;
        }
        v19 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16 * v18, 0x31667854u);
        v20 = v19;
        if ( !v19 )
        {
          v10 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_58;
          v22 = 3227141;
LABEL_34:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v22);
          goto LABEL_58;
        }
        memmove(v19, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = v20;
        *(_WORD *)(a2 + 414) *= 2;
      }
      if ( (unsigned int)Feature_179813690__private_IsEnabledDeviceUsageNoInline()
        && v5 >= *(unsigned __int16 *)(a2 + 414) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 3227160;
          goto LABEL_37;
        }
        goto LABEL_38;
      }
      v10 = 0;
      v21 = v5++;
      PoolWithTag[v21] = plsnFirst;
      plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
      if ( ClfsLsnNull(&plsnFirst) )
      {
        v6 = 1;
        goto LABEL_58;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v23 = 3227118;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v23);
    }
LABEL_38:
    v10 = -1072103376;
LABEL_58:
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v26 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ClfsTerminateReadLog(v26);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      pvReadContext = 0LL;
    }
    if ( v6 )
    {
      for ( i = 0; i < v5; ++i )
      {
        v48 = 0LL;
        pcbReadBuffer = 0;
        v53 = 0;
        v51.ullOffset = 0LL;
        v50.ullOffset = 0LL;
        v28 = PoolWithTag[v5 - i - 1];
        *(_DWORD *)(a1 + 428) |= 0x10u;
        plsnFirst = v28;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v29 = ClfsReadLogRecord(
                *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                &plsnFirst,
                ClfsContextForward,
                &v48,
                &pcbReadBuffer,
                &v53,
                &v51,
                &v50,
                &pvReadContext);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        v10 = v29;
        if ( v29 >= 0 )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL), 1u);
        if ( v29 )
        {
          if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
          {
            v10 = 0;
          }
          else if ( v29 == -1073741801
                 || (v37 = (unsigned int)(v29 + 1073741697), (unsigned int)v37 <= 0x22)
                 && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037845
                 || v10 == -1073741202
                 || v10 == -1073741435
                 || v10 == -1073741496
                 || (v39 = v10 + 1073741667, (unsigned int)v39 <= 0x23) && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                 || v10 + 1073741811 <= 0x15 && (v41 = 2097219, _bittest(&v41, v10 + 1073741811))
                 || v10 == -2147483626
                 || v10 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          break;
        }
        if ( !TxfValidateLogRecord((unsigned __int16 *)v48, pcbReadBuffer)
          || (*(_BYTE *)v48 & 1) == 0
          || *((_DWORD *)v48 + 1) != 23 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313EA4u);
          v10 = -1072103376;
          break;
        }
        v30 = TxfWriteUsnRecordsAtCommitHelper(
                a1,
                (const CLFS_LSN *)a2,
                (__int64)v48 + *((unsigned int *)v48 + 22),
                *((_WORD *)v48 + 46),
                plsnUndoNext);
        v10 = v30;
        if ( v30 < 0 )
        {
          if ( v30 == -1073741801
            || (v32 = (unsigned int)(v30 + 1073741697), (unsigned int)v32 <= 0x22)
            && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037845
                 || v10 == -1073741202
                 || v10 == -1073741435
                 || v10 == -1073741496
                 || (v34 = v10 + 1073741667, (unsigned int)v34 <= 0x23) && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                 || v10 + 1073741811 <= 0x15 && (v36 = 2097219, _bittest(&v36, v10 + 1073741811))
                 || v10 == -2147483626
                 || v10 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          break;
        }
        NtfsPurgeFileRecordCache(a1);
        v31 = pvReadContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsTerminateReadLog(v31);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
        pvReadContext = 0LL;
      }
      if ( pvReadContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v42 = pvReadContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsTerminateReadLog(v42);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    v10 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x313D7Cu);
  }
  return v10;
}
