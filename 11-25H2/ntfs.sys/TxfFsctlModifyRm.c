/*
 * XREFs of TxfFsctlModifyRm
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0spjj_EtwWriteTransfer
 *     McTemplateU0spjpjd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateNewRMGuid
 *     TxfDereferenceTransaction
 *     TxfTransSwitchLoggingMode
 *     TxfTryAbortTransaction
 *     TxfUpdateTopsExceptionFilter
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, ULONGLONG a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rax
  signed int NewRMGuid; // ebx
  unsigned int v15; // r8d
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // r8d
  NTSTATUS v24; // eax
  unsigned int v25; // r8d
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  int v29; // eax
  NTSTATUS v30; // eax
  unsigned int v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  int v34; // ecx
  int v35; // ecx
  int v36; // r13d
  int v37; // eax
  int v38; // eax
  unsigned int v39; // eax
  _WORD *v40; // r10
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // r13
  int v44; // eax
  int v45; // eax
  unsigned int v46; // eax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-140h]
  unsigned __int32 v50; // [rsp+90h] [rbp-E8h]
  char v51; // [rsp+94h] [rbp-E4h] BYREF
  bool v52; // [rsp+95h] [rbp-E3h]
  char v53; // [rsp+96h] [rbp-E2h]
  __int64 v54; // [rsp+98h] [rbp-E0h]
  char v55; // [rsp+A0h] [rbp-D8h]
  char v56; // [rsp+A1h] [rbp-D7h]
  char v57[2]; // [rsp+A2h] [rbp-D6h] BYREF
  __int64 v58; // [rsp+A4h] [rbp-D4h] BYREF
  __int16 v59; // [rsp+ACh] [rbp-CCh] BYREF
  int v60; // [rsp+B0h] [rbp-C8h]
  __int64 v61; // [rsp+B8h] [rbp-C0h] BYREF
  ULONGLONG NewSizeInContainers; // [rsp+C0h] [rbp-B8h] BYREF
  int v63; // [rsp+C8h] [rbp-B0h]
  int v64; // [rsp+CCh] [rbp-ACh]
  unsigned int v65; // [rsp+D0h] [rbp-A8h] BYREF
  int v66; // [rsp+D4h] [rbp-A4h] BYREF
  __int64 v67[2]; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-90h]
  __int64 v69; // [rsp+F0h] [rbp-88h]
  __int64 v70; // [rsp+F8h] [rbp-80h] BYREF
  ULONGLONG v71; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v74; // [rsp+128h] [rbp-50h] BYREF

  v71 = a2;
  v67[1] = a1;
  v61 = a1;
  NewSizeInContainers = a2;
  v68 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v70 = 0LL;
  v67[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 320);
  v69 = v7;
  v8 = v7;
  v54 = v7;
  v51 = 0;
  v53 = 0;
  v52 = 0;
  v56 = 0;
  v55 = 0;
  v64 = 0;
  v63 = 0;
  v58 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687828;
      goto LABEL_228;
    }
    return (unsigned int)-1073741811;
  }
  v9 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687838;
      goto LABEL_228;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 0x84) == 0x84
    || (*(_DWORD *)a4 & 0x108) == 0x108
    || (v9 & 0x30) == 0x30
    || (*(_DWORD *)a4 & 0xC00) == 0xC00
    || (v10 = *(_DWORD *)a4 & 0xC000, v10 == 49152)
    || (v11 = v9 & 0x30000, v11 == 196608) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687863;
      goto LABEL_228;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2687874;
LABEL_228:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  if ( v11 )
  {
    v13 = *(_QWORD *)(v7 + 16);
    if ( v7 == *(_QWORD *)(v13 + 6248) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 248) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2687887;
        goto LABEL_228;
      }
      return (unsigned int)-1073741811;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 2 )
  {
LABEL_27:
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_211;
      }
      v15 = 2687928;
      goto LABEL_24;
    }
    v16 = *(_DWORD *)a4;
    v17 = v64;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
    {
      v17 = 0x200000;
    }
    v64 = v17;
    v18 = v63;
    if ( (v16 & 0x8000) != 0 )
    {
      v18 = 0x200000;
    }
    v63 = v18;
    if ( (v16 & 0x10000) != 0 )
    {
      v58 = 0x400000008LL;
    }
    if ( (v16 & 0x20000) != 0 )
    {
      v58 |= 0x800000004uLL;
    }
    if ( v17 || v18 )
    {
      NewRMGuid = 0;
      NtfsAcquireExclusiveFcb(a1, v71, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        v71,
        v19,
        v20,
        CompletionRoutine,
        v64,
        v63,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v55 || !v58 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    else
    {
      NewRMGuid = 0;
    }
    if ( v55 )
    {
      goto LABEL_210;
    }
    if ( v58 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(v7 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)&v58 + 1,
        &v58);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v74 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      if ( NewRMGuid < 0 )
      {
        goto LABEL_210;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjj_EtwWriteTransfer(v21, &txfctrl_c1120, "TxfFsctlModifyRm", v7, &v74, v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v22 = *(_DWORD *)(a4 + 4);
      if ( v22 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v23 = 2688119;
          goto LABEL_58;
        }
LABEL_210:
        v8 = v54;
        goto LABEL_211;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v22;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v24 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v24;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v24 < 0 )
      {
        NewRMGuid = v24;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v24 >= 0xFFFFFFED
          || v24 == STATUS_MORE_PROCESSING_REQUIRED
          || v24 == STATUS_END_OF_FILE
          || (unsigned int)(v24 + 2147483643) <= 1
          || v24 == STATUS_CANT_WAIT )
        {
          goto LABEL_210;
        }
        v25 = 2688145;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)a4 & 0x80u) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v26 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v26;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v26 < 0 )
      {
        NewRMGuid = v26;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v26 >= 0xFFFFFFED
          || v26 == STATUS_MORE_PROCESSING_REQUIRED
          || v26 == STATUS_END_OF_FILE
          || (unsigned int)(v26 + 2147483643) <= 1
          || v26 == STATUS_CANT_WAIT )
        {
          goto LABEL_210;
        }
        v25 = 2688174;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)a4 & 8) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 8);
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v27 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v27;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v27 < 0 )
      {
        NewRMGuid = v27;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v27 >= 0xFFFFFFED
          || v27 == STATUS_MORE_PROCESSING_REQUIRED
          || v27 == STATUS_END_OF_FILE
          || (unsigned int)(v27 + 2147483643) <= 1
          || v27 == STATUS_CANT_WAIT )
        {
          goto LABEL_210;
        }
        v25 = 2688207;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)a4 & 0x100) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v28 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v28;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v28 < 0 )
      {
        NewRMGuid = v28;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v28 >= 0xFFFFFFED
          || v28 == STATUS_MORE_PROCESSING_REQUIRED
          || v28 == STATUS_END_OF_FILE
          || (unsigned int)(v28 + 2147483643) <= 1
          || v28 == STATUS_CANT_WAIT )
        {
          goto LABEL_210;
        }
        v25 = 2688236;
        goto LABEL_68;
      }
    }
    v29 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v29 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v29 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags |= 1u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v30 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v30;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v30 < 0 )
      {
        NewRMGuid = v30;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v30 >= 0xFFFFFFED
          || v30 == STATUS_MORE_PROCESSING_REQUIRED
          || v30 == STATUS_END_OF_FILE
          || (unsigned int)(v30 + 2147483643) <= 1
          || v30 == STATUS_CANT_WAIT )
        {
          goto LABEL_210;
        }
        v25 = 2688275;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v31 = *(_DWORD *)(a4 + 20);
      if ( v31 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v31;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v61 + 4) |= 0x200u;
        v32 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), &Policy, 0x18u);
        NewRMGuid = v32;
        *(_DWORD *)(v61 + 4) &= ~0x200u;
        if ( v32 < 0 )
        {
          NewRMGuid = v32;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v32 >= 0xFFFFFFED
            || v32 == STATUS_MORE_PROCESSING_REQUIRED
            || v32 == STATUS_END_OF_FILE
            || (unsigned int)(v32 + 2147483643) <= 1
            || v32 == STATUS_CANT_WAIT )
          {
            goto LABEL_210;
          }
          v25 = 2688306;
          goto LABEL_68;
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v61 + 4) |= 0x200u;
        v33 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), ClfsMgmtPolicyAutoShrink);
        NewRMGuid = v33;
        *(_DWORD *)(v61 + 4) &= ~0x200u;
        if ( v33 < 0 )
        {
          NewRMGuid = v33;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v33 >= 0xFFFFFFED
            || v33 == STATUS_MORE_PROCESSING_REQUIRED
            || v33 == STATUS_END_OF_FILE
            || (unsigned int)(v33 + 2147483643) <= 1
            || v33 == STATUS_CANT_WAIT )
          {
            goto LABEL_210;
          }
          v25 = 2688325;
LABEL_68:
          NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v25);
          goto LABEL_210;
        }
      }
    }
    v34 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xC00) != 0 )
    {
      NewSizeInContainers = 0LL;
      ResultingSizeInContainers = 0LL;
      NewSizeInContainers = *(unsigned int *)(a4 + 12);
      if ( (v34 & 0x1800) == 0x1800 )
      {
        NewSizeInContainers = 0LL;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v50 = ClfsMgmtSetLogFileSizeAsClient(
              *(PLOG_FILE_OBJECT *)(v7 + 496),
              *(PCLFS_MGMT_CLIENT *)(v7 + 560),
              &NewSizeInContainers,
              &ResultingSizeInContainers,
              0LL,
              0LL);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v50;
      if ( NtfsStatusDebugFlags
        && v50 != 294
        && v50
        && v50 - 298 > 1
        && v50 < 0xFFFFFFED
        && v50 != -1073741608
        && v50 != -1073741802
        && v50 != -1073741807
        && v50 + 2147483643 > 1
        && v50 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v50, 0x290565u);
      }
    }
    v35 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) == 0 )
    {
      goto LABEL_148;
    }
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_210;
      }
      v23 = 2688370;
      goto LABEL_58;
    }
    if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) <= 1u )
    {
LABEL_148:
      if ( (v35 & 0x2000) != 0 )
      {
        v36 = 0;
        v60 = 0;
        LODWORD(v61) = 0;
        v66 = 0;
        v65 = 0;
        v59 = 0;
        if ( (v35 & 0x84) != 0 )
        {
          v36 = 4;
          v60 = 4;
          v37 = *(_DWORD *)(a4 + 4);
          LODWORD(v61) = v37;
          if ( (v35 & 0x80u) != 0 )
          {
            v37 = 0;
          }
          LODWORD(v61) = v37;
        }
        if ( (v35 & 0x108) != 0 )
        {
          v36 |= 8u;
          v60 = v36;
          v38 = *(_DWORD *)(a4 + 8);
          v66 = v38;
          if ( (v35 & 0x100) != 0 )
          {
            v38 = 0;
          }
          v66 = v38;
        }
        if ( (v35 & 0x30) != 0 )
        {
          v36 |= 0x10u;
          v60 = v36;
          v39 = *(_DWORD *)(a4 + 16);
          v65 = v39;
          if ( (v35 & 0x20) != 0 )
          {
            v65 = v39 | 0x80000000;
          }
        }
        if ( (v35 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
        {
          v36 |= 0x40u;
          v60 = v36;
          v59 = *(_WORD *)(a4 + 20);
        }
        if ( NewRMGuid == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
        v40 = (_WORD *)(a4 + 32);
        if ( (*(_DWORD *)a4 & 1) == 0 )
        {
          v40 = 0LL;
        }
        TxfUpdateTopsMetadataStream(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(v7 + 288),
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (_DWORD *)((unsigned __int64)&v61 & -(__int64)((v36 & 4) != 0)),
          (_DWORD *)((unsigned __int64)&v66 & -(__int64)((v36 & 8) != 0)),
          (_DWORD *)((unsigned __int64)&v65 & -(__int64)((v36 & 0x10) != 0)),
          (_WORD *)((unsigned __int64)&v59 & -(__int64)((v36 & 0x40) != 0)),
          v40,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      if ( (*(_DWORD *)a4 & 1) != 0 )
      {
        v52 = *(_WORD *)(a4 + 32) == 2;
        if ( (!v52 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0)
          && (v52 || v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0) )
        {
          v41 = *(_DWORD *)(v54 + 128);
          if ( v52 )
          {
            v42 = v41 | 0x10;
          }
          else
          {
            v42 = v41 & 0xFFFFFFEF;
          }
          *(_DWORD *)(v54 + 128) = v42;
          v56 = 1;
          v43 = v70;
          while ( 1 )
          {
            if ( !v51 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v51 = 1;
            }
            if ( v43 )
            {
              if ( v53 )
              {
                v67[0] = v43;
                v53 = 0;
              }
              v43 = *(_QWORD *)(v43 + 104);
            }
            else
            {
              v43 = *(_QWORD *)(v7 + 152);
            }
            v70 = v43;
            NewSizeInContainers = v43;
            v68 = v43;
            if ( !v43 )
            {
              break;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v43 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v43 + 4);
            v53 = 1;
            if ( (*(_DWORD *)(v43 + 16) & 0x20000) == 0
              || (v57[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v43, v57, v7 + 144, &v51), v57[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v43 + 24) + 80LL));
            }
            if ( v51 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v51 = 0;
            }
            if ( v67[0] )
            {
              TxfDereferenceTransaction(v67, 0);
            }
            if ( *(_QWORD *)(v43 + 232) )
            {
              v44 = TxfTransSwitchLoggingMode(v43, v52);
              if ( (unsigned int)(v44 + 1072103403) > 1 && v44 != -1073741431 && v44 < 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                {
                  LODWORD(plsn1) = v44;
                  McTemplateU0spjpjd_EtwWriteTransfer(
                    v7 + 672,
                    &txfctrl_c1700,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v43,
                    v43 + 256,
                    plsn1);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, v43, 0, 0);
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v43 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_210;
                    }
                    v23 = 2688702;
                    goto LABEL_58;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, v43, 0, 0);
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                {
                  goto LABEL_210;
                }
              }
              NewRMGuid = 0;
            }
          }
        }
        else
        {
          NewRMGuid = 0;
        }
      }
      goto LABEL_210;
    }
    NewRMGuid = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_210;
    }
    v23 = 2688377;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v23);
    goto LABEL_210;
  }
  if ( (*(_DWORD *)a4 & 0xFFFF3FFF) == 0 )
  {
    v55 = 1;
    goto LABEL_27;
  }
  NewRMGuid = -1072103419;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 2687910;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v15);
  }
LABEL_211:
  if ( v51 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  }
  if ( v67[0] )
  {
    TxfDereferenceTransaction(v67, 0);
  }
  if ( v53 )
  {
    TxfDereferenceTransaction(&v70, 0);
  }
  if ( v56 && NewRMGuid < 0 )
  {
    v45 = *(_DWORD *)(v8 + 128);
    if ( v52 )
    {
      v46 = v45 & 0xFFFFFFEF;
    }
    else
    {
      v46 = v45 | 0x10;
    }
    *(_DWORD *)(v8 + 128) = v46;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
