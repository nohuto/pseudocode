/*
 * XREFs of LOCK_ADDRESS_SPACE_SHARED
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCommitInitialVadMetadataBits
 *     MiCreateLargePageVad
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFreeLargePageView
 *     MiHotPatchProcess
 *     MiLockVadRange
 *     MiMapAllImageScpPages
 *     MmCheckForSafeExecution
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall LOCK_ADDRESS_SPACE_SHARED(__int64 a1, __int64 a2)
{
  signed __int64 *v2; // rsi
  __int64 *v4; // rbx
  __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v2 = (signed __int64 *)(a2 + 600);
  v4 = KeAbPreAcquire(a2 + 600, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0, v4, (__int64)v2);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  result = *(_DWORD *)(a1 + 1448) | 2u;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
