/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x140163D28
 * Callers:
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     NtfsDeleteObjectId @ 0x14016069C (NtfsDeleteObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x14027B050 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x14028074C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1401CF630 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r10
  __int64 v6; // r9
  __int16 v7; // dx
  signed __int16 v8; // ax
  signed __int16 v9; // tt
  unsigned int v10; // r11d
  __int64 result; // rax
  int v12; // r11d
  int v13; // edx

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v13 = v12;
    v10 = v12 | 0x200000;
    if ( (v13 & 0x400000) == 0 )
      v10 = a3;
  }
  else
  {
    v5 = MEMORY[0xFFFFF78000000014];
    v6 = *(_QWORD *)(a1 + 104);
    v7 = *(_WORD *)(v6 + 4);
    if ( (v7 & 7) != 0 )
    {
      _m_prefetchw((const void *)(v6 + 4));
      v8 = *(_WORD *)(v6 + 4);
      do
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 4), v8 & 0xFFF8, v8);
      }
      while ( v9 != v8 );
      if ( (v8 & 7) != 0 )
      {
        if ( (v8 & 2) != 0 )
          *(_QWORD *)(a1 + 136) = v5;
        if ( (v8 & 4) != 0 )
          *(_QWORD *)(a1 + 144) = v5;
        if ( (v8 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v8 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0) )
          *(_QWORD *)(a1 + 192) = v5;
      }
    }
    if ( (v7 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v5;
    v10 = a3 | 0x200000;
  }
  result = v10 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v10 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v10);
  return result;
}
