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
  __int64 v9; // rcx
  char v10; // r13
  WCHAR *v11; // rax
  __int64 v12; // rcx
  _DWORD *Pointer; // r14
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  signed int v24; // edx
  NTSTATUS v25; // eax
  NTSTATUS v26; // ebx
  int v27; // esi
  unsigned int i; // eax
  _DWORD *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int AllocationSize; // [rsp+20h] [rbp-178h]
  int AllocationSizea; // [rsp+20h] [rbp-178h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v35; // [rsp+98h] [rbp-100h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-F0h] BYREF
  void *v38; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  _QWORD v42[12]; // [rsp+110h] [rbp-88h] BYREF
  __int64 Status; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  memset(v42, 0, 0x58uLL);
  v10 = 0;
  Status = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure(v9);
  }
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
  {
    v11 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v11 = 0LL;
  }
  Source.Buffer = v11;
  if ( (int)TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v38,
              &v36) >= 0 )
  {
    NtfsDecodeFileObject(a1, v36, &Status, &IoStatusBlock, &v35, &v37, 0);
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
        ObjectAttributes.RootDirectory = v38;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v25 = IoCreateFileSpecifyDeviceObjectHint(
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
        LODWORD(Status) = v25;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v25 < 0 )
        {
          v26 = Status;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Status < 0xFFFFFFED
            && (_DWORD)Status != -1073741802
            && (_DWORD)Status != -1073741807
            && (unsigned int)(Status + 2147483643) > 1
            && (_DWORD)Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x31494Cu);
          }
          ExRaiseStatus(v26);
        }
        v27 = 1;
        if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)Pointer, 1u) )
        {
          for ( i = 0; i < 2; ++i )
          {
            v29 = *(_DWORD **)(a1 + 8LL * i + 40);
            if ( !v29 || v29 == Pointer )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = Pointer;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v35 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314958u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230040LL);
        }
        if ( !a4 || (Pointer[1] & 0x100000) != 0 )
        {
          v27 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          (__int64)Pointer,
          v30,
          v31,
          AllocationSizea,
          0,
          v27,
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
          v14 = *(_DWORD *)(a3 + 100);
          if ( v14 == -1073741801
            || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
            && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v14 == -1072037845
                 || v14 == -1073741202
                 || v14 == -1073741435
                 || v14 == -1073741496
                 || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
                 && (v18 = 0x800000041LL, _bittest64(&v18, v17))
                 || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
                 || v14 == -2147483626
                 || v14 == -1072037841 )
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
        if ( (*(_DWORD *)(v35 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x31496Fu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230063LL);
        }
        v20 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v10 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(Status + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          (__int64)Pointer,
          (void *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v20,
          1,
          (char *)v42);
        if ( !a4 || (v23 = 1, (Pointer[1] & 0x100000) != 0) )
        {
          v23 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          (__int64)Pointer,
          v21,
          v22,
          AllocationSize,
          0,
          v23,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v24 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( v24 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v24 < 0xFFFFFFED
            && v24 != -1073741802
            && v24 != -1073741807
            && (unsigned int)(v24 + 2147483643) > 1
            && v24 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v24, 0x314993u);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 3230099LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange((__int64)Pointer, v37, ~(Pointer[44] >> 6) & 0x400000);
      }
    }
  }
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v12, v42);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
}
