/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline @ 0x14004E508 (Feature_4282891576__private_IsEnabledDeviceUsageNoInline.c)
 *     TxfPurgeTxfQuotaReferences @ 0x140105A70 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  _DWORD **v8; // rbx
  __int64 v9; // r8
  unsigned int v10; // r8d
  int Records; // eax
  _DWORD **v12; // rbx
  _DWORD *v13; // r12
  void *v14; // r12
  unsigned int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-118h]
  _DWORD **P; // [rsp+58h] [rbp-E0h]
  unsigned int *v20; // [rsp+88h] [rbp-B0h]
  void *v21; // [rsp+B0h] [rbp-88h]
  __int64 v22; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  _DWORD *v25; // [rsp+D8h] [rbp-60h]
  _DWORD **v26; // [rsp+E0h] [rbp-58h]
  __int64 v27; // [rsp+E8h] [rbp-50h]
  __int64 v28; // [rsp+F0h] [rbp-48h]
  __int64 v29; // [rsp+150h] [rbp+18h] BYREF
  int v30; // [rsp+158h] [rbp+20h]

  v4 = 0;
  LODWORD(v20) = 0;
  v22 = 0LL;
  v23 = 0LL;
  v30 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v27 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v28 = v6;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v21 = PoolWithTag;
  LODWORD(v29) = 68;
  v8 = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  P = v8;
  LOBYTE(v9) = 1;
  NtfsAcquireSharedVcb(a1, a2, v9);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2752986;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v30 = *(_DWORD *)(a2 + 4680);
  Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v29, (__int64)v8, 4096, PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_33;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v12 = P;
    v26 = P;
    while ( v4 < (unsigned int)v29 )
    {
      v13 = v12[3];
      v25 = v13;
      if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)v12 + 4) < 0x38u )
      {
        NtOfsDeleteRecords(a1, v5);
      }
      else
      {
        v14 = v13 + 12;
        if ( RtlLengthSid(v14) + 48 <= *((_DWORD *)v12 + 4) && RtlValidSid(v14) )
        {
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v22, 0LL) < 0 )
          {
            v20 = v12[1];
            v18 = 0;
            NtOfsAddRecords(a1, v6);
            goto LABEL_22;
          }
          v15 = *v12[1];
          if ( v15 == *v20 )
            goto LABEL_20;
          if ( v15 < *v20 )
          {
            v20 = v12[1];
            LOBYTE(v18) = 0;
            NtOfsUpdateRecord(a1, v6, v18, 0LL, 0LL);
LABEL_20:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_22:
            *((_QWORD *)v25 + 1) = 0LL;
            *((_DWORD *)v12 + 4) = 48;
            LOBYTE(v18) = 0;
            NtOfsUpdateRecord(a1, v5, v18, 0LL, 0LL);
            goto LABEL_26;
          }
          NtOfsDeleteRecords(a1, v5);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v5);
        }
      }
LABEL_26:
      ++v4;
      v12 += 4;
      v26 = v12;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    v4 = 0;
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    LOBYTE(v16) = 1;
    NtfsAcquireSharedVcb(a1, a2, v16);
    PoolWithTag = v21;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v17 = *P[4 * (unsigned int)(v29 - 1) + 1];
      *(_DWORD *)(a2 + 4680) = v17;
      if ( *(_DWORD *)(a2 + 4508) <= v17 )
        *(_DWORD *)(a2 + 4508) = v17 + 1;
      LODWORD(v29) = 68;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v29, (__int64)P, 4096, v21);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v10 = 2753209;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v10);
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
    ExFreePoolWithTag(P, 0);
}
