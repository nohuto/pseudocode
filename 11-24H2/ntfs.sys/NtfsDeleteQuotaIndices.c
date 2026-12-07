/*
 * XREFs of NtfsDeleteQuotaIndices
 * Callers:
 *     NtfsCleanQuotaFileMetadata
 * Callees:
 *     Feature_1404983610__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     TxfPurgeTxfQuotaReferences
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  __int64 v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rbx
  char v14; // [rsp+50h] [rbp-D8h]
  char *v15; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  PVOID v17; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-B8h]
  __int64 v19; // [rsp+78h] [rbp-B0h] BYREF
  int *v20; // [rsp+80h] [rbp-A8h]
  __int64 v21; // [rsp+88h] [rbp-A0h]
  int v22; // [rsp+90h] [rbp-98h]
  __int64 v23; // [rsp+98h] [rbp-90h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-88h]
  PVOID Bcb; // [rsp+B0h] [rbp-78h]
  __int64 v26; // [rsp+B8h] [rbp-70h]
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int64 v28; // [rsp+C8h] [rbp-60h]
  __int128 v29; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-48h]
  int v31; // [rsp+E8h] [rbp-40h]
  __int64 v32; // [rsp+140h] [rbp+18h] BYREF
  int v33; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v22 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v33 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v27 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v28 = v6;
  v17 = 0LL;
  v14 = 0;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v15 = PoolWithTag;
  LODWORD(v32) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v33 = 256;
    LODWORD(v19) = 4;
    v20 = &v33;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    v14 = 1;
    for ( i = NtOfsReadRecords(
                (_LIST_ENTRY *)a1,
                v5,
                (__int64)&v17,
                (__int64)&v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v32,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                (_LIST_ENTRY *)a1,
                v5,
                (__int64)&v17,
                (__int64)&v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v32,
                P,
                0x1000u,
                v15) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = (__int64)P;
      v26 = (__int64)P;
      v18 = 0;
      while ( v4 < (unsigned int)v32 )
      {
        if ( **(_DWORD **)(v10 + 8) == *(_DWORD *)(a2 + 4688) )
        {
          if ( (unsigned int)v32 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
              v12 = 2758989;
              goto LABEL_13;
            }
            goto LABEL_14;
          }
        }
        else
        {
          NtOfsDeleteRecords((_LIST_ENTRY *)a1, v5, v9, v10);
          if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            *(_DWORD *)(a2 + 4504) |= 0x400u;
            *(_DWORD *)(a2 + 4500) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            NtfsSaveQuotaFlags((_LIST_ENTRY *)a1, a2);
          }
          v13 = *(_QWORD *)(v10 + 24);
          if ( !(unsigned int)Feature_1404983610__private_IsEnabledDeviceUsageNoInline()
            || *(_DWORD *)(v10 + 16) >= 0x38u && *(_DWORD *)(v10 + 16) >= RtlLengthSid((PSID)(v13 + 48)) + 48 )
          {
            v20 = (int *)(v13 + 48);
            if ( (int)NtOfsFindRecord((_LIST_ENTRY *)a1, v6, (__int64)&v19, (__int64)&v29, (__int64)&v23, 0LL) >= 0 )
            {
              NtOfsDeleteRecords((_LIST_ENTRY *)a1, v6, v9, (__int64)&v29);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
            }
          }
        }
        v18 = ++v4;
        v10 += 32LL;
        v26 = v10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
      v4 = 0;
      v14 = 0;
      NtfsReleaseVcb(a1, a2);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2759117;
LABEL_13:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_14:
        PoolWithTag = v15;
        break;
      }
      if ( v17 )
      {
        NtOfsFreeReadContext(v17);
        v17 = 0LL;
      }
      v33 = 256;
      v20 = &v33;
      LODWORD(v32) = 68;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
      v14 = 1;
      PoolWithTag = v15;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A190Du);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v14 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  }
  NtfsReleaseVcb(a1, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v17 )
  {
    NtOfsFreeReadContext(v17);
  }
}
