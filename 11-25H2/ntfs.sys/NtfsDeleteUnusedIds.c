/*
 * XREFs of NtfsDeleteUnusedIds
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline
 *     Feature_512912699__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r15
  char *PoolWithTag; // rbx
  __int64 *v7; // r12
  char v8; // r14
  unsigned int v9; // r12d
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+58h] [rbp-90h] BYREF
  int *v18; // [rsp+60h] [rbp-88h]
  PVOID v19; // [rsp+68h] [rbp-80h]
  unsigned int v20; // [rsp+70h] [rbp-78h]
  PVOID P; // [rsp+78h] [rbp-70h]
  PVOID v22; // [rsp+80h] [rbp-68h] BYREF
  __int64 v23; // [rsp+88h] [rbp-60h]
  char *v24; // [rsp+90h] [rbp-58h]
  __int64 v25; // [rsp+98h] [rbp-50h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  int v27; // [rsp+100h] [rbp+18h] BYREF
  __int64 v28; // [rsp+108h] [rbp+20h] BYREF

  LODWORD(v18) = 0;
  v17 = 0LL;
  v27 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v25 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v23 = v5;
  v26 = v5;
  v22 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  LODWORD(v28) = 68;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  v19 = PoolWithTag;
  v27 = *(_DWORD *)(a2 + 4680);
  LODWORD(v17) = 4;
  v18 = &v27;
  v7 = &v17;
  v8 = 1;
LABEL_2:
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03C5u);
    }
    v8 = 0;
    PoolWithTag = (char *)v19;
    goto LABEL_24;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( *(_DWORD *)(a2 + 4512) != *(_QWORD *)(a1 + 200) )
  {
    v15 = *(_DWORD *)(a2 + 4500) & 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4500) = v15;
    *(_DWORD *)(a2 + 4500) = v15 | 0x100;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2753500LL);
  }
  if ( (int)NtOfsReadRecords(
              (_LIST_ENTRY *)a1,
              v4,
              (__int64)&v22,
              (__int64)v7,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v28,
              (unsigned int *)PoolWithTag,
              0x1000u,
              (char *)P) >= 0 )
  {
    v24 = PoolWithTag;
    v9 = 0;
    v20 = 0;
    while ( 1 )
    {
      if ( v9 >= (unsigned int)v28 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        v5 = v23;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v23 + 184), 0);
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        PoolWithTag = (char *)v19;
        *(_DWORD *)(a2 + 4680) = **((_DWORD **)v19 + 4 * (unsigned int)(v28 - 1) + 1);
        v7 = 0LL;
        goto LABEL_2;
      }
      v10 = *((_QWORD *)PoolWithTag + 3);
      if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *((_DWORD *)PoolWithTag + 4) < 0x38u )
        {
          break;
        }
      }
      if ( (unsigned int)Feature_512912699__private_IsEnabledDeviceUsageNoInline()
        && RtlLengthSid((PSID)(v10 + 48)) + 48 > *((_DWORD *)PoolWithTag + 4) )
      {
        break;
      }
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), PoolWithTag + 4) || *(_QWORD *)(v10 + 8) )
        {
          *(_DWORD *)(v10 + 4) &= ~4u;
          *((_DWORD *)PoolWithTag + 4) = 48;
          LODWORD(v17) = 4;
          v18 = &v27;
          LOBYTE(v16) = 0;
          NtOfsUpdateRecord((_LIST_ENTRY *)a1, v4, 1LL, (__int64)PoolWithTag, v16, 0LL, 0LL);
          goto LABEL_22;
        }
        LODWORD(v17) = 4;
        v18 = &v27;
        NtOfsDeleteRecords((_LIST_ENTRY *)a1, v4, v14, (__int64)PoolWithTag);
        v18 = (int *)(v10 + 48);
        LODWORD(v17) = RtlLengthSid((PSID)(v10 + 48));
        v12 = &v17;
        v13 = v23;
        goto LABEL_13;
      }
LABEL_22:
      v20 = ++v9;
      PoolWithTag += 32;
      v24 = PoolWithTag;
    }
    v12 = (__int64 *)PoolWithTag;
    v13 = v4;
LABEL_13:
    NtOfsDeleteRecords((_LIST_ENTRY *)a1, v13, v11, (__int64)v12);
    goto LABEL_22;
  }
LABEL_24:
  ExFreePoolWithTag(P, 0);
  if ( v8 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseVcb(a1, a2);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v22 )
  {
    NtOfsFreeReadContext(v22);
  }
}
