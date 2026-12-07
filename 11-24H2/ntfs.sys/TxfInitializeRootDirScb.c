/*
 * XREFs of TxfInitializeRootDirScb
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTryOpenFcb
 *     NtfsUpdateScbFromAttribute
 *     TxfReadTxfDataAttribute
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r12
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  _OWORD v14[3]; // [rsp+A8h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+D8h] [rbp-A8h]
  __int64 v16[11]; // [rsp+E8h] [rbp-98h] BYREF
  __int64 v17; // [rsp+198h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+1A0h] [rbp+20h]

  v17 = a3;
  memset(v16, 0, sizeof(v16));
  v6 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v17, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      v11 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x33010Au);
      }
      ExRaiseStatus(v11);
    }
  }
  NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, v17, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v17,
           (_DWORD *)(v17 + 8),
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v16) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v16[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 280), *v7, (_CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v16);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
  }
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  if ( TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, v17, (__int64)v14) )
  {
    v12 = HIDWORD(v14[0]);
    if ( !HIDWORD(v14[0]) )
    {
      v12 = 1;
    }
    *(_DWORD *)(a2 + 584) = v12;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  v10 = *(_QWORD *)(a2 + 96);
  if ( !*(_WORD *)(v10 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v10 + 184), v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 656));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsReleaseFcbEx(a1, v17, 0);
  NtfsCleanupAttributeContext(v13, v16);
  if ( v6 )
  {
    if ( v17 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v17 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
    }
  }
}
