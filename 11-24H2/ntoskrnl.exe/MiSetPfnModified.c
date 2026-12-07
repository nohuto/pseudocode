/*
 * XREFs of MiSetPfnModified
 * Callers:
 *     MiAbandonPrivatePfn
 *     MiActOnPte
 *     MiBuildForkPageTable
 *     MiCompleteProtoPteFault
 *     MiCopyOnWrite
 *     MiDbgMarkPfnModified
 *     MiDeleteEnclavePage
 *     MiDeleteSectionCluster
 *     MiFlushDirtyBitsToPfn
 *     MiFreeLargeZeroPages
 *     MiInitializeEnclavePfn
 *     MiInitializePfnForOtherProcess
 *     MiInsertPageInList
 *     MiInsertRegistryPageInModifiedList
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiMapSystemCachePage
 *     MiMarkFileOnlyPfnBad
 *     MiMarkMdlComplete
 *     MiNoPagesLastChance
 *     MiPrivateFixup
 *     MiPurgeFileOnlyPfn
 *     MiReleaseWsSwapReservationPfn
 *     MiReservePageFileSpaceForPage
 *     MiSetPagesModified
 *     MiSplitDirectMapPage
 *     MiStoreModifiedWriteComplete
 *     MiStoreModifiedWriteCompletePfn
 *     MiStoreWriteModifiedPages
 *     MiTrimSharedPageFromViews
 *     MiWriteCompletePfn
 *     MmMapDriverTablePage
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 */

__int64 __fastcall MiSetPfnModified(__int64 a1, char a2)
{
  char v2; // r11
  __int64 result; // rax
  unsigned int v5; // [rsp+38h] [rbp+10h]

  v2 = a2;
  v5 = *(_DWORD *)(a1 + 32);
  if ( (v5 & 0x80000) != 0
    && (unsigned int)MiCanPfnOriginalPteBeLost(a1)
    && (*(_BYTE *)(a1 + 34) & 0x10) == 0
    && (*(_DWORD *)(a1 + 16) & 4) != 0 )
  {
    *(_QWORD *)(a1 + 16) &= ~4uLL;
  }
  BYTE2(v5) ^= (BYTE2(v5) ^ (16 * v2)) & 0x10;
  result = v5;
  *(_DWORD *)(a1 + 32) = v5;
  return result;
}
