/*
 * XREFs of NtfsRepairObjectId @ 0x1400E7860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188 (Feature_925335864__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsQueryMftRecord @ 0x140156C90 (NtfsQueryMftRecord.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C72C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D260 (NtOfsFreeReadContext.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r14
  char v6; // r12
  __int64 v7; // rcx
  char v8; // r15
  int v9; // eax
  void *v10; // r12
  __int64 PoolWithTag; // r15
  unsigned int v12; // r12d
  int v13; // r9d
  __int64 v14; // r13
  int v15; // ecx
  __int64 v16; // r8
  char v17; // [rsp+52h] [rbp-106h]
  unsigned int v18; // [rsp+54h] [rbp-104h]
  __int16 v19[2]; // [rsp+58h] [rbp-100h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-FCh] BYREF
  int v21; // [rsp+60h] [rbp-F8h] BYREF
  int v22[2]; // [rsp+68h] [rbp-F0h]
  __int64 v23; // [rsp+70h] [rbp-E8h]
  PVOID v24; // [rsp+78h] [rbp-E0h]
  unsigned int v25; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v27; // [rsp+90h] [rbp-C8h]
  __int64 v28; // [rsp+98h] [rbp-C0h]
  _BYTE *v29; // [rsp+A0h] [rbp-B8h]
  __int64 v30; // [rsp+A8h] [rbp-B0h]
  _DWORD *v31; // [rsp+B0h] [rbp-A8h]
  __int64 v32; // [rsp+B8h] [rbp-A0h]
  void *v33; // [rsp+D8h] [rbp-80h]
  _BYTE v34[64]; // [rsp+E0h] [rbp-78h] BYREF

  v27 = a1;
  Records = 0;
  v18 = 0;
  v17 = 0;
  v32 = *(_QWORD *)(a1 + 96);
  v3 = v32;
  *(_QWORD *)v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  LODWORD(v29) = 0;
  v28 = 0LL;
  memset(v34, 0, sizeof(v34));
  v19[0] = 0;
  v21 = 0;
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v32, v4);
  if ( (*(_DWORD *)(v32 + 4) & 1) == 0
    || (v5 = *(_QWORD *)(v32 + 160)) == 0
    || (v31 = (_DWORD *)(v5 + 512), (*(_DWORD *)(v5 + 512) & 0x10000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3507C4u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475396LL);
  }
  *(_QWORD *)v22 = v5;
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v7, v5, 1, 0);
  NtfsReleaseVcb(a1, v32);
  v8 = 0;
  if ( (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3507CDu);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475405LL);
  }
  v9 = *(_DWORD *)(v32 + 4692);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v32 + 4692) = v9 | 2;
    v17 = 1;
    v10 = 0LL;
    v33 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4F46744Eu);
    v20 = 73;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 0x4F46744Eu);
    v23 = PoolWithTag;
    v29 = v34;
    LODWORD(v28) = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, PoolWithTag, 4096, P);
    v18 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_32:
        ExFreePoolWithTag(P, 0);
        if ( v10 )
        {
          CcUnpinData(v10);
          v33 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag((PVOID)PoolWithTag, 0);
        if ( v24 )
          NtOfsFreeReadContext(v24);
        LOBYTE(v16) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v16);
        v8 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3508B4u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475636LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x35080Eu);
        Records = -1073741202;
        v18 = -1073741202;
        v5 = *(_QWORD *)v22;
        PoolWithTag = v23;
        v10 = v33;
        goto LABEL_32;
      }
      v30 = PoolWithTag;
      v12 = 0;
      v25 = 0;
      while ( v12 < v20 )
      {
        if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline()
          && *(_DWORD *)(PoolWithTag + 16) != 56 )
        {
          NtOfsDeleteRecords(a1, v5);
          goto LABEL_26;
        }
        v14 = *(_QWORD *)(PoolWithTag + 24);
        v15 = a1;
        if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_25;
        NtfsQueryMftRecord(a1, v3, v14, v13, (__int64)v19, 0LL, (__int64)&v21);
        if ( (v21 & 9) != 1 || v19[0] != *(_WORD *)(v14 + 6) || (v21 & 2) == 0 )
        {
          v15 = a1;
LABEL_25:
          NtOfsDeleteRecords(v15, v5);
        }
LABEL_26:
        v25 = ++v12;
        PoolWithTag += 32LL;
        v30 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v5 = *(_QWORD *)v22;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v22, 0);
      if ( (*v31 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x35087Cu);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475580LL);
      }
      v20 = 73;
      PoolWithTag = v23;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, v23, 4096, P);
      v18 = Records;
      v10 = v33;
    }
  }
  if ( v17 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4692) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
  if ( v8 )
    NtfsReleaseVcb(a1, v3);
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x35090Fu);
    }
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 3475727LL);
  }
}
