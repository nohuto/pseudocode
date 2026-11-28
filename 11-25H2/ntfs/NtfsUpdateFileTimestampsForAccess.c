/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x140170660
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsMdlReadA @ 0x140170110 (NtfsMdlReadA.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int16 v6; // r11
  __int64 v7; // r8
  __int64 v8; // rcx
  signed __int16 v9; // ax
  signed __int16 v10; // tt
  signed __int16 v11; // ax
  signed __int16 v12; // tt
  __int64 v13; // rdx

  v4 = *(_QWORD *)(a2 + 104);
  v6 = *(_WORD *)(v4 + 4);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_140099D84 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v7 = MEMORY[0xFFFFF78000000014];
    v8 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v8 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v8 + 4));
      v9 = *(_WORD *)(v8 + 4);
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange16((volatile signed __int16 *)(v8 + 4), v9 & 0xFFF8, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 7) != 0 )
      {
        if ( (v9 & 2) != 0 )
          *(_QWORD *)(a2 + 136) = v7;
        if ( (v9 & 4) != 0 )
          *(_QWORD *)(a2 + 144) = v7;
        if ( (v9 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v9 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
          *(_QWORD *)(a2 + 192) = v7;
      }
    }
    if ( (v6 & 1) == 0 )
      *(_QWORD *)(a2 + 192) = v7;
  }
  else if ( (*(_WORD *)(v4 + 4) & 7) != 0 )
  {
    _m_prefetchw((const void *)(v4 + 4));
    v11 = *(_WORD *)(v4 + 4);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange16((volatile signed __int16 *)(v4 + 4), v11 & 0xFFF8, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 7) != 0 )
    {
      v13 = MEMORY[0xFFFFF78000000014];
      if ( (v11 & 2) != 0 )
        *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v11 & 4) != 0 )
        *(_QWORD *)(a2 + 144) = v13;
      if ( (v11 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v11 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        *(_QWORD *)(a2 + 192) = v13;
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
}
