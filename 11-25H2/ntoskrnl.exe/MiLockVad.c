/*
 * XREFs of MiLockVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateNewSubAllocatedRegion
 *     MiApplyImageHotPatchRequest
 *     MiCanDeleteEnclave
 *     MiCoalescePlaceholderAllocations
 *     MiCommitFileBackedSection
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteEmptyPageTables
 *     MiDeleteInsertedCloneVads
 *     MiDeleteVadHotPatchState
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFindPlaceholderVadToReplace
 *     MiInitializeVsmEnclave
 *     MiInsertViewOfPhysicalSection
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMapImageScpCfgPages
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiTerminateEnclave
 *     MiWaitForVadDeletion
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

int __fastcall MiLockVad(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  int result; // eax

  --*(_WORD *)(a1 + 486);
  v2 = (unsigned __int64 *)(a2 + 40);
  v4 = KeAbPreAcquire(a2 + 40, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  result = *(_DWORD *)(a1 + 1448) | 0x80;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
