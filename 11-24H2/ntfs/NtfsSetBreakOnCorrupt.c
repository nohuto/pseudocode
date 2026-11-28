/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1400B94EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // ecx

  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_11;
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) != 0 )
  {
    if ( !v8 )
      goto LABEL_11;
  }
  else if ( !v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( _bittest16((const signed __int16 *)(v8 + 104), 9u)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) & 0x100) != 0 )
  {
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
LABEL_11:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1269F9u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1269FAu);
  return 3221225506LL;
}
