/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x14022788C
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380 (Feature_1079744827__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205FA8 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x140227494 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 */

void __fastcall NtfsInitializeQuotaIndex(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  char v7; // r15
  __int64 *v8; // rsi
  __int64 *v9; // r14
  __int64 v10; // r9
  int Record; // eax
  __int64 v12; // r8
  unsigned int v13; // ecx
  PVOID PoolWithTag; // rax
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+50h] [rbp-108h] BYREF
  char v20; // [rsp+54h] [rbp-104h]
  __int128 v21; // [rsp+58h] [rbp-100h] BYREF
  __int64 v22; // [rsp+68h] [rbp-F0h]
  __int128 *v23; // [rsp+70h] [rbp-E8h]
  UNICODE_STRING v24; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v25[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _DWORD *v28; // [rsp+B0h] [rbp-A8h]
  __int128 v29; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-90h]
  int v31; // [rsp+D0h] [rbp-88h]
  __int128 v32; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v33; // [rsp+E8h] [rbp-70h]
  __int128 v34; // [rsp+F8h] [rbp-60h]
  __int64 v35; // [rsp+108h] [rbp-50h]
  int v36; // [rsp+110h] [rbp-48h]

  v28 = a1;
  v27 = a3;
  v19 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v21 = 0LL;
  v22 = 0LL;
  LODWORD(v23) = 0;
  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  *(_QWORD *)&v24.Length = 393220LL;
  v24.Buffer = (PWCH)L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4624));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4520),
    NtfsQuotaTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsQuotaTableAllocate,
    TxfFreeTableSpace,
    0LL);
  do
  {
    v7 = 0;
    v20 = 0;
    v8 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex(
      (__int64)a1,
      a2,
      &v24,
      v6,
      TableContext,
      0x10u,
      (__int64)NtOfsCollateUlong,
      v17,
      (__int64 *)(a3 + 136));
    v24.Buffer = (PWCH)L"$O";
    v9 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex(
      (__int64)a1,
      a2,
      &v24,
      v10,
      TableContexta,
      0x11u,
      (__int64)NtOfsCollateSid,
      v18,
      (__int64 *)(a3 + 144));
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4512) = 1;
    v19 = 1;
    LODWORD(v29) = 4;
    LODWORD(v21) = 4;
    *((_QWORD *)&v29 + 1) = &v19;
    *((_QWORD *)&v21 + 1) = &v19;
    v30 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v29, (__int64)&v21, (__int64)v25, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A0B81u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755457LL);
        }
        v19 = 1;
        v35 = 0LL;
        v36 = 0;
        v32 = 0x100000002uLL;
        *((_QWORD *)&v33 + 1) = -1LL;
        v34 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v33 = MEMORY[0xFFFFF78000000014];
        LODWORD(v21) = 4;
        *((_QWORD *)&v21 + 1) = &v19;
        LODWORD(v22) = 48;
        v23 = &v32;
        NtOfsAddRecords(a1, *v8, v12, (__int64)&v21);
        *(_DWORD *)(a3 + 4508) = 256;
        *(_DWORD *)(a3 + 4504) = DWORD1(v32);
        v7 = v20;
      }
LABEL_21:
      v19 = -1;
      LODWORD(v21) = 4;
      *((_QWORD *)&v21 + 1) = &v19;
      if ( (int)NtOfsFindLastRecord(a1, *v8, (__int64)&v21, (__int64)&v21, (__int64)v25) >= 0 )
      {
        v13 = **((_DWORD **)&v21 + 1) + 1;
        v19 = v13;
        if ( v13 < 0x100 )
        {
          v13 = 256;
          v19 = 256;
        }
        *(_DWORD *)(a3 + 4508) = v13;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4688) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4504) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4696) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4696) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4696) + 2LL) = 104;
        }
        NtfsConditionallyFixupQuota((int)a1, *(_QWORD *)(*(_QWORD *)(a3 + 32) + 184LL));
      }
      else
      {
        *(_DWORD *)(a3 + 4504) |= 0x400u;
      }
      goto LABEL_30;
    }
    if ( (!(unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() || (unsigned int)v22 >= 0x30)
      && *(_DWORD *)v23 <= 2u )
    {
      if ( *(_DWORD *)v23 < 2u )
      {
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        ++*(_DWORD *)(a2 + 20);
        NtOfsDeleteIndex((__int64)a1, a2, *v8);
        NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
        *v8 = 0LL;
        NtOfsDeleteIndex((__int64)a1, a2, *v9);
        NtfsDecrementCloseCounts((int)a1, *v9, 0LL, 1, 0, 0, 0LL);
        *v9 = 0LL;
        NtfsCommitCurrentTransaction((__int64)a1);
        --*(_DWORD *)(a2 + 20);
        v24.Buffer = (PWCH)L"$Q";
        v7 = 1;
        goto LABEL_30;
      }
      *(_DWORD *)(a3 + 4504) = *((_DWORD *)v23 + 1);
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      goto LABEL_21;
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
    *v8 = 0LL;
LABEL_30:
    if ( *v8 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v8 + 184), 0);
  }
  while ( v7 );
  if ( (*(_DWORD *)(a3 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a3 + 4504) & 0x40) != 0 )
    NtfsPostRepairQuotaIndex((int)a1, a3);
}
