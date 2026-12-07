/*
 * XREFs of NtfsFlushLsnStreamsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushLsnStreamsReal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(__int64 a1)
{
  ULONG_PTR v2; // rax
  __int64 v3; // rdx
  char v4; // al
  __int32 v5; // eax
  LONG result; // eax
  _QWORD *v7; // [rsp+30h] [rbp-2F8h] BYREF
  __int32 v8; // [rsp+38h] [rbp-2F0h]
  _QWORD v9[2]; // [rsp+40h] [rbp-2E8h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-2D8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-2B8h]
  _QWORD v12[82]; // [rsp+80h] [rbp-2A8h] BYREF

  v9[1] = a1;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v9[0] = *(_QWORD *)(a1 + 16);
  v7 = v12;
  memset(v12, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v7) )
  {
    *((_WORD *)v7 + 1) = 648;
  }
  v2 = NtfsInitializeTopLevelIrp((__int64)v10, 1, *(_QWORD *)a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v2);
  v3 = *(_QWORD *)a1;
  v12[12] = v3;
  if ( v3 && (*(_DWORD *)(v3 + 24) & 0x20000) != 0 )
  {
    LODWORD(v12[2]) |= 0x100000u;
  }
  else
  {
    LODWORD(v12[2]) &= ~0x100000u;
  }
  HIDWORD(v12[1]) &= ~1u;
  v4 = NtfsAcquireSharedVcb((__int64)v12, v3, 0);
  HIDWORD(v12[1]) |= 1u;
  if ( v4 )
  {
    v5 = NtfsFlushLsnStreamsReal(
           (__int64)v12,
           *(_QWORD *)a1,
           *(_BYTE *)(a1 + 8),
           *(_BYTE *)(a1 + 9),
           *(_BYTE *)(a1 + 10),
           (unsigned __int64)v9 & -(__int64)(*(_BYTE *)(a1 + 9) != 0));
    v8 = v5;
    if ( v5 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 28), v5);
    }
    NtfsReleaseVcb((__int64)v12, *(_QWORD *)a1);
  }
  v12[12] = 0LL;
  LODWORD(v12[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v12);
  NtfsCleanupIrpContext((__int64)v12, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  }
  return result;
}
