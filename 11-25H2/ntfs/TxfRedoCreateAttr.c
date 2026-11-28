/*
 * XREFs of TxfRedoCreateAttr @ 0x14011761C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateReparsePointInternal @ 0x1401603C8 (NtfsCreateReparsePointInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163D28 (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v9; // r13
  WCHAR *v10; // rax
  __int64 v11; // rcx
  _DWORD *Pointer; // r14
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ebx
  signed int v20; // edx
  NTSTATUS v21; // eax
  __int64 v22; // r8
  NTSTATUS v23; // ebx
  unsigned int i; // eax
  _DWORD *v25; // rdx
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v27; // [rsp+98h] [rbp-100h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-F0h] BYREF
  void *v30; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  _BYTE v34[96]; // [rsp+110h] [rbp-88h] BYREF
  __int64 Status; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  memset(v34, 0, 0x58uLL);
  v9 = 0;
  Status = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  Source.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (int)a3 + 80,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v30,
              (__int64)&v28) >= 0 )
  {
    NtfsDecodeFileObject(a1, v28, &Status, &IoStatusBlock, &v27, &v29, 0);
    Pointer = IoStatusBlock.Pointer;
    if ( ClfsLsnGreater(a4, (const CLFS_LSN *)IoStatusBlock.Pointer + 30) )
    {
      if ( *(_DWORD *)(a3 + 100) == 128 )
      {
        Destination.MaximumLength = Source.MaximumLength + 2;
        Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     (unsigned __int16)(Source.MaximumLength + 2),
                                     0x31667854u);
        RtlAppendUnicodeToString(&Destination, L":");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        *(&ObjectAttributes.Length + 1) = 0;
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v30;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = 512;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v21 = IoCreateFileSpecifyDeviceObjectHint(
                FileHandle,
                0xE0100u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                0,
                3u,
                0x200040u,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(Status + 248) + 8LL));
        LODWORD(Status) = v21;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v21 < 0 )
        {
          v23 = Status;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Status < 0xFFFFFFED
            && (_DWORD)Status != -1073741802
            && (_DWORD)Status != -1073741807
            && (unsigned int)(Status + 2147483643) > 1
            && (_DWORD)Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status, 0x31494Cu);
          }
          ExRaiseStatus(v23);
        }
        LOBYTE(v22) = 1;
        if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, Pointer, v22) )
        {
          for ( i = 0; i < 2; ++i )
          {
            v25 = *(_DWORD **)(a1 + 8LL * i + 40);
            if ( !v25 || v25 == Pointer )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = Pointer;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v27 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314958u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230040LL);
        }
        TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)Pointer);
        NtfsCheckpointCurrentTransaction(a1);
      }
      else
      {
        if ( *(_DWORD *)(a3 + 100) != 192 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            18854,
            "Status",
            *(_DWORD *)(a3 + 100));
          v13 = *(_DWORD *)(a3 + 100);
          if ( v13 == -1073741801
            || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
            && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v13 == -1072037845
                 || v13 == -1073741202
                 || v13 == -1073741435
                 || v13 == -1073741496
                 || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
                 && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                 || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
                 || v13 == -2147483626
                 || v13 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x3149A7u);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v27 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x31496Fu);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230063LL);
        }
        v19 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(Status + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          (int)Pointer,
          a3 + *(unsigned __int16 *)(a3 + 106),
          *(unsigned __int16 *)(a3 + 104),
          v19,
          1,
          v34);
        TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)Pointer);
        v20 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( v20 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741802
            && v20 != -1073741807
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v20, 0x314993u);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 3230099LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange(Pointer, v29, ~(Pointer[44] >> 6) & 0x400000);
      }
    }
  }
  if ( v9 )
    NtfsCleanupAttributeContext(v11, v34);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
