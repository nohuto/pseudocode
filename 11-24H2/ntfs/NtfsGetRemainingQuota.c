/*
 * XREFs of NtfsGetRemainingQuota @ 0x1402ADDB0
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1401035D4 (TxfCheckQuotaForTopsAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1401951A8 (NtfsGatherAllocationInformation.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A5CC (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TotalUserQuotaCharge @ 0x140035818 (TotalUserQuotaCharge.c)
 *     Feature_2668069178__private_IsEnabledDeviceUsageNoInline @ 0x14004E45C (Feature_2668069178__private_IsEnabledDeviceUsageNoInline.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206404 (NtfsMarkQuotaCorrupt.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D3E0 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r15
  volatile signed __int32 *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+50h] [rbp-78h]
  int v14; // [rsp+58h] [rbp-70h]
  __int64 v15; // [rsp+60h] [rbp-68h] BYREF
  __int128 v16; // [rsp+68h] [rbp-60h]
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  __int128 v18; // [rsp+80h] [rbp-48h] BYREF
  __int64 v19; // [rsp+90h] [rbp-38h]
  __int64 v20; // [rsp+98h] [rbp-30h]
  int v21; // [rsp+D8h] [rbp+10h] BYREF

  v21 = a2;
  v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v8 = *(__int64 **)(a1 + 96);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
    return;
  }
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 184), v8[17], 0);
  LODWORD(v12) = 4;
  *((_QWORD *)&v12 + 1) = &v21;
  v13 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v8[17], (__int64)&v12, (__int64)&v18, (__int64)&v15, a5) >= 0 )
  {
    if ( !(unsigned int)Feature_2668069178__private_IsEnabledDeviceUsageNoInline() || (unsigned int)v19 >= 0x30 )
    {
      v9 = v20;
      v10 = NtfsInitializeQuotaControlBlock((__int64)v8, v21);
      v11[0] = (PVOID)v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
      goto LABEL_12;
    }
    NtfsMarkQuotaCorrupt(a1, (__int64)v8);
  }
  *a3 = 0LL;
  *a4 = 0LL;
LABEL_12:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8[17] + 184), 0);
}
