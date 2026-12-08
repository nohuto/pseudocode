/*
 * XREFs of TxfPrepareToMoveAttribute
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFlushUserStream
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfPurgeDataStream
 */

void __fastcall TxfPrepareToMoveAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int **a4, int a5)
{
  int *v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  char v15; // r9
  char v16; // r8
  __int16 *v17; // rax
  __int16 *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  UNICODE_STRING v22; // [rsp+68h] [rbp-C0h] BYREF
  NTSTATUS v23; // [rsp+78h] [rbp-B0h] BYREF
  int *v24; // [rsp+80h] [rbp-A8h]
  __int16 *v25; // [rsp+88h] [rbp-A0h]
  __int64 v26; // [rsp+90h] [rbp-98h]
  __int16 *v27; // [rsp+98h] [rbp-90h]
  __int64 v28[12]; // [rsp+A0h] [rbp-88h] BYREF

  v22 = 0LL;
  v24 = *a4;
  v9 = v24;
  memset(v28, 0, 0x58uLL);
  v22.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
  v22.Length = 2 * *((unsigned __int8 *)v24 + 9);
  v22.MaximumLength = v22.Length;
  v10 = NtfsCreateScb((__int64)a1, a2, *v24, &v22, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  v27 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 50) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v10, (__int64)v9);
    }
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      v12 = (__int64 *)v27;
      v23 = NtfsFlushUserStream((__int64)a1, (__int64)v27, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)a1, &v23);
      if ( (*(_DWORD *)(v11 + 200) & 0x200) != 0 )
      {
        NtfsWriteFileSizes((__int64)a1, (__int64)v12, 0LL, 1, 1, 1);
      }
      if ( !TxfPurgeDataStream((__int64)a1, v12) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285A22u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC000001B, 0LL, 0LL, 2644514LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 212));
      v9 = v24;
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), (unsigned int)*v9, &v22, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    v14 = v28[0];
    v26 = v28[0];
    v15 = *((_BYTE *)v9 + 8);
    v16 = *(_BYTE *)(v28[0] + 8);
    if ( (v15 == 0) != (v16 == 0)
      || !v16
      && (unsigned int)(v9[1] + *(_DWORD *)(v28[1] + 24) - *(_DWORD *)(v28[0] + 4)) > *(_DWORD *)(*(_QWORD *)(a3 + 96)
                                                                                                + 360LL) )
    {
      if ( !v15 )
      {
        NtfsConvertToNonresident((__int64)a1, a2, (__int64)v9, 1, a4);
        v9 = *a4;
        v24 = v9;
        v22.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
        v22.Length = 2 * *((unsigned __int8 *)v9 + 9);
        v22.MaximumLength = v22.Length;
      }
      if ( !*(_BYTE *)(v14 + 8) )
      {
        NtfsConvertToNonresident((__int64)a1, a3, v14, 1, v28);
        v14 = v28[0];
        v26 = v28[0];
      }
    }
    v17 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v14, &v22, 1, 0LL, 0LL);
    v18 = v17;
    v25 = v17;
    if ( v17 )
    {
      if ( (*((_DWORD *)v17 + 50) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v17, v28[0]);
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      if ( *(_QWORD *)(*((_QWORD *)v18 + 36) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v18 + 53);
        if ( !TxfPurgeDataStream((__int64)a1, (__int64 *)v25) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285AA5u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC000001B, 0LL, 0LL, 2644645LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v18 + 53);
        v9 = v24;
        v18 = v25;
      }
    }
    v19 = v28[0];
    v26 = v28[0];
    if ( *(_BYTE *)(v28[0] + 8) && *(_QWORD *)(v28[0] + 40) )
    {
      if ( !v18 )
      {
        v18 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v28[0], &v22, 0, 0LL, 0LL);
        v25 = v18;
        if ( (*((_DWORD *)v18 + 50) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v18, v28[0]);
        }
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      NtfsDeleteAllocation((__int64)a1, 0LL, (_CC_FILE_SIZES *)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCleanupAttributeContext(v20, v28);
      memset(v28, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v18 + 23),
              (_DWORD *)(*((_QWORD *)v18 + 23) + 8LL),
              *((unsigned int *)v18 + 64),
              (PCUNICODE_STRING)(v18 + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v28)
        && (*((_DWORD *)v18 + 128) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA900285AEBLL,
          v21,
          (_DWORD *)(*((_QWORD *)v18 + 23) + 8LL),
          *((_QWORD *)v18 + 23),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AEBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285AEBu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*((_QWORD *)v18 + 23) + 8LL),
          *((_QWORD *)v18 + 23),
          2644715LL);
      }
      v19 = v28[0];
      v26 = v28[0];
    }
    if ( *((_WORD *)v9 + 6) != *(_WORD *)(v19 + 12) )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a3, 5, (__int64)v28);
    }
  }
  NtfsCleanupAttributeContext(v13, v28);
}
