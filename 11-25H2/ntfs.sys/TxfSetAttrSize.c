/*
 * XREFs of TxfSetAttrSize
 * Callers:
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     TxfOverwriteAttribute
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFlushFcb
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfChargeQuotaToTxfFcb
 *     TxfCollapseWriteEntries
 *     TxfComputeFileIdentityLength
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogPriorToWrite
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfSetAttrSize(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int a6)
{
  LONGLONG v10; // r12
  __int64 v11; // r8
  __int64 v12; // r13
  NTSTATUS appended; // ebx
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int v18; // ebx
  CLFS_LSN *PoolWithTag; // rdi
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r9
  unsigned int v23; // ebx
  unsigned __int16 v24; // r15
  _OWORD *v25; // r14
  __int64 v26; // r8
  NTSTATUS v27; // ebx
  int plsnPrevious; // [rsp+20h] [rbp-118h]
  _WORD v31[2]; // [rsp+74h] [rbp-C4h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-C0h] BYREF
  NTSTATUS Status; // [rsp+7Ch] [rbp-BCh]
  CLFS_LSN plsn2; // [rsp+80h] [rbp-B8h] BYREF
  int v35; // [rsp+88h] [rbp-B0h]
  CLFS_LSN *v36; // [rsp+90h] [rbp-A8h]
  _OWORD *v37; // [rsp+98h] [rbp-A0h]
  LONGLONG rgcbReservation; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-90h]
  CLFS_LSN *v40; // [rsp+B0h] [rbp-88h]
  __int64 v41; // [rsp+B8h] [rbp-80h]
  CLFS_WRITE_ENTRY v42; // [rsp+C0h] [rbp-78h] BYREF
  char v43[32]; // [rsp+D0h] [rbp-68h] BYREF

  v39 = a3;
  rgcbReservation = 0LL;
  plsn2.Internal = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  v36 = 0LL;
  v32 = 176;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 528), 0, 1);
  v41 = v12;
  v37 = 0LL;
  if ( v12 )
  {
    NtfsFlushFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a2 + 184), 0);
    if ( a6 && a4 )
    {
      v15 = 1;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL) )
      {
        if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0
          || (v14 = *(_QWORD *)(a2 + 528)) == 0
          || (*(_DWORD *)(v14 + 24) & 0x800) == 0 )
        {
          v15 = 0;
        }
      }
      appended = TxfLogPriorToWrite(a1, a3, v12, a5, *(_QWORD *)(a2 + 32) - a5, 0LL, v15, 0);
      Status = appended;
      if ( appended )
      {
        goto LABEL_42;
      }
      TxfFlushUndoPriorToDiskWrite(a1, a3, a5, *(_QWORD *)(a2 + 32) - a5);
    }
    v35 = 176;
    v16 = TxfComputeFileIdentityLength(a1, *(_QWORD *)(a2 + 184), a2) + 176;
    v35 = v16;
    v17 = *(unsigned __int16 *)(a2 + 264);
    if ( (_WORD)v17 )
    {
      v16 += v17;
      v35 = v16;
    }
    v18 = v16;
    PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, '0fxT');
    v40 = PoolWithTag;
    v36 = PoolWithTag;
    memset(PoolWithTag, 0, v18);
    v42.Buffer = PoolWithTag;
    v42.ByteLength = 176;
    v31[0] = 1;
    LOWORD(PoolWithTag->Internal) = 2;
    HIDWORD(PoolWithTag->Internal) = 9;
    PoolWithTag[1].Internal = *(ULONGLONG *)(*(_QWORD *)(a2 + 184) + 312LL);
    PoolWithTag[2].Internal = *(ULONGLONG *)(*(_QWORD *)(a2 + 184) + 8LL);
    TxfAddFileIdentityToLogRec(a1, (__int64)&v42, v31, &v32, (__int64)&PoolWithTag[10], *(_QWORD **)(a2 + 184));
    HIDWORD(PoolWithTag[12].Internal) = *(_DWORD *)(a2 + 256);
    TxfAddUnicodeStringToLogRec((__int64)&v42, v31, &v32, &PoolWithTag[12], (unsigned __int16 *)(a2 + 264));
    PoolWithTag[16].Internal = *(ULONGLONG *)(a2 + 40);
    if ( a5 < *(_QWORD *)(a2 + 40) )
    {
      PoolWithTag[16].Internal = a5;
    }
    PoolWithTag[17].Internal = a5;
    PoolWithTag[15].Internal = *(ULONGLONG *)(v12 + 88);
    PoolWithTag[14].Internal = *(ULONGLONG *)(v12 + 96);
    if ( a6 )
    {
      if ( a4 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL) & 0x10) != 0 )
        {
          v20 = *(_QWORD *)(v12 + 88);
          if ( a5 < v20 )
          {
            v21 = v20 - a5;
            if ( v20 >= *(_QWORD *)(a2 + 32) )
            {
              v21 = *(_QWORD *)(a2 + 32) - a5;
            }
            if ( TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(*(_QWORD *)(v39 + 24) + 184LL), 0LL, v21) )
            {
              WORD1(PoolWithTag[21].Internal) |= 8u;
              PoolWithTag[20].Internal = v21;
            }
          }
        }
      }
    }
    if ( a5 >= *(_QWORD *)(v12 + 88)
      && (ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
          plsn2.Internal = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)(*(_QWORD *)(v10 + 208) + 464LL),
                             NtfsLarge0.QuadPart,
                             NtfsLarge0.QuadPart),
          ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
          PoolWithTag = v40,
          a5 >= *(_QWORD *)(v12 + 88))
      && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 184) + 240LL), &plsn2)
      && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 184) + 256LL), &plsn2) )
    {
      v23 = v32;
      LODWORD(PoolWithTag[8].Internal) = v32;
      v24 = v31[0];
    }
    else
    {
      v24 = v31[0];
      v23 = v32;
      plsn2.Internal = TxfTransWriteLogArray(v10, &v42, v31[0], 0, a1, 1, 1, v32, 0LL);
    }
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
      *(_QWORD *)(a2 + 184),
      0LL,
      v22,
      plsnPrevious,
      0,
      (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x100000) == 0,
      &plsn2,
      &plsn2,
      0LL,
      0LL,
      0LL,
      0LL);
    v25 = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v37 = v25;
    rgcbReservation = v23;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(
                 *(PVOID *)(*(_QWORD *)(v10 + 208) + 512LL),
                 0LL,
                 0,
                 0LL,
                 0LL,
                 1u,
                 &rgcbReservation,
                 0,
                 0LL);
    Status = appended;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      v27 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x28313Cu);
      }
      ExRaiseStatus(v27);
    }
    TxfCollapseWriteEntries((__int64)v43, v24 - 1, v26, (__int64)PoolWithTag + v42.ByteLength);
    LOWORD(PoolWithTag->Internal) = 1;
    PoolWithTag[13].Internal = plsn2.Internal;
    *v25 = 0LL;
    v25[1] = 0LL;
    *((_QWORD *)v25 + 1) = v10;
    *((_BYTE *)v25 + 30) = 4;
    *(_QWORD *)v25 = PoolWithTag;
    v36 = 0LL;
    *((_QWORD *)v25 + 2) = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v25;
    v37 = 0LL;
  }
  else
  {
    appended = STATUS_INTERNAL_ERROR;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E5, 0x283023u);
    }
  }
LABEL_42:
  if ( v12 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v11, 0);
  }
  return (unsigned int)appended;
}
