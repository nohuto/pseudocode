/*
 * XREFs of NtfsUpdateFileTimestampsForModification
 * Callers:
 *     NtfsCommonWrite
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsPostWriteProcessing
 *     NtfsPrepareMdlWriteA
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsStreamRename
 *     NtfsZeroRangeInStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // bx
  __int64 v6; // rcx
  signed __int16 v7; // ax
  signed __int16 v8; // tt
  int v9; // edx
  int result; // eax
  __int64 v11; // rdx
  signed __int16 v12; // ax
  signed __int16 v13; // tt

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    v11 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v11 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v11 + 4));
      v12 = *(_WORD *)(v11 + 4);
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange16((volatile signed __int16 *)(v11 + 4), v12 & 0xFFF8, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 7) != 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v12 & 4) != 0 )
        {
          *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v12 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v12 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
  }
  else
  {
    v5 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    v6 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v6 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v6 + 4));
      v7 = *(_WORD *)(v6 + 4);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 4), v7 & 0xFFF8, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & 7) != 0 )
      {
        if ( (v7 & 2) != 0 )
        {
          *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v7 & 4) != 0 )
        {
          *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v7 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v5 & 2) == 0 )
    {
      *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v5 & 4) == 0 )
    {
      *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v9 = *(_DWORD *)(a3 + 4);
    if ( (v9 & 0x40) == 0
      && (v5 & 1) == 0
      && ((dword_140099D84 & 1) == 0 || (v9 & 0x30) != 0x30 || (v5 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  result = *(_DWORD *)(a1 + 80) | 0x1000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}
