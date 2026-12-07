/*
 * XREFs of NtfsUpdateFileTimestampsForChange
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonSetEa
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsOpenAttributeInExistingFile
 *     NtfsSetEncryption
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r9
  __int16 v6; // dx
  signed __int16 v7; // ax
  signed __int16 v8; // tt
  unsigned int v9; // r11d
  __int64 result; // rax
  int v11; // r11d
  int v12; // edx

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v12 = v11;
    v9 = v11 | 0x200000;
    if ( (v12 & 0x400000) == 0 )
    {
      v9 = a3;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 104);
    v6 = *(_WORD *)(v5 + 4);
    if ( (v6 & 7) != 0 )
    {
      _m_prefetchw((const void *)(v5 + 4));
      v7 = *(_WORD *)(v5 + 4);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange16((volatile signed __int16 *)(v5 + 4), v7 & 0xFFF8, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & 7) != 0 )
      {
        if ( (v7 & 2) != 0 )
        {
          *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v7 & 4) != 0 )
        {
          *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v7 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
    if ( (v6 & 4) == 0 )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v9 = a3 | 0x200000;
  }
  result = v9 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v9 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v9);
  }
  return result;
}
