/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsSetAllocationInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpdateFileTimestampsForChange
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  signed __int16 v4; // ax
  signed __int16 v5; // tt
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( (*(_WORD *)(v2 + 4) & 7) != 0 )
  {
    _m_prefetchw((const void *)(v2 + 4));
    v4 = *(_WORD *)(v2 + 4);
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange16((volatile signed __int16 *)(v2 + 4), v4 & 0xFFF8, v4);
    }
    while ( v5 != v4 );
    if ( (v4 & 7) != 0 )
    {
      if ( a2 )
      {
        v6 = *a2;
      }
      else
      {
        v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v4 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 136) = v6;
      }
      if ( (v4 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 144) = v6;
      }
      if ( (v4 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v4 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0) )
      {
        *(_QWORD *)(a1 + 192) = v6;
      }
    }
  }
}
