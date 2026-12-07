/*
 * XREFs of LOCK_ADDRESS_SPACE
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiBeginProcessClean
 *     MiCopyOnWriteCheckConditions
 *     MiDeleteEmptyPageTables
 *     MiDeleteFinalPageTables
 *     MiInitializeVadBitMap
 *     MiInitializeVadCellBitMap
 *     MiInsertProcessVads
 *     MiLockAddressSpaceToo
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiResizeAweBitMap
 *     MiWalkVaRange
 *     MmCleanProcessAddressSpace
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall LOCK_ADDRESS_SPACE(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v2 = (unsigned __int64 *)(a2 + 600);
  v4 = KeAbPreAcquire(a2 + 600, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  result = *(_DWORD *)(a1 + 1448) | 1u;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
