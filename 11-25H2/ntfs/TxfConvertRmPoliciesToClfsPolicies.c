/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x14028478C
 * Callers:
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1400557D0 (TxfUpdateTopsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     TxfScaleLogSize @ 0x140285100 (TxfScaleLogSize.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d
  _DWORD *v9; // r14
  NTSTATUS v10; // eax
  unsigned int v11; // r8d
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  ULONG v18; // eax
  NTSTATUS v19; // eax
  unsigned int v20; // ecx
  ULONG v21; // eax
  NTSTATUS v22; // eax
  ULONG v23; // eax
  unsigned int v24; // ecx
  __int16 v25; // ax
  int v26; // ecx
  int v27; // eax
  int v28; // edx
  __int16 *v29; // r8
  ULONG *p_RelativeGrowthPercentage; // rdx
  int *v31; // rcx
  int *v32; // rax
  __int16 v34; // [rsp+94h] [rbp-A4h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-A0h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v37; // [rsp+A0h] [rbp-98h] BYREF
  int v38; // [rsp+A4h] [rbp-94h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-88h]
  __int64 v41; // [rsp+B8h] [rbp-80h]
  int *v42; // [rsp+C0h] [rbp-78h]
  __int64 v43; // [rsp+C8h] [rbp-70h]
  int *v44; // [rsp+D0h] [rbp-68h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+D8h] [rbp-60h] BYREF

  v41 = a1;
  v43 = a2;
  v44 = a3;
  v42 = a3;
  v35 = 10485760;
  v39 = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v35, &v39);
  if ( v6 )
    return v6;
  LODWORD(v7) = v35;
  v40 = v35;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 2648035;
LABEL_6:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
        return v6;
      }
      return v6;
    }
    v40 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  v9 = (_DWORD *)(a1 + 4);
  v40 = a1 + 4;
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v10 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v10 == -1072037868 )
    v10 = 0;
  if ( v10 < 0 )
  {
    v6 = v10;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741608 )
    {
      v11 = 2648064;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v11);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v38 = -1;
  if ( (*a3 & 1) != 0 )
  {
    v17 = a3[5];
    if ( v17 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v8 = 2648085;
      goto LABEL_6;
    }
    v38 = a3[5];
  }
  else
  {
    v17 = -1;
    if ( (*a3 & 0x40) != 0 )
    {
      v38 = 0;
      v17 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
  if ( v17 == -1 )
  {
    v18 = v39;
  }
  else
  {
    v18 = v38;
    if ( !v17 )
      v18 = -1;
  }
  Policy.PolicyParameters.MaximumSize.Containers = v18;
  NtfsPurgeFileRecordCache(a1);
  *v9 |= 0x200u;
  v19 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v9 &= ~0x200u;
  if ( v19 == -1072037868 )
    v19 = 0;
  if ( v19 < 0 )
  {
    v6 = v19;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v19 < 0xFFFFFFED
      && v19 != -1073741802
      && v19 != -1073741807
      && (unsigned int)(v19 + 2147483643) > 1
      && v19 != -1073741608 )
    {
      v11 = 2648145;
      goto LABEL_19;
    }
LABEL_20:
    if ( v6 == -1073741801
      || (v12 = v6 + 1073741697, (unsigned int)v12 <= 0x22) && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v6 == -1072037845
           || v6 == -1073741202
           || v6 == -1073741435
           || v6 == -1073741496
           || (v14 = v6 + 1073741667, (unsigned int)v14 <= 0x23) && (v15 = 0x800000041LL, _bittest64(&v15, v14))
           || v6 + 1073741811 <= 0x15 && (v16 = 2097219, _bittest(&v16, v6 + 1073741811))
           || v6 == -2147483626
           || v6 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    return v6;
  }
  v37 = -1;
  if ( (*a3 & 2) != 0 )
  {
    v20 = a3[4];
    if ( v20 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v8 = 2648166;
      goto LABEL_6;
    }
    v37 = a3[4];
  }
  else
  {
    v20 = -1;
    if ( (*a3 & 0x80u) != 0 )
    {
      v37 = 0;
      v20 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
  v21 = 2;
  if ( v20 != -1 )
    v21 = v37;
  Policy.PolicyParameters.MaximumSize.Containers = v21;
  NtfsPurgeFileRecordCache(a1);
  *v9 |= 0x200u;
  v22 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v9 &= ~0x200u;
  if ( v22 == -1072037868 )
    v22 = 0;
  if ( v22 < 0 )
  {
    v6 = v22;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v22 < 0xFFFFFFED
      && v22 != -1073741802
      && v22 != -1073741807
      && (unsigned int)(v22 + 2147483643) > 1
      && v22 != -1073741608 )
    {
      v11 = 2648226;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
  if ( (*a3 & 8) != 0 )
  {
    v23 = a3[6];
    Policy.PolicyParameters.MaximumSize.Containers = v23;
LABEL_79:
    RelativeGrowthPercentage = v23;
    goto LABEL_81;
  }
  if ( (*a3 & 0x10) != 0 )
  {
    Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a3[6];
    RelativeGrowthPercentage = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage;
    v23 = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
    goto LABEL_79;
  }
  Policy.PolicyParameters.MaximumSize.Containers = 2;
  RelativeGrowthPercentage = -1;
LABEL_81:
  NtfsPurgeFileRecordCache(a1);
  *v9 |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v9 &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      v11 = 2648273;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  v34 = -1;
  if ( (*a3 & 0x20) != 0 )
  {
    v24 = a3[7];
    v25 = -1;
    if ( v24 <= 0x64 )
    {
      v25 = a3[7];
      v34 = v25;
    }
    if ( v25 != -1 )
    {
      Policy.PolicyFlags = 0;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v24;
      NtfsPurgeFileRecordCache(a1);
      *v9 |= 0x200u;
      v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
      *v9 &= ~0x200u;
      if ( v6 == -1072037868 )
        v6 = 0;
      if ( (v6 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v6 < 0xFFFFFFED
          && v6 != -1073741802
          && v6 != -1073741807
          && v6 + 2147483643 > 1
          && v6 != -1073741608 )
        {
          v11 = 2648327;
          goto LABEL_19;
        }
        goto LABEL_20;
      }
    }
  }
  v26 = *a3;
  if ( (*a3 & 0x800) != 0 )
  {
    v35 = 0;
    LODWORD(v39) = 0;
    if ( (v26 & 0x3000) == 0x3000 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v8 = 2648348;
      goto LABEL_6;
    }
    v27 = 0;
    v28 = 0;
    if ( (v26 & 0x1000) != 0 )
    {
      v35 = 4;
      LODWORD(v39) = 8;
      v27 = 4;
      v28 = 8;
    }
    if ( (v26 & 0x2000) != 0 )
    {
      v35 = v27 | 8;
      LODWORD(v39) = v28 | 4;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
    v29 = &v34;
    if ( v34 == -1 )
      v29 = 0LL;
    p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
    if ( RelativeGrowthPercentage == -1 )
      p_RelativeGrowthPercentage = 0LL;
    v31 = &v37;
    if ( v37 == -1 )
      v31 = 0LL;
    v32 = &v38;
    if ( v38 == -1 )
      v32 = 0LL;
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(a2 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      v32,
      v31,
      p_RelativeGrowthPercentage,
      v29,
      (_WORD *)(((unsigned __int64)v42 + 38) & -(__int64)((*a3 & 0x400) != 0)),
      &v35,
      &v39);
    NtfsCheckpointCurrentTransaction(a1);
    *v9 |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    v6 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  }
  return v6;
}
