/*
 * XREFs of MiIsPfnCommitNotCharged
 * Callers:
 *     MiCheckProtoPtePageState
 *     MiCombineCandidate
 *     MiHardFaultPageRelease
 *     MiLockProtoPoolPageForce
 *     MiMigratePfn
 *     MiResolveProtoPteFault
 *     MiWriteCompletePfn
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPfnCommitNotCharged(__int64 a1)
{
  if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
    || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL )
  {
    return 0LL;
  }
  else
  {
    return (*(unsigned __int8 *)(a1 + 35) >> 5) & 1;
  }
}
