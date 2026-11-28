/*
 * XREFs of NtfsAddDelayedAllocation @ 0x140173E50
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x140137930 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x140171E00 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 *     NtfsGetDelayedAllocation @ 0x1401746A4 (NtfsGetDelayedAllocation.c)
 *     NtfsUnprotectClusters @ 0x140174760 (NtfsUnprotectClusters.c)
 *     NtfsRemoveCachedRunInTier @ 0x140175570 (NtfsRemoveCachedRunInTier.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG Vbn,
        LONGLONG Lbn)
{
  __int64 v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  BOOL v13; // r11d
  _QWORD *v14; // rsi
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  LONGLONG v17; // r10
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rdx
  _QWORD *i; // rax
  NTSTATUS v22; // eax
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rax
  LONGLONG v26; // rcx
  LONGLONG v27; // rcx
  LONGLONG v28; // r10
  LONGLONG v29; // r9
  NTSTATUS v30; // eax
  __int64 v31; // rax
  __int64 v32; // rax
  LONGLONG v33; // rcx
  char v35; // [rsp+41h] [rbp-67h]
  int v36; // [rsp+44h] [rbp-64h]
  int v37; // [rsp+44h] [rbp-64h]
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v39; // [rsp+58h] [rbp-50h]
  __int64 v40; // [rsp+60h] [rbp-48h]
  __int64 v41; // [rsp+68h] [rbp-40h]
  __int64 v42; // [rsp+70h] [rbp-38h]
  __int64 v43; // [rsp+78h] [rbp-30h]

  v10 = *(_QWORD *)(a1 + 96);
  v42 = v10;
  v35 = 0;
  v11 = 0;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    *(_QWORD *)(a1 + 184) = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 88LL) = *(_QWORD *)(a1 + 104);
  }
  if ( Vbn != -1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
    v35 = 1;
  }
  NtfsReleaseDelayedAllocation(a1, a3, a4 + a3 - 1);
  if ( Vbn == -1 )
  {
    v30 = FsRtlAddBaseMcbEntryEx(*(PBASE_MCB *)(a1 + 184), a3, a3, a4);
    v23 = v30;
    v37 = v30;
    if ( v30 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v30 < 0xFFFFFFED
        && v30 != -1073741802
        && v30 != -1073741807
        && (unsigned int)(v30 + 2147483643) > 1
        && v30 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v30, 0x12246u);
      }
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 74310LL);
    }
    v31 = *(_QWORD *)(a1 + 184);
    if ( a3 < *(_QWORD *)(v31 + 24) || *(_QWORD *)(v31 + 32) == -1LL )
      *(_QWORD *)(v31 + 24) = a3;
    v32 = *(_QWORD *)(a1 + 184);
    v33 = a4 + a3 - 1;
    if ( v33 > *(_QWORD *)(v32 + 32) )
      *(_QWORD *)(v32 + 32) = v33;
  }
  else
  {
    if ( (unsigned __int64)Vbn > 0xFFFFFFFF
      || a4 < 1
      || a4 > 0x100000000LL - Vbn
      || (Lbn = 0LL,
          SectorCountFromLbn = 0LL,
          FsRtlLookupBaseMcbEntry((PBASE_MCB)(v10 + 1864), Vbn, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL))
      && (Lbn != -1 || SectorCountFromLbn < a4) )
    {
      v23 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x12265u);
      v11 = 0;
      goto LABEL_71;
    }
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v14 = *(_QWORD **)(v10 + 512);
LABEL_11:
    if ( v14 != (_QWORD *)(v10 + 512) )
    {
      v15 = v14 - 1;
      v16 = 0LL;
      v39 = 0LL;
      while ( 1 )
      {
        v17 = a4 + Vbn;
        SectorCountFromLbn = a4 + Vbn - 1;
        LOBYTE(v13) = 0;
        LODWORD(Lbn) = v13;
        v43 = 0LL;
        v18 = -1LL;
        v40 = -1LL;
        v19 = 0LL;
        v41 = 0LL;
        if ( !v15 || !v15[4] )
        {
LABEL_39:
          LOBYTE(Lbn) = 0;
          goto LABEL_35;
        }
        v20 = v15 + 9;
        for ( i = (_QWORD *)(v16 ? *v16 : *v20); ; i = (_QWORD *)*i )
        {
          if ( i == v20 )
          {
            v15 = v14 - 1;
            goto LABEL_39;
          }
          if ( i[4] )
          {
            v27 = i[2];
            if ( v17 > v27 )
              break;
          }
LABEL_46:
          ;
        }
        v28 = i[3];
        if ( Vbn > v28 )
          break;
        if ( (_QWORD *)*i != v20 )
        {
          v13 = SectorCountFromLbn > v28;
          LODWORD(Lbn) = v13;
        }
        v18 = Vbn;
        if ( Vbn < v27 )
          v18 = v27;
        v29 = v28;
        if ( SectorCountFromLbn <= v28 )
          v29 = SectorCountFromLbn;
        v40 = v18;
        v19 = v29 - v18 + 1;
        v41 = v19;
        v39 = i;
        v15 = v14 - 1;
LABEL_35:
        if ( v18 != -1 )
        {
          NtfsRemoveCachedRunInTier(a1, v15, v18, v19);
          v15 = v14 - 1;
          v16 = v39;
          if ( (_BYTE)Lbn )
            continue;
        }
        v14 = (_QWORD *)*v14;
        goto LABEL_11;
      }
      v17 = a4 + Vbn;
      goto LABEL_46;
    }
    FsRtlAddBaseMcbEntry((PBASE_MCB)(v10 + 1864), Vbn, Vbn, a4);
    *(_QWORD *)(v10 + 1888) += a4;
    v11 = 1;
    v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL), a3, Vbn, a4);
    v23 = v22;
    v36 = v22;
    if ( v22 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 != -1073741807
        && (unsigned int)(v22 + 2147483643) > 1
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x12270u);
      }
      NtfsRaiseStatusInternal(a1, v36, 0, 0, 74352LL);
    }
    v24 = *(_QWORD *)(a1 + 184);
    if ( a3 < *(_QWORD *)(v24 + 64) || *(_QWORD *)(v24 + 72) == -1LL )
      *(_QWORD *)(v24 + 64) = a3;
    v25 = *(_QWORD *)(a1 + 184);
    v26 = a4 + a3 - 1;
    if ( v26 > *(_QWORD *)(v25 + 72) )
      *(_QWORD *)(v25 + 72) = v26;
  }
LABEL_71:
  if ( v23 < 0 && v11 )
    NtfsUnprotectClusters(v10, Vbn, a4);
  if ( v35 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
  return (unsigned int)v23;
}
