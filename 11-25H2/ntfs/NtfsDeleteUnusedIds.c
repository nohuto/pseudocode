/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1400E9A70
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_4282891576__private_IsEnabledDeviceUsageNoInline @ 0x14004E508 (Feature_4282891576__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_512912699__private_IsEnabledDeviceUsageNoInline @ 0x14004E55C (Feature_512912699__private_IsEnabledDeviceUsageNoInline.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r15
  char *PoolWithTag; // rbx
  __int64 v7; // r8
  char v8; // r14
  unsigned int i; // r12d
  __int64 v10; // r15
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // [rsp+20h] [rbp-C8h]
  char *v14; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+78h] [rbp-70h]
  __int64 v16; // [rsp+88h] [rbp-60h]
  __int64 v17; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v5 = *(_QWORD *)(a2 + 144);
  v16 = v5;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  LODWORD(v17) = 68;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  v8 = 1;
LABEL_2:
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb(a1, a2, v7);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03C5u);
    v8 = 0;
    PoolWithTag = v14;
    goto LABEL_24;
  }
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( *(_DWORD *)(a2 + 4512) != *(_QWORD *)(a1 + 200) )
  {
    v12 = *(_DWORD *)(a2 + 4500) & 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4500) = v12;
    *(_DWORD *)(a2 + 4500) = v12 | 0x100;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753500LL);
  }
  if ( (int)NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v17, (__int64)PoolWithTag, 4096, P) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)v17 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        v5 = v16;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        PoolWithTag = v14;
        *(_DWORD *)(a2 + 4680) = **(_DWORD **)&v14[32 * (unsigned int)(v17 - 1) + 8];
        goto LABEL_2;
      }
      v10 = *((_QWORD *)PoolWithTag + 3);
      if ( (unsigned int)Feature_4282891576__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *((_DWORD *)PoolWithTag + 4) < 0x38u )
          break;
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
          LOBYTE(v13) = 0;
          NtOfsUpdateRecord(a1, v4, v13, 0LL, 0LL);
          goto LABEL_22;
        }
        NtOfsDeleteRecords(a1, v4);
        RtlLengthSid((PSID)(v10 + 48));
        v11 = v16;
        goto LABEL_13;
      }
LABEL_22:
      PoolWithTag += 32;
    }
    v11 = v4;
LABEL_13:
    NtOfsDeleteRecords(a1, v11);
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
    ExFreePoolWithTag(PoolWithTag, 0);
}
