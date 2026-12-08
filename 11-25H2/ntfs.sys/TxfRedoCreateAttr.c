/*
 * XREFs of TxfRedoCreateAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsDecodeFileObject
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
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
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  signed int v23; // edx
  NTSTATUS v24; // eax
  NTSTATUS v25; // ebx
  int v26; // esi
  unsigned int i; // eax
  _DWORD *v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int AllocationSize; // [rsp+20h] [rbp-178h]
  int AllocationSizea; // [rsp+20h] [rbp-178h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v34; // [rsp+98h] [rbp-100h] BYREF
  PFILE_OBJECT v35; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-F0h] BYREF
  void *v37; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  _QWORD v41[12]; // [rsp+110h] [rbp-88h] BYREF
  __int64 Status; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  memset(v41, 0, 0x58uLL);
  v9 = 0;
  Status = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure();
  }
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
  {
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v10 = 0LL;
  }
  Source.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v37,
              &v35) >= 0 )
  {
    NtfsDecodeFileObject(a1, v35, &Status, &IoStatusBlock, &v34, &v36, 0);
    Pointer = IoStatusBlock.Pointer;
    if ( ClfsLsnGreater(a4, (const CLFS_LSN *)IoStatusBlock.Pointer + 30) )
    {
      if ( *(_DWORD *)(a3 + 100) == 128 )
      {
        Destination.MaximumLength = Source.MaximumLength + 2;
        Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     (unsigned __int16)(Source.MaximumLength + 2),
                                     '1fxT');
        RtlAppendUnicodeToString(&Destination, L":");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        *(&ObjectAttributes.Length + 1) = 0;
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v37;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v24 = IoCreateFileSpecifyDeviceObjectHint(
                FileHandle,
                0xE0100u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                0,
                FILE_OPEN_IF,
                FILE_NON_DIRECTORY_FILE|FILE_OPEN_REPARSE_POINT,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(Status + 248) + 8LL));
        LODWORD(Status) = v24;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v24 < 0 )
        {
          v25 = Status;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Status < 0xFFFFFFED
            && (_DWORD)Status != -1073741802
            && (_DWORD)Status != -1073741807
            && (unsigned int)(Status + 2147483643) > 1
            && (_DWORD)Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x31494Cu);
          }
          ExRaiseStatus(v25);
        }
        v26 = 1;
        if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)Pointer, 1u) )
        {
          for ( i = 0; i < 2; ++i )
          {
            v28 = *(_DWORD **)(a1 + 8LL * i + 40);
            if ( !v28 || v28 == Pointer )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = Pointer;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314958u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230040LL);
        }
        if ( !a4 || (Pointer[1] & 0x100000) != 0 )
        {
          v26 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          (__int64)Pointer,
          v29,
          v30,
          AllocationSizea,
          0,
          v26,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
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
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x3149A7u);
          }
          ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x31496Fu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230063LL);
        }
        v19 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v9 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(Status + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          (__int64)Pointer,
          (void *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v19,
          1,
          (char *)v41);
        if ( !a4 || (v22 = 1, (Pointer[1] & 0x100000) != 0) )
        {
          v22 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          (__int64)Pointer,
          v20,
          v21,
          AllocationSize,
          0,
          v22,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v23 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( v23 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v23 < 0xFFFFFFED
            && v23 != -1073741802
            && v23 != -1073741807
            && (unsigned int)(v23 + 2147483643) > 1
            && v23 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x314993u);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 3230099LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange((__int64)Pointer, v36, ~(Pointer[44] >> 6) & 0x400000);
      }
    }
  }
  if ( v9 )
  {
    NtfsCleanupAttributeContext(v11, v41);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
}
