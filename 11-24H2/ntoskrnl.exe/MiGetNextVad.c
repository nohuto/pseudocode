/*
 * XREFs of MiGetNextVad
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteEmptyPageTableCommit
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiHotPatchProcess
 *     MiLeapPrefetch
 *     MiLockVadRange
 *     MiMapAllImageScpPages
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiRemoveVad
 *     MiReturnLockedVadOrNextVa
 *     MiReturnPageTablePageCommitment
 *     MiUnlockVadRange
 *     MiUpdateVadBits
 *     MiWalkLeap
 *     MiWalkPageTablesRecursively
 *     MmCleanProcessAddressSpace
 *     MmOutSwapWorkingSet
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetNextVad(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *v2; // rcx
  __int64 i; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = *(_QWORD **)v1;
    if ( *(_QWORD *)v1 )
    {
      do
      {
        v1 = (unsigned __int64)v2;
        v2 = (_QWORD *)*v2;
      }
      while ( v2 );
    }
  }
  else
  {
    for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(v1 + 16) )
    {
      v1 = i & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v1 || *(_QWORD *)v1 == a1 )
      {
        break;
      }
      a1 = v1;
    }
  }
  return v1;
}
