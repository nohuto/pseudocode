/*
 * XREFs of NtfsClearAndVerifyQuotaIndex
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfPurgeTxfQuotaReferences
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  unsigned int *v8; // rbx
  unsigned int v9; // r8d
  int Records; // eax
  __int64 v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r8
  void *v14; // r12
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  PVOID v21; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-D0h]
  __int128 v23; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+80h] [rbp-B8h]
  unsigned int *v25; // [rsp+88h] [rbp-B0h]
  __int128 v26; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-98h]
  int v28; // [rsp+A8h] [rbp-90h]
  void *v29; // [rsp+B0h] [rbp-88h]
  __int64 v30; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v33; // [rsp+D8h] [rbp-60h]
  __int64 v34; // [rsp+E0h] [rbp-58h]
  __int64 v35; // [rsp+E8h] [rbp-50h]
  __int64 v36; // [rsp+F0h] [rbp-48h]
  __int64 v37; // [rsp+150h] [rbp+18h] BYREF
  int v38; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  v26 = 0uLL;
  v28 = 0;
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v30 = 0LL;
  v31 = 0LL;
  v38 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v35 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v36 = v6;
  v21 = 0LL;
  v27 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v29 = PoolWithTag;
  LODWORD(v37) = 68;
  v8 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  P = v8;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2752986;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v38 = *(_DWORD *)(a2 + 4680);
  LODWORD(v26) = 4;
  *((_QWORD *)&v26 + 1) = &v38;
  Records = NtOfsReadRecords(
              (_LIST_ENTRY *)a1,
              v5,
              (__int64)&v21,
              (__int64)&v26,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v37,
              v8,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
    {
      goto LABEL_33;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v11 = (__int64)P;
    v34 = (__int64)P;
    v22 = 0;
    while ( v4 < (unsigned int)v37 )
    {
      v12 = *(_QWORD *)(v11 + 24);
      v33 = v12;
      if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(v11 + 16) < 0x38u )
      {
        NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v13, v11);
      }
      else
      {
        v14 = (void *)(v12 + 48);
        LODWORD(v26) = RtlLengthSid(v14);
        if ( (unsigned int)(v26 + 48) <= *(_DWORD *)(v11 + 16) && RtlValidSid(v14) )
        {
          *((_QWORD *)&v26 + 1) = v14;
          if ( (int)NtOfsFindRecord((_LIST_ENTRY *)a1, v6, (__int64)&v26, (__int64)&v23, (__int64)&v30, 0LL) < 0 )
          {
            v23 = v26;
            LODWORD(v24) = *(_DWORD *)v11;
            v25 = *(unsigned int **)(v11 + 8);
            v19 = 0;
            NtOfsAddRecords((_LIST_ENTRY *)a1, v6, 1LL, (__int64)&v23);
            goto LABEL_22;
          }
          v17 = **(_DWORD **)(v11 + 8);
          if ( v17 == *v25 )
          {
            goto LABEL_20;
          }
          if ( v17 < *v25 )
          {
            v23 = v26;
            LODWORD(v24) = *(_DWORD *)v11;
            v25 = *(unsigned int **)(v11 + 8);
            LOBYTE(v19) = 0;
            NtOfsUpdateRecord((_LIST_ENTRY *)a1, v6, 1LL, (__int64)&v23, v19, 0LL, 0LL);
LABEL_20:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_22:
            *(_QWORD *)(v33 + 8) = 0LL;
            *(_DWORD *)(v11 + 16) = 48;
            LOBYTE(v19) = 0;
            NtOfsUpdateRecord((_LIST_ENTRY *)a1, v5, 1LL, v11, v19, 0LL, 0LL);
            goto LABEL_26;
          }
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v16, v11);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v15, v11);
        }
      }
LABEL_26:
      v22 = ++v4;
      v11 += 32LL;
      v34 = v11;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    v4 = 0;
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    PoolWithTag = v29;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v18 = **(_DWORD **)&P[8 * (unsigned int)(v37 - 1) + 2];
      *(_DWORD *)(a2 + 4680) = v18;
      if ( *(_DWORD *)(a2 + 4508) <= v18 )
      {
        *(_DWORD *)(a2 + 4508) = v18 + 1;
      }
      LODWORD(v37) = 68;
      Records = NtOfsReadRecords(
                  (_LIST_ENTRY *)a1,
                  v5,
                  (__int64)&v21,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v37,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v9 = 2753209;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v9);
  }
LABEL_33:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseVcb(a1, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v21 )
  {
    NtOfsFreeReadContext(v21);
  }
}
