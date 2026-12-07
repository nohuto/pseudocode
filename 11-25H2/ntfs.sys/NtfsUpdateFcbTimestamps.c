/*
 * XREFs of NtfsUpdateFcbTimestamps
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsRemoveSupersededTarget
 *     NtfsSetShortNameInfo
 *     NtOfsMarkFileModified
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // r9
  __int16 v4; // cx
  char v5; // r11
  signed __int16 v6; // ax
  signed __int16 v7; // tt
  char result; // al

  v3 = *(_QWORD *)(a1 + 104);
  v4 = *(_WORD *)(v3 + 4);
  v5 = v4;
  if ( (v4 & 7) != 0 )
  {
    _m_prefetchw((const void *)(v3 + 4));
    v6 = *(_WORD *)(v3 + 4);
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange16((volatile signed __int16 *)(v3 + 4), v6 & 0xFFF8, v6);
    }
    while ( v7 != v6 );
    LOBYTE(v4) = v6;
  }
  if ( (v4 & 7) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (v4 & 4) != 0 )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (v4 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v4 & 6) != 0 || (*(_BYTE *)(a1 + 4) & 0x10) != 0) )
    {
      *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  if ( (a2 & 0x10) != 0 && (v5 & 2) == 0 )
  {
    *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (v5 & 4) == 0 )
  {
    *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (a2 & 0x20000000) != 0 && (v5 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_DWORD *)(a1 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}
