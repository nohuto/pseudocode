/*
 * XREFs of NtfsUpdateFileTimestampsForModification @ 0x140198790
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1400154E0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPrepareMdlWriteA @ 0x1402794E0 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r10
  __int16 v6; // bx
  __int64 v7; // rcx
  signed __int16 v8; // ax
  signed __int16 v9; // tt
  int v10; // edx
  int result; // eax
  __int64 v12; // rdx
  signed __int16 v13; // ax
  signed __int16 v14; // tt
  __int64 v15; // rdx

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    v12 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v12 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v12 + 4));
      v13 = *(_WORD *)(v12 + 4);
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange16((volatile signed __int16 *)(v12 + 4), v13 & 0xFFF8, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 7) != 0 )
      {
        v15 = MEMORY[0xFFFFF78000000014];
        if ( (v13 & 2) != 0 )
          *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
        if ( (v13 & 4) != 0 )
          *(_QWORD *)(a2 + 144) = v15;
        if ( (v13 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v13 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
          *(_QWORD *)(a2 + 192) = v15;
      }
    }
  }
  else
  {
    v5 = MEMORY[0xFFFFF78000000014];
    v6 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    v7 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v7 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v7 + 4));
      v8 = *(_WORD *)(v7 + 4);
      do
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange16((volatile signed __int16 *)(v7 + 4), v8 & 0xFFF8, v8);
      }
      while ( v9 != v8 );
      if ( (v8 & 7) != 0 )
      {
        if ( (v8 & 2) != 0 )
          *(_QWORD *)(a2 + 136) = v5;
        if ( (v8 & 4) != 0 )
          *(_QWORD *)(a2 + 144) = v5;
        if ( (v8 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v8 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
          *(_QWORD *)(a2 + 192) = v5;
      }
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v6 & 2) == 0 )
      *(_QWORD *)(a2 + 136) = v5;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v6 & 4) == 0 )
      *(_QWORD *)(a2 + 144) = v5;
    v10 = *(_DWORD *)(a3 + 4);
    if ( (v10 & 0x40) == 0
      && (v6 & 1) == 0
      && ((dword_140099DC4 & 1) == 0 || (v10 & 0x30) != 0x30 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(a2 + 192) = v5;
    }
  }
  result = *(_DWORD *)(a1 + 80) | 0x1000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}
