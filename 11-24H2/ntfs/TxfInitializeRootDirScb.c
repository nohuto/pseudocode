/*
 * XREFs of TxfInitializeRootDirScb @ 0x1401A9FBC
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfReadTxfDataAttribute @ 0x14019DD14 (TxfReadTxfDataAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 */

__int64 __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r12
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 result; // rax
  _OWORD v15[3]; // [rsp+A8h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-A8h]
  __int64 v17[11]; // [rsp+E8h] [rbp-98h] BYREF
  __int64 v18; // [rsp+198h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+1A0h] [rbp+20h]

  v18 = a3;
  memset(v17, 0, sizeof(v17));
  v6 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v18, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      v11 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x33010Au);
      }
      ExRaiseStatus(v11);
    }
  }
  NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    NtfsInitializeDirectory(a1, a2 + 96);
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0);
    if ( NtfsLookupInFileRecord(a1, v18, (_DWORD *)(v18 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v17) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v17[0]);
      NtfsSetCcFileSizes(*(_QWORD *)(*v7 + 280), *v7, *v7 + 24);
    }
    NtfsCleanupAttributeContext(v9, v17);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
  }
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  if ( TxfReadTxfDataAttribute(a1, v18, (__int64)v15) )
  {
    v12 = HIDWORD(v15[0]);
    if ( !HIDWORD(v15[0]) )
      v12 = 1;
    *(_DWORD *)(a2 + 584) = v12;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  v10 = *(_QWORD *)(a2 + 96);
  if ( !*(_WORD *)(v10 + 656) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v10 + 184), v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 656));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, v18, 0);
  result = NtfsCleanupAttributeContext(v13, v17);
  if ( v6 )
  {
    if ( v18 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
      return ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 656LL, 0LL);
    }
  }
  return result;
}
