/*
 * XREFs of NtfsInitializeReservedBuffer
 * Callers:
 *     DriverEntry
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeReservedBuffer(__int64 a1, unsigned __int32 a2)
{
  PVOID PoolWithTag; // rax
  unsigned int v5; // r8d
  _MDL *Mdl; // rax
  char v7; // cl

  _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a2, 'sFtN');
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
