/*
 * XREFs of NtfsMapAttributeValue @ 0x140138F60
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsMapExistingEas @ 0x140137CF0 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E660 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251AC8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     UpdateAttributeListEntry @ 0x14025A198 (UpdateAttributeListEntry.c)
 *     NtfsSetBitmapBits @ 0x14025CD1C (NtfsSetBitmapBits.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsInitializeStorageReserve @ 0x1402754BC (NtfsInitializeStorageReserve.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281F0C (NtfsUpgradeAttributeDefTable.c)
 *     TxfReadTopsMetadataStream @ 0x14028E8A0 (TxfReadTopsMetadataStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1402A9770 (NtfsRaiseFsLimitationStatusInternal.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(
        __int64 a1,
        int a2,
        PVOID *a3,
        _DWORD *a4,
        PVOID *Bcb,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v6; // r10
  __int64 v10; // rbx
  PVOID *result; // rax
  __int64 Scb; // rax
  __int64 v14; // r15
  int v15; // r9d
  __int64 v16; // r8
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+48h] [rbp-30h] BYREF

  v6 = FileOffset;
  v18 = 0LL;
  v17[0] = 0;
  v10 = *(_QWORD *)FileOffset.QuadPart;
  if ( *(_BYTE *)(*(_QWORD *)FileOffset.QuadPart + 8LL) )
  {
    LOWORD(v18) = 2 * *(unsigned __int8 *)(v10 + 9);
    WORD1(v18) = v18;
    *((_QWORD *)&v18 + 1) = v10 + *(unsigned __int16 *)(v10 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v10, (unsigned int)&v18, 0, 0LL, (__int64)v17);
    v14 = Scb;
    if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v10);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v16 = *(unsigned int *)(v10 + 48);
    if ( (unsigned int)v16 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3110Cu);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v10 + 48), 200972LL);
      __debugbreak();
    }
    FileOffset.QuadPart = 0LL;
    if ( v16 > *(_QWORD *)(v14 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328988, v15, *(_QWORD *)(v14 + 184) + 8LL, *(_QWORD *)(v14 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 184) + 8, *(_QWORD *)(v14 + 184), 328988LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v16, 1u, Bcb, a3) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
    result = (PVOID *)*(unsigned int *)(v10 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v10 + *(unsigned __int16 *)(v10 + 20));
    *a4 = *(_DWORD *)(v10 + 16);
    result = Bcb;
    *Bcb = *(PVOID *)(v6.QuadPart + 16);
    *(_QWORD *)(v6.QuadPart + 16) = 0LL;
  }
  return result;
}
