/*
 * XREFs of NtfsGetCompression @ 0x140261CD4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r14
  _WORD *v5; // r15
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rcx
  int v10; // edx
  int v11; // eax
  unsigned int v12; // esi
  __int16 v13; // ax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // r8d

  v4 = a2[23];
  v5 = (_WORD *)a2[3];
  if ( v5 )
  {
    v6 = 5;
    goto LABEL_3;
  }
  v15 = a2[1];
  if ( !v15 )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1216B3u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v16 = 1185460;
    goto LABEL_34;
  }
  v6 = 5;
  if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    v5 = *(_WORD **)(v15 + 24);
  else
    v5 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v5 )
  {
    v12 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1216ADu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v16 = 1185454;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v16);
    return v12;
  }
LABEL_3:
  if ( *(_DWORD *)(v4 + 8) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216BEu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185471;
    goto LABEL_58;
  }
  *v5 = 0;
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v6 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v6 = 1;
  }
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216CDu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185487;
    goto LABEL_58;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216DAu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185499;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return 3221225485LL;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), v8, 0);
  v11 = *(_DWORD *)(v8 + 512);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1216E6u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1216E8u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( *(_DWORD *)(v8 + 256) == 160 && !*(_DWORD *)(v8 + 736) )
    NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, 0);
  v13 = (unsigned __int8)*(_WORD *)(v8 + 460);
  *v5 = v13;
  if ( v13 )
    *v5 = v13 + 1;
  a2[7] = 2LL;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
