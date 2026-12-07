/*
 * XREFs of MiCaptureDirtyBitToPfn
 * Callers:
 *     MiBuildForkPte
 *     MiCompleteSecureProcessFault
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockPageTablePage
 *     MiMakeFaultPfnActive
 *     MiMakeOutswappedPageResident
 *     MiOutSwapWorkingSetPte
 *     MiReplaceImportEntry
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiScanPagefileSpace
 *     MiSetSystemCodeProtection
 *     MiStealPage
 *     MiTrimSystemImagePages
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmDbgMarkPfnModifiedWorker
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiClearPageFileReservation
 */

__int64 __fastcall MiCaptureDirtyBitToPfn(__int64 a1)
{
  __int64 v2; // r11
  char v3; // cl
  int v5; // [rsp+30h] [rbp+8h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = *(_BYTE *)(a1 + 34);
  if ( (v3 & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 && (v3 & 8) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( (v6 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 16) &= ~4uLL;
        MiClearPageFileReservation(&v6);
        v2 = v6;
      }
      else
      {
        v6 = 0LL;
      }
    }
    v5 = *(_DWORD *)(a1 + 32);
    if ( (v5 & 0x80000) != 0
      && (unsigned int)MiCanPfnOriginalPteBeLost(a1)
      && (*(_BYTE *)(a1 + 34) & 0x10) == 0
      && (*(_DWORD *)(a1 + 16) & 4) != 0 )
    {
      *(_QWORD *)(a1 + 16) &= ~4uLL;
    }
    BYTE2(v5) |= 0x10u;
    *(_DWORD *)(a1 + 32) = v5;
  }
  return v2;
}
