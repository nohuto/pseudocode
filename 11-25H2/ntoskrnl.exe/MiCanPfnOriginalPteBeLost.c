/*
 * XREFs of MiCanPfnOriginalPteBeLost
 * Callers:
 *     MiActOnPte
 *     MiAddPageToFlushMdl
 *     MiAddPageToInsertList
 *     MiCanBatchSystemCacheUnmapPages
 *     MiCaptureDirtyBitToPfn
 *     MiConvertLargeActivePageToChain
 *     MiConvertLargePfnToSmall
 *     MiConvertLockedSmallPageToLarge
 *     MiInitializePfn
 *     MiInsertDemotedPages
 *     MiIsPfnOriginalPteLost
 *     MiLockPageAndSetDirty
 *     MiProbeUnlockPage
 *     MiReferencePageForModifiedWrite
 *     MiResolveTransitionFault
 *     MiSetPfnModified
 *     MiStoreMarkLockedPagesModified
 *     MiUnlinkStandbyPfn
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCanPfnOriginalPteBeLost(__int64 a1)
{
  unsigned int v1; // r9d
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx

  v1 = 0;
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
  if ( v2 < 0xFFFFF68000000000uLL || v2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    LOBYTE(v1) = (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
    return v1;
  }
  v3 = (__int64)(v2 << 25) >> 16;
  return v3 >= 0xFFFFF68000000000uLL && v3 <= 0xFFFFF6FFFFFFFFFFuLL;
}
