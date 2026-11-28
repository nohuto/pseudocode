/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x14019E520
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F6C0 (NtfsFlushLsnStreamsReal.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(__int64 a1)
{
  ULONG_PTR v2; // rax
  __int64 v3; // rdx
  char v4; // al
  int v5; // r8d
  int v6; // r9d
  __int32 v7; // eax
  LONG result; // eax
  _QWORD *v9; // [rsp+30h] [rbp-2F8h] BYREF
  __int32 v10; // [rsp+38h] [rbp-2F0h]
  _QWORD v11[2]; // [rsp+40h] [rbp-2E8h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-2D8h] BYREF
  __int64 v13; // [rsp+70h] [rbp-2B8h]
  _QWORD v14[82]; // [rsp+80h] [rbp-2A8h] BYREF

  v11[1] = a1;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v11[0] = *(_QWORD *)(a1 + 16);
  v9 = v14;
  memset(v14, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
    *((_WORD *)v9 + 1) = 648;
  v2 = NtfsInitializeTopLevelIrp((__int64)v12, 1, *(_QWORD *)a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v2);
  v3 = *(_QWORD *)a1;
  v14[12] = v3;
  if ( v3 && (*(_DWORD *)(v3 + 24) & 0x20000) != 0 )
    LODWORD(v14[2]) |= 0x100000u;
  else
    LODWORD(v14[2]) &= ~0x100000u;
  HIDWORD(v14[1]) &= ~1u;
  v4 = NtfsAcquireSharedVcb(v14, v3, 0LL);
  HIDWORD(v14[1]) |= 1u;
  if ( v4 )
  {
    LOBYTE(v6) = *(_BYTE *)(a1 + 9);
    LOBYTE(v5) = *(_BYTE *)(a1 + 8);
    v7 = NtfsFlushLsnStreamsReal(
           (unsigned int)v14,
           *(_QWORD *)a1,
           v5,
           v6,
           *(_BYTE *)(a1 + 10),
           (unsigned __int64)v11 & -(__int64)((_BYTE)v6 != 0));
    v10 = v7;
    if ( v7 )
      _InterlockedExchange((volatile __int32 *)(a1 + 28), v7);
    NtfsReleaseVcb((__int64)v14, *(_QWORD *)a1);
  }
  v14[12] = 0LL;
  LODWORD(v14[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v14);
  NtfsCleanupIrpContext((__int64)v14, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  return result;
}
