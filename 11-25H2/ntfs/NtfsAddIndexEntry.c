/*
 * XREFs of NtfsAddIndexEntry @ 0x1401409E0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     NtfsAddNameToParent @ 0x1401401E0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140143110 (NtfsAddDosOnlyName.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA218 (NtfsUpdateFileNameFlags.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293898 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int i; // edi
  unsigned __int64 v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx
  _QWORD v21[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  memset(v21, 0, sizeof(v21));
  if ( a6 )
  {
    v9 = a6;
  }
  else
  {
    v9 = v21;
    v21[12] = &v21[14];
    LOWORD(v21[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2);
    if ( (int)FindNextIndexEntry2(a1, a2, 0, 0LL) >= 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312355, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140663LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x140663u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312355LL);
    }
  }
  v10 = *(_QWORD *)(a2 + 528);
  if ( v10 )
    ++*(_DWORD *)(v10 + 224);
  v9[38] = v9[13];
  AddToIndex(a1, a2, a7, 0);
  v11 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v11);
  if ( !a6 )
  {
    if ( (*((_BYTE *)v9 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *((_WORD *)v9 + 165) &= ~1u;
    }
    if ( v9[44] )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9[44] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v19 = v9[44];
      if ( *(_WORD *)v19 == 1794 )
        v20 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
      else
        v20 = *(struct _ERESOURCE **)(v19 + 8);
      ExReleaseResourceLite(v20);
      v9[44] = 0LL;
    }
    for ( i = 0; i < *((unsigned __int16 *)v9 + 164); ++i )
    {
      v13 = (unsigned __int64)i << 6;
      v14 = *(void **)(v13 + v9[12]);
      if ( v14 )
      {
        CcUnpinData(v14);
        *(_QWORD *)(v13 + v9[12]) = 0LL;
      }
    }
    v15 = (_QWORD *)v9[12];
    if ( v15 != v9 + 14 )
      ExFreePoolWithTag(v15, 0);
    v16 = (void *)v9[2];
    if ( v16 )
    {
      CcUnpinData(v16);
      v9[2] = 0LL;
    }
    v17 = (void *)v9[5];
    if ( v17 )
    {
      CcUnpinData(v17);
      v9[5] = 0LL;
    }
    v18 = (void *)v9[9];
    if ( v18 )
    {
      CcUnpinData(v18);
      v9[9] = 0LL;
    }
  }
}
