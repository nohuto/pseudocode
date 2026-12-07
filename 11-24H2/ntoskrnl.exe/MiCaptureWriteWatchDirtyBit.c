/*
 * XREFs of MiCaptureWriteWatchDirtyBit
 * Callers:
 *     MiBuildForkPte
 *     MiDeleteRotateVa
 *     MiMakeCombineCandidateClean
 *     MiMakeVaRangeNoAccess
 *     MiProtectAweRegion
 *     MiRevertValidPte
 *     MiSwitchToTransition
 *     MiUnmapFrameBuffer
 *     MiWsleFlush
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetVadMandatoryPageSize
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

void __fastcall MiCaptureWriteWatchDirtyBit(__int64 a1, unsigned __int64 a2, struct _LIST_ENTRY *a3)
{
  struct _LIST_ENTRY *Address; // rbx
  unsigned __int64 LockedVadEvent; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 VadMandatoryPageSize; // rbx

  Address = a3;
  if ( (*(_DWORD *)(a1 + 500) & 0x20) == 0 )
  {
    if ( a3 || (MiLockVadTree(1), Address = MiLocateAddress(a2), MiUnlockVadTree(1, 0x11u), Address) )
    {
      if ( ((__int64)Address[3].Flink & 0x600000) == 0x600000 )
      {
        MiLockVadCore((__int64)Address, 1);
        LockedVadEvent = MiLocateLockedVadEvent((__int64)Address, 4);
        _InterlockedAnd((volatile signed __int32 *)&Address[3], 0x7FFFFFFCu);
        v6 = LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32);
        VadMandatoryPageSize = MiGetVadMandatoryPageSize((__int64)Address);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
        _bittestandset64(*(signed __int64 **)(LockedVadEvent + 24), ((a2 >> 12) - v6) / VadMandatoryPageSize);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
      }
    }
  }
}
