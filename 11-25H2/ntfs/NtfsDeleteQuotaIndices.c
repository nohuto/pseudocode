/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1400E950C
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004E5B0 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_1404983610__private_IsEnabledDeviceUsageNoInline @ 0x14004E3B8 (Feature_1404983610__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x140105A70 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  PVOID PoolWithTag; // rbx
  __int64 v8; // r8
  int i; // eax
  _QWORD *v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // r8
  char v15; // [rsp+50h] [rbp-D8h]
  void *v16; // [rsp+58h] [rbp-D0h]
  _QWORD *P; // [rsp+60h] [rbp-C8h]
  __int64 v18; // [rsp+98h] [rbp-90h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-88h]
  PVOID Bcb; // [rsp+B0h] [rbp-78h]
  PVOID v21; // [rsp+B8h] [rbp-70h]
  __int64 v22; // [rsp+C0h] [rbp-68h]
  __int64 v23; // [rsp+C8h] [rbp-60h]
  __int128 v24; // [rsp+D0h] [rbp-58h]
  __int64 v25; // [rsp+E0h] [rbp-48h]
  int v26; // [rsp+E8h] [rbp-40h]
  __int64 v27; // [rsp+140h] [rbp+18h] BYREF
  int v28; // [rsp+148h] [rbp+20h]

  v4 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v28 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v22 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v23 = v6;
  v15 = 0;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v16 = PoolWithTag;
  LODWORD(v27) = 68;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, a2, v8);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v28 = 256;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v15 = 1;
    for ( i = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v27, (__int64)P, 4096, PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v27, (__int64)P, 4096, v16) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = P;
      v21 = P;
      while ( v4 < (unsigned int)v27 )
      {
        if ( *(_DWORD *)v10[1] == *(_DWORD *)(a2 + 4688) )
        {
          if ( (unsigned int)v27 <= 1 )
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
          NtOfsDeleteRecords(a1, v5);
          if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            *(_DWORD *)(a2 + 4504) |= 0x400u;
            *(_DWORD *)(a2 + 4500) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            NtfsSaveQuotaFlags(a1);
          }
          v13 = v10[3];
          if ( (!(unsigned int)Feature_1404983610__private_IsEnabledDeviceUsageNoInline()
             || *((_DWORD *)v10 + 4) >= 0x38u && *((_DWORD *)v10 + 4) >= RtlLengthSid((PSID)(v13 + 48)) + 48)
            && (int)NtOfsFindRecord(a1, v6, (__int64)&v18, 0LL) >= 0 )
          {
            NtOfsDeleteRecords(a1, v6);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        ++v4;
        v10 += 4;
        v21 = v10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
      v4 = 0;
      v15 = 0;
      NtfsReleaseVcb(a1, a2);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      LOBYTE(v14) = 1;
      NtfsAcquireSharedVcb(a1, a2, v14);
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
        PoolWithTag = v16;
        break;
      }
      v28 = 256;
      LODWORD(v27) = 68;
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v15 = 1;
      PoolWithTag = v16;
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
  if ( v15 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  }
  NtfsReleaseVcb(a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
