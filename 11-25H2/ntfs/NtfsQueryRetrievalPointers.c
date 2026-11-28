/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x140261790
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  LONGLONG *v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  LONGLONG v13; // rax
  LONGLONG v14; // rsi
  PVOID PoolWithTag; // rax
  _QWORD *v16; // r9
  LONGLONG v17; // r15
  ULONG v18; // esi
  LONGLONG v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // esi
  unsigned int v23; // r8d
  _QWORD *v24; // [rsp+58h] [rbp-60h]
  LONGLONG v25; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v26; // [rsp+68h] [rbp-50h]
  LONGLONG v27[9]; // [rsp+70h] [rbp-48h] BYREF
  ULONG v28; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+18h] BYREF
  LONGLONG v30; // [rsp+D8h] [rbp+20h] BYREF

  v29 = 0LL;
  v28 = 0;
  v30 = 0LL;
  v25 = 0LL;
  v27[0] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215D5u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 1185238;
    goto LABEL_31;
  }
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(LONGLONG **)(v4 + 32);
  v24 = *(_QWORD **)(a2 + 112);
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD **)(v6 + 24);
  v27[1] = (LONGLONG)v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = v7[24];
    v10 = v7[23];
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v12 = *(unsigned __int8 *)(v8 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v12 = 1;
  }
  if ( v12 == 1 || (*(_DWORD *)(v10 + 4) & 4) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215F1u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 1185266;
    goto LABEL_31;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215FDu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 1185278;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
    return 3221225485LL;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v7, 0);
  v13 = *v5;
  if ( *v5 > v7[4] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12160Fu);
    LODWORD(v29) = -1073741811;
  }
  else
  {
    v26 = v13 - 1;
    if ( v13 )
    {
      v14 = (v13 - 1) >> *(_DWORD *)(v9 + 488);
      NtfsPreloadAllocationInternal(a1, (__int64)v7, 0, v14, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)(v7 + 50), v14, 0LL, 0LL, 0LL, 0LL, &v29, &v28);
      LODWORD(v13) = v28;
    }
    else
    {
      v28 = 0;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (unsigned int)(v13 + 2), 0x6646744Eu);
    v16 = v24;
    *v24 = PoolWithTag;
    v17 = *v5;
    v26 = v17;
    v18 = 0;
    if ( v17 )
    {
      while ( v18 <= v28 )
      {
        NtfsGetNextNtfsMcbEntry((__int64)(v7 + 50), &v29, v18, v27, &v25, &v30);
        v19 = v30 << *(_BYTE *)(v9 + 488);
        v30 = v19;
        if ( v19 > v17 )
        {
          v19 = v17;
          v30 = v17;
        }
        v20 = 2 * v18;
        v16 = v24;
        *(_QWORD *)(*v24 + 8 * v20) = v19;
        *(_QWORD *)(*v24 + 8LL * (unsigned int)(v20 + 1)) = v25 << *(_BYTE *)(v9 + 488);
        v17 -= v30;
        v26 = v17;
        ++v18;
      }
    }
    *(_QWORD *)(*v16 + 16LL * v18) = 0LL;
    LODWORD(v29) = 0;
  }
  NtfsReleaseFcbEx(a1, v7[23], 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( (_DWORD)v29 )
      NtfsStatusTraceAndDebugInternal(a1, v29, 0x121666u);
  }
  v21 = v29;
  NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0, (int)v29 >= 0);
  return v21;
}
