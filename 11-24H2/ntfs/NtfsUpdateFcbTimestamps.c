/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x140163F00
 * Callers:
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int16 v5; // cx
  char v6; // r11
  signed __int16 v7; // ax
  signed __int16 v8; // tt
  char result; // al

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = *(_QWORD *)(a1 + 104);
  v5 = *(_WORD *)(v4 + 4);
  v6 = v5;
  if ( (v5 & 7) != 0 )
  {
    _m_prefetchw((const void *)(v4 + 4));
    v7 = *(_WORD *)(v4 + 4);
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange16((volatile signed __int16 *)(v4 + 4), v7 & 0xFFF8, v7);
    }
    while ( v8 != v7 );
    LOBYTE(v5) = v7;
  }
  if ( (v5 & 7) != 0 )
  {
    if ( (v5 & 2) != 0 )
      *(_QWORD *)(a1 + 136) = v3;
    if ( (v5 & 4) != 0 )
      *(_QWORD *)(a1 + 144) = v3;
    if ( (v5 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v5 & 6) != 0 || (*(_BYTE *)(a1 + 4) & 0x10) != 0) )
      *(_QWORD *)(a1 + 192) = v3;
  }
  if ( (a2 & 0x10) != 0 && (v6 & 2) == 0 )
    *(_QWORD *)(a1 + 136) = v3;
  if ( (v6 & 4) == 0 )
    *(_QWORD *)(a1 + 144) = v3;
  if ( (a2 & 0x20000000) != 0 && (v6 & 1) == 0 )
    *(_QWORD *)(a1 + 192) = v3;
  *(_DWORD *)(a1 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}
