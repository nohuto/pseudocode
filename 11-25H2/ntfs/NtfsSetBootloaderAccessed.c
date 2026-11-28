/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1400B8924
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r8d

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(_DWORD *)(*(_QWORD *)(v5 + 192) + 4LL);
    if ( (v7 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v7 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v6 )
      v8 = *(unsigned __int8 *)(v6 + 88);
    else
      v8 = 5;
  }
  else
  {
    v6 = 0LL;
    v8 = 1;
  }
  if ( *(_BYTE *)(a2 + 64) || v8 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121C88u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1186953;
    goto LABEL_24;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 4) & 0x2000) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    SetFlagInterlocked((unsigned int *)(v6 + 4), 0x10000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121C94u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1186965;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
  }
  return 3221225485LL;
}
