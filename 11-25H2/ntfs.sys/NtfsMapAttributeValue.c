/*
 * XREFs of NtfsMapAttributeValue
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsSetBitmapBits
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUsnTrackModifiedRanges
 *     TxfInitializeTopsStream
 *     TxfMoveReparsePoint
 *     TxfReadTopsMetadataStream
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 *     TxfUpdateTopsMetadataStream
 *     UpdateAttributeListEntry
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

PVOID *__fastcall NtfsMapAttributeValue(
        _LIST_ENTRY *a1,
        __int64 a2,
        PVOID *a3,
        _DWORD *a4,
        PVOID *Bcb,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v6; // r10
  __int64 v10; // rbx
  PVOID *result; // rax
  __int16 *v13; // rax
  __int64 v14; // r15
  __int64 v15; // r9
  __int64 v16; // r8
  int Buffer; // [rsp+28h] [rbp-50h]
  char v18; // [rsp+30h] [rbp-48h]
  char v19[8]; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING v20; // [rsp+48h] [rbp-30h] BYREF

  v6 = FileOffset;
  v20 = 0LL;
  v19[0] = 0;
  v10 = *(_QWORD *)FileOffset.QuadPart;
  if ( *(_BYTE *)(*(_QWORD *)FileOffset.QuadPart + 8LL) )
  {
    v20.Length = 2 * *(unsigned __int8 *)(v10 + 9);
    v20.MaximumLength = v20.Length;
    v20.Buffer = (PWCH)(v10 + *(unsigned __int16 *)(v10 + 10));
    v13 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v10, &v20, 0, 0LL, v19);
    v14 = (__int64)v13;
    if ( (*((_DWORD *)v13 + 50) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v13, v10);
    }
    NtfsCreateInternalAttributeStream((__int64)a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v16 = *(unsigned int *)(v10 + 48);
    if ( (unsigned int)v16 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3110Cu);
      }
      NtfsRaiseFsLimitationStatusInternal(3, (__int64)a1, a2, *(_QWORD *)(v10 + 48), 200972LL, Buffer, v18);
    }
    FileOffset.QuadPart = 0LL;
    if ( v16 > *(_QWORD *)(v14 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x620005051CLL,
        v15,
        (_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
        *(_QWORD *)(v14 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v14 + 184) + 8LL),
        *(_LIST_ENTRY **)(v14 + 184),
        328988LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v16, 1u, Bcb, a3) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329015LL);
    }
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
