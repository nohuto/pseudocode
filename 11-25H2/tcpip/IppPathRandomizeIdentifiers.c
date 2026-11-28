/*
 * XREFs of IppPathRandomizeIdentifiers @ 0x1400F2150
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1400F21FC (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall IppPathRandomizeIdentifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  KIRQL v6; // r14

  v2 = *(_QWORD *)(a2 + 40);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 23024));
  if ( !TcpipGlobalDisableRandomFlowLabel && *(__int64 **)(a2 + 40) == &Ipv6Global )
    RngGetBufferRngPoolUnderLock(v2 + 23008, v5, a1 + 124);
  RngGetBufferRngPoolUnderLock(v2 + 23008, v5, a1 + 128);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 23024), v6);
}
