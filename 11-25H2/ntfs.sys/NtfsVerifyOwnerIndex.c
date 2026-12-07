/*
 * XREFs of NtfsVerifyOwnerIndex
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsVerifyOwnerIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  char *PoolWithTag; // r12
  unsigned int *v7; // rbx
  unsigned int v8; // r8d
  int Records; // eax
  unsigned int *v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned int v19; // [rsp+54h] [rbp-D4h]
  unsigned int i; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  unsigned int *v22; // [rsp+68h] [rbp-C0h]
  __int64 v23; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+78h] [rbp-B0h]
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  __int64 v26; // [rsp+90h] [rbp-98h] BYREF
  unsigned int *v27; // [rsp+98h] [rbp-90h]
  __int64 v28; // [rsp+A0h] [rbp-88h]
  int v29; // [rsp+A8h] [rbp-80h]
  char *v30; // [rsp+B0h] [rbp-78h]
  __int64 v31; // [rsp+B8h] [rbp-70h]
  __int64 v32; // [rsp+C0h] [rbp-68h]
  __int128 v33; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-50h]
  __int64 v35; // [rsp+E0h] [rbp-48h]
  __int64 v36; // [rsp+140h] [rbp+18h] BYREF
  PVOID v37; // [rsp+148h] [rbp+20h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v29 = 0;
  v33 = 0LL;
  v34 = 0LL;
  LODWORD(v35) = 0;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v31 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v32 = v5;
  v37 = 0LL;
  v28 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v30 = PoolWithTag;
  LODWORD(v36) = 341;
  v7 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 'QFtN');
  P = v7;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2758391;
      goto LABEL_4;
    }
    goto LABEL_37;
  }
  *(_QWORD *)v7 = 0LL;
  v7[2] = 0;
  LODWORD(v26) = 12;
  v27 = v7;
  Records = NtOfsReadRecords(
              (_LIST_ENTRY *)a1,
              v5,
              (__int64)&v37,
              (__int64)&v26,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v36,
              v7,
              0x1000u,
              PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
    {
      goto LABEL_37;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    v10 = P;
    v22 = P;
    for ( i = 0; i < (unsigned int)v36; ++i )
    {
      if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() && v10[4] != 4 )
      {
        NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v11, (__int64)v10);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2758430;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      LODWORD(v26) = v10[4];
      v27 = (unsigned int *)*((_QWORD *)v10 + 3);
      if ( (int)NtOfsFindRecord((_LIST_ENTRY *)a1, v4, (__int64)&v26, (__int64)&v33, (__int64)&v23, 0LL) >= 0 )
      {
        v14 = v35;
        if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v34 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v15, (__int64)v10);
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v4, v16, (__int64)&v26);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2758484;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, v12);
          }
LABEL_14:
          v19 = -1073741210;
          v10 = v22;
          goto LABEL_32;
        }
        if ( *v10 != (_DWORD)v34 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v14 + 48), *v10) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v15, (__int64)v10);
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v4, v17, (__int64)&v26);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A1774u);
          }
          v19 = -1073741210;
          v10 = v22;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v13, (__int64)v10);
      }
LABEL_32:
      v10 += 8;
      v22 = v10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v36) = 341;
      Records = NtOfsReadRecords(
                  (_LIST_ENTRY *)a1,
                  v5,
                  (__int64)&v37,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v36,
                  P,
                  0x1000u,
                  PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2758557;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
LABEL_37:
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
  if ( v37 )
  {
    NtOfsFreeReadContext(v37);
  }
  return v19;
}
