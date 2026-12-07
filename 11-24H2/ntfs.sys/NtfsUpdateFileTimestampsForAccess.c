/*
 * XREFs of NtfsUpdateFileTimestampsForAccess
 * Callers:
 *     NtfsCommonRead
 *     NtfsMdlReadA
 *     NtfsOffloadRead
 *     NtfsQueryViewIndex
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int16 v6; // r11
  __int64 v7; // rcx
  signed __int16 v8; // ax
  signed __int16 v9; // tt
  signed __int16 v10; // ax
  signed __int16 v11; // tt

  v4 = *(_QWORD *)(a2 + 104);
  v6 = *(_WORD *)(v4 + 4);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_140099DC4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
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
        {
          *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v8 & 4) != 0 )
        {
          *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v8 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v8 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
    if ( (v6 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  else if ( (*(_WORD *)(v4 + 4) & 7) != 0 )
  {
    _m_prefetchw((const void *)(v4 + 4));
    v10 = *(_WORD *)(v4 + 4);
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange16((volatile signed __int16 *)(v4 + 4), v10 & 0xFFF8, v10);
    }
    while ( v11 != v10 );
    if ( (v10 & 7) != 0 )
    {
      if ( (v10 & 2) != 0 )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v10 & 4) != 0 )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v10 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v10 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
}
