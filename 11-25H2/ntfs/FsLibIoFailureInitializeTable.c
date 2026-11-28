/*
 * XREFs of FsLibIoFailureInitializeTable @ 0x140283A94
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x140283900 (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibIoFailureInitializeTable(__int64 a1, int a2)
{
  PVOID PoolWithTag; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 72), SynchronizationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), 0x1600uLL, 0x6554744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  return PoolWithTag == 0LL ? 0xC000009A : 0;
}
