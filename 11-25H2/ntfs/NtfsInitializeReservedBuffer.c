/*
 * XREFs of NtfsInitializeReservedBuffer @ 0x14003C1BC
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x14004789C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140047BB4 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsApplyVirtualDiskPolicy @ 0x140186548 (NtfsApplyVirtualDiskPolicy.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeReservedBuffer(__int64 a1, unsigned __int32 a2)
{
  PVOID PoolWithTag; // rax
  unsigned int v5; // r8d
  struct _MDL *Mdl; // rax
  char v7; // cl

  _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a2, 0x7346744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 2246102;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v5);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  Mdl = IoAllocateMdl(PoolWithTag, a2, 0, 0, 0LL);
  *(_QWORD *)(a1 + 8) = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    v7 = NtfsStatusDebugFlags;
    *(_QWORD *)a1 = 0LL;
    if ( v7 )
    {
      v5 = 2246114;
      goto LABEL_7;
    }
    return 3221225626LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  _InterlockedExchange((volatile __int32 *)(a1 + 16), a2);
  return 0LL;
}
