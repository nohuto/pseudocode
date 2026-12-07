/*
 * XREFs of TxfFlushAndInvalidateExistingStructures
 * Callers:
 *     TxfInitializeTopsStream
 *     TxfShutdownRm
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCreateFcb
 *     NtfsFindIndexEntry
 *     NtfsFlushUserStream
 *     NtfsGetNextChildScb
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 Fcb; // rdi
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // rax
  __int64 v13; // r8
  PVOID v14; // rcx
  char v16; // [rsp+60h] [rbp-1C8h]
  _DWORD v17[3]; // [rsp+64h] [rbp-1C4h]
  NTSTATUS Status; // [rsp+70h] [rbp-1B8h]
  __int64 v19; // [rsp+78h] [rbp-1B0h]
  int v20; // [rsp+84h] [rbp-1A4h]
  __int64 v21; // [rsp+90h] [rbp-198h]
  PVOID Bcb; // [rsp+98h] [rbp-190h] BYREF
  NTSTATUS v23[4]; // [rsp+B0h] [rbp-178h]
  _QWORD v24[6]; // [rsp+C0h] [rbp-168h] BYREF
  _QWORD v25[12]; // [rsp+110h] [rbp-118h] BYREF
  _QWORD v26[16]; // [rsp+170h] [rbp-B8h] BYREF

  v24[3] = a1;
  v24[2] = a5;
  Fcb = 0LL;
  *(_QWORD *)&v17[1] = 0LL;
  v8 = *(_QWORD *)(a2 + 192);
  v21 = v8;
  v24[4] = v8;
  v24[0] = 0LL;
  Bcb = 0LL;
  Status = 0;
  v19 = 0LL;
  *(_OWORD *)v23 = 0LL;
  LOBYTE(v17[0]) = 0;
  memset(v26, 0, 0x74uLL);
  v26[0] = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  LOBYTE(v26[8]) = 5;
  *(_QWORD *)((char *)&v26[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v26[9]) = aTops[4];
  memset(v25, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = NtfsFindIndexEntry((_LIST_ENTRY *)a1, a2, (__int64)v26, 0, 0LL, &Bcb, v24, 0LL) & 1;
  v11 = 8 * v9;
  v16 = 8 * v9;
  if ( v9 )
  {
    v20 = 0;
    v24[5] = *(_QWORD *)v24[0];
    v12 = *(_QWORD *)(a2 + 184);
    v13 = *(_QWORD *)(v12 + 320);
    if ( !v13 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 6248LL);
    }
    Fcb = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, v13);
    *(_QWORD *)&v17[1] = Fcb;
    v11 |= 1u;
    v16 = v11;
  }
  NtfsCleanupAttributeContext(v10, v25);
  v14 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( (v11 & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 212));
    Fcb = *(_QWORD *)&v17[1];
    v11 = v16;
  }
  if ( (v11 & 2) != 0 )
  {
    NtfsReleasePagingResourcePriv((__int64)v14, Fcb);
  }
  if ( (v11 & 4) != 0 && (!a5 || !*a5) )
  {
    NtfsReleaseFcbEx(a1, Fcb, 0);
  }
  if ( (v11 & 1) != 0 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v8 + 656, 0LL);
  }
  return (unsigned int)Status;
}
