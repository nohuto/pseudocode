/*
 * XREFs of NtfsAddDelayedAllocation
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsPreAllocateClusters
 *     NtfsReallocateRange
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsGetDelayedAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsRemoveCachedRunInTier
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnprotectClusters
 */

__int64 __fastcall NtfsAddDelayedAllocation(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG Vbn,
        LONGLONG Lbn)
{
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  char v12; // r12
  char *DelayedAllocation; // rax
  BOOL v14; // r11d
  _QWORD *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  LONGLONG v18; // r10
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rdx
  _QWORD *i; // rax
  NTSTATUS v23; // esi
  __int64 v24; // rax
  __int64 v25; // rax
  LONGLONG v26; // rcx
  LONGLONG v27; // rcx
  LONGLONG v28; // r10
  LONGLONG v29; // r9
  __int64 v30; // rax
  __int64 v31; // rax
  LONGLONG v32; // rcx
  char v34; // [rsp+41h] [rbp-67h]
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v36; // [rsp+58h] [rbp-50h]
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h]
  __int64 v39; // [rsp+70h] [rbp-38h]
  __int64 v40; // [rsp+78h] [rbp-30h]

  v10 = Vbn;
  v11 = *(_QWORD *)(a1 + 96);
  v39 = v11;
  v34 = 0;
  v12 = 0;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    DelayedAllocation = NtfsGetDelayedAllocation((_LIST_ENTRY *)a1);
    *(_QWORD *)(a1 + 184) = DelayedAllocation;
    *((_QWORD *)DelayedAllocation + 10) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 88LL) = *(_QWORD *)(a1 + 104);
  }
  if ( Vbn != -1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 72), 0LL);
    v34 = 1;
  }
  NtfsReleaseDelayedAllocation(a1, a3, a4 + a3 - 1, *(_QWORD *)(a1 + 184));
  if ( Vbn == -1 )
  {
    v23 = FsRtlAddBaseMcbEntryEx(*(PBASE_MCB *)(a1 + 184), a3, a3, a4);
    if ( v23 < 0 )
    {
      v10 = (unsigned int)v23;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != STATUS_MORE_PROCESSING_REQUIRED
        && v23 != STATUS_END_OF_FILE
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x12246u);
      }
      NtfsRaiseStatusInternal(a1, v23, 0, 0, 74310LL);
    }
    v30 = *(_QWORD *)(a1 + 184);
    if ( a3 < *(_QWORD *)(v30 + 24) || *(_QWORD *)(v30 + 32) == -1LL )
    {
      *(_QWORD *)(v30 + 24) = a3;
    }
    v31 = *(_QWORD *)(a1 + 184);
    v32 = a4 + a3 - 1;
    if ( v32 > *(_QWORD *)(v31 + 32) )
    {
      *(_QWORD *)(v31 + 32) = v32;
    }
  }
  else
  {
    if ( (unsigned __int64)Vbn > 0xFFFFFFFF
      || a4 < 1
      || a4 > 0x100000000LL - Vbn
      || (Lbn = 0LL,
          SectorCountFromLbn = 0LL,
          FsRtlLookupBaseMcbEntry((PBASE_MCB)(v11 + 1864), Vbn, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL))
      && (Lbn != -1 || SectorCountFromLbn < a4) )
    {
      v23 = STATUS_ALREADY_COMMITTED;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x12265u);
      }
      v12 = 0;
      goto LABEL_71;
    }
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v15 = *(_QWORD **)(v11 + 512);
LABEL_11:
    if ( v15 != (_QWORD *)(v11 + 512) )
    {
      v16 = (__int64)(v15 - 1);
      v17 = 0LL;
      v36 = 0LL;
      while ( 1 )
      {
        v18 = a4 + Vbn;
        SectorCountFromLbn = a4 + Vbn - 1;
        LOBYTE(v14) = 0;
        LODWORD(Lbn) = v14;
        v40 = 0LL;
        v19 = -1LL;
        v37 = -1LL;
        v20 = 0LL;
        v38 = 0LL;
        if ( !v16 || !*(_QWORD *)(v16 + 32) )
        {
LABEL_39:
          LOBYTE(Lbn) = 0;
          goto LABEL_35;
        }
        v21 = (_QWORD *)(v16 + 72);
        for ( i = (_QWORD *)(v17 ? *v17 : *v21); ; i = (_QWORD *)*i )
        {
          if ( i == v21 )
          {
            v16 = (__int64)(v15 - 1);
            goto LABEL_39;
          }
          if ( i[4] )
          {
            v27 = i[2];
            if ( v18 > v27 )
            {
              break;
            }
          }
LABEL_46:
          ;
        }
        v28 = i[3];
        if ( Vbn > v28 )
        {
          break;
        }
        if ( (_QWORD *)*i != v21 )
        {
          v14 = SectorCountFromLbn > v28;
          LODWORD(Lbn) = v14;
        }
        v19 = Vbn;
        if ( Vbn < v27 )
        {
          v19 = v27;
        }
        v29 = v28;
        if ( SectorCountFromLbn <= v28 )
        {
          v29 = SectorCountFromLbn;
        }
        v37 = v19;
        v20 = v29 - v19 + 1;
        v38 = v20;
        v36 = i;
        v16 = (__int64)(v15 - 1);
LABEL_35:
        if ( v19 != -1 )
        {
          NtfsRemoveCachedRunInTier(a1, v16, v19, v20);
          v16 = (__int64)(v15 - 1);
          v17 = v36;
          if ( (_BYTE)Lbn )
          {
            continue;
          }
        }
        v15 = (_QWORD *)*v15;
        goto LABEL_11;
      }
      v18 = a4 + Vbn;
      goto LABEL_46;
    }
    FsRtlAddBaseMcbEntry((PBASE_MCB)(v11 + 1864), Vbn, Vbn, a4);
    *(_QWORD *)(v11 + 1888) += a4;
    v12 = 1;
    v23 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL), a3, Vbn, a4);
    if ( v23 < 0 )
    {
      v10 = (unsigned int)v23;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != STATUS_MORE_PROCESSING_REQUIRED
        && v23 != STATUS_END_OF_FILE
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x12270u);
      }
      NtfsRaiseStatusInternal(a1, v23, 0, 0, 74352LL);
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 184);
      if ( a3 < *(_QWORD *)(v24 + 64) || *(_QWORD *)(v24 + 72) == -1LL )
      {
        *(_QWORD *)(v24 + 64) = a3;
      }
      v25 = *(_QWORD *)(a1 + 184);
      v26 = a4 + a3 - 1;
      if ( v26 > *(_QWORD *)(v25 + 72) )
      {
        *(_QWORD *)(v25 + 72) = v26;
      }
    }
  }
LABEL_71:
  if ( v23 < 0 && v12 )
  {
    NtfsUnprotectClusters(v11, v10, a4);
  }
  if ( v34 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 184LL), 0);
  }
  return (unsigned int)v23;
}
