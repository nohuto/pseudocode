/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1400EC484
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380 (Feature_1079744827__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline @ 0x14004E508 (Feature_4282891576__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  PVOID PoolWithTag; // r12
  unsigned int *v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // r8d
  int Records; // eax
  unsigned int *v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // r15
  __int64 v14; // r8
  unsigned int v16; // [rsp+54h] [rbp-D4h]
  unsigned int i; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  unsigned int *v19; // [rsp+68h] [rbp-C0h]
  __int64 v20; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+78h] [rbp-B0h]
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  __int64 v23; // [rsp+90h] [rbp-98h]
  unsigned int *v24; // [rsp+98h] [rbp-90h]
  __int64 v25; // [rsp+A0h] [rbp-88h]
  int v26; // [rsp+A8h] [rbp-80h]
  PVOID v27; // [rsp+B0h] [rbp-78h]
  __int64 v28; // [rsp+B8h] [rbp-70h]
  __int64 v29; // [rsp+C0h] [rbp-68h]
  __int128 v30; // [rsp+C8h] [rbp-60h]
  __int64 v31; // [rsp+D8h] [rbp-50h]
  __int64 v32; // [rsp+E0h] [rbp-48h]
  __int64 v33; // [rsp+140h] [rbp+18h] BYREF
  PVOID v34; // [rsp+148h] [rbp+20h]

  v23 = 0LL;
  v24 = 0LL;
  v26 = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v28 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v29 = v5;
  v34 = 0LL;
  v25 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v27 = PoolWithTag;
  LODWORD(v33) = 341;
  v7 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  P = v7;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, a2, v8);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2758391;
      goto LABEL_4;
    }
    goto LABEL_37;
  }
  *(_QWORD *)v7 = 0LL;
  v7[2] = 0;
  LODWORD(v23) = 12;
  v24 = v7;
  Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v33, (__int64)v7, 4096, PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_37;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    v11 = P;
    v19 = P;
    for ( i = 0; i < (unsigned int)v33; ++i )
    {
      if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() && v11[4] != 4 )
      {
        NtOfsDeleteRecords(a1, v5);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 2758430;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      LODWORD(v23) = v11[4];
      v24 = (unsigned int *)*((_QWORD *)v11 + 3);
      if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v20, 0LL) >= 0 )
      {
        v13 = v32;
        if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v31 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v5);
          NtOfsDeleteRecords(a1, v4);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2758484;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, v12);
          }
LABEL_14:
          v16 = -1073741210;
          v11 = v19;
          goto LABEL_32;
        }
        if ( *v11 != (_DWORD)v31 - 48 || memcmp(*((const void **)v11 + 1), (const void *)(v13 + 48), *v11) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v5);
          NtOfsDeleteRecords(a1, v4);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A1774u);
          v16 = -1073741210;
          v11 = v19;
        }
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
LABEL_32:
      v11 += 8;
      v19 = v11;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    LOBYTE(v14) = 1;
    NtfsAcquireSharedVcb(a1, a2, v14);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v33) = 341;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v33, (__int64)P, 4096, PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v9 = 2758557;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v9);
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
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    NtOfsFreeReadContext(v34);
  return v16;
}
