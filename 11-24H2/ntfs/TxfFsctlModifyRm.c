/*
 * XREFs of TxfFsctlModifyRm @ 0x140108810
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x140041AF0 (TxfWaitForEnlistmentCompletion.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x140053418 (McTemplateU0spjj_EtwWriteTransfer.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x140054360 (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     TxfUpdateTopsExceptionFilter @ 0x140055820 (TxfUpdateTopsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x14011CEF0 (TxfTransSwitchLoggingMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, ULONGLONG a2, unsigned int a3, ULONGLONG a4)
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
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  NTSTATUS v22; // eax
  unsigned int v23; // r8d
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  int v27; // eax
  NTSTATUS v28; // eax
  unsigned int v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  int v32; // ecx
  int v33; // ecx
  int v34; // r13d
  int v35; // eax
  int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // r10
  int v39; // eax
  unsigned int v40; // eax
  ULONGLONG v41; // r13
  int v42; // eax
  int v43; // eax
  unsigned int v44; // eax
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-140h]
  unsigned __int32 v47; // [rsp+90h] [rbp-E8h]
  char v48; // [rsp+94h] [rbp-E4h] BYREF
  bool v49; // [rsp+95h] [rbp-E3h]
  char v50; // [rsp+96h] [rbp-E2h]
  __int64 v51; // [rsp+98h] [rbp-E0h]
  char v52; // [rsp+A0h] [rbp-D8h]
  char v53; // [rsp+A1h] [rbp-D7h]
  char v54[2]; // [rsp+A2h] [rbp-D6h] BYREF
  __int64 v55; // [rsp+A4h] [rbp-D4h] BYREF
  __int16 v56; // [rsp+ACh] [rbp-CCh] BYREF
  int v57; // [rsp+B0h] [rbp-C8h]
  __int64 v58; // [rsp+B8h] [rbp-C0h] BYREF
  ULONGLONG NewSizeInContainers; // [rsp+C0h] [rbp-B8h] BYREF
  int v60; // [rsp+C8h] [rbp-B0h]
  int v61; // [rsp+CCh] [rbp-ACh]
  unsigned int v62; // [rsp+D0h] [rbp-A8h] BYREF
  int v63; // [rsp+D4h] [rbp-A4h] BYREF
  _QWORD v64[2]; // [rsp+D8h] [rbp-A0h] BYREF
  ULONGLONG v65; // [rsp+E8h] [rbp-90h]
  __int64 v66; // [rsp+F0h] [rbp-88h]
  ULONGLONG v67; // [rsp+F8h] [rbp-80h] BYREF
  ULONGLONG v68; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v71; // [rsp+128h] [rbp-50h] BYREF

  v68 = a2;
  v64[1] = a1;
  v58 = a1;
  NewSizeInContainers = a2;
  v65 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v67 = 0LL;
  v64[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 320);
  v66 = v7;
  v8 = v7;
  v51 = v7;
  v48 = 0;
  v50 = 0;
  v49 = 0;
  v53 = 0;
  v52 = 0;
  v61 = 0;
  v60 = 0;
  v55 = 0LL;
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
        goto LABEL_211;
      v15 = 2687928;
      goto LABEL_24;
    }
    v16 = *(_DWORD *)a4;
    v17 = v61;
    if ( (*(_DWORD *)a4 & 0x4000) != 0 )
      v17 = 0x200000;
    v61 = v17;
    v18 = v60;
    if ( (v16 & 0x8000) != 0 )
      v18 = 0x200000;
    v60 = v18;
    if ( (v16 & 0x10000) != 0 )
      v55 = 0x400000008LL;
    if ( (v16 & 0x20000) != 0 )
      v55 |= 0x800000004uLL;
    if ( v17 || v18 )
    {
      NewRMGuid = 0;
      NtfsAcquireExclusiveFcb(a1, v68, 0LL, 0);
      HIDWORD(plsn1) = 0;
      TxfUpdateTxfDataAttributeMembers(a1, v68);
      if ( v52 || !v55 )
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
    if ( v52 )
      goto LABEL_210;
    if ( v55 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(v7 + 288),
        0,
        0,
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
        (__int64)&v55 + 4,
        (__int64)&v55);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( (*(_DWORD *)a4 & 2) != 0 )
    {
      v71 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      if ( NewRMGuid < 0 )
        goto LABEL_210;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjj_EtwWriteTransfer(v19, &txfctrl_c1120, "TxfFsctlModifyRm", v7, &v71, v7 + 672);
      }
    }
    if ( (*(_DWORD *)a4 & 4) != 0 )
    {
      v20 = *(_DWORD *)(a4 + 4);
      if ( v20 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 2688119;
          goto LABEL_58;
        }
LABEL_210:
        v8 = v51;
        goto LABEL_211;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v20;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v22 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v22;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v22 < 0 )
      {
        NewRMGuid = v22;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v22 >= 0xFFFFFFED
          || v22 == -1073741802
          || v22 == -1073741807
          || (unsigned int)(v22 + 2147483643) <= 1
          || v22 == -1073741608 )
        {
          goto LABEL_210;
        }
        v23 = 2688145;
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
      v24 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v24;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v24 < 0 )
      {
        NewRMGuid = v24;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v24 >= 0xFFFFFFED
          || v24 == -1073741802
          || v24 == -1073741807
          || (unsigned int)(v24 + 2147483643) <= 1
          || v24 == -1073741608 )
        {
          goto LABEL_210;
        }
        v23 = 2688174;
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
      v25 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v25;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v25 < 0 )
      {
        NewRMGuid = v25;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v25 >= 0xFFFFFFED
          || v25 == -1073741802
          || v25 == -1073741807
          || (unsigned int)(v25 + 2147483643) <= 1
          || v25 == -1073741608 )
        {
          goto LABEL_210;
        }
        v23 = 2688207;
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
      v26 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v26;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v26 < 0 )
      {
        NewRMGuid = v26;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v26 >= 0xFFFFFFED
          || v26 == -1073741802
          || v26 == -1073741807
          || (unsigned int)(v26 + 2147483643) <= 1
          || v26 == -1073741608 )
        {
          goto LABEL_210;
        }
        v23 = 2688236;
        goto LABEL_68;
      }
    }
    v27 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v27 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
      }
      else if ( (v27 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
      }
      Policy.PolicyFlags |= 1u;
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
          || v28 == -1073741802
          || v28 == -1073741807
          || (unsigned int)(v28 + 2147483643) <= 1
          || v28 == -1073741608 )
        {
          goto LABEL_210;
        }
        v23 = 2688275;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)a4 & 0x40) != 0 )
    {
      v29 = *(_DWORD *)(a4 + 20);
      if ( v29 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v29;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v58 + 4) |= 0x200u;
        v30 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v51 + 496), &Policy, 0x18u);
        NewRMGuid = v30;
        *(_DWORD *)(v58 + 4) &= ~0x200u;
        if ( v30 < 0 )
        {
          NewRMGuid = v30;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v30 >= 0xFFFFFFED
            || v30 == -1073741802
            || v30 == -1073741807
            || (unsigned int)(v30 + 2147483643) <= 1
            || v30 == -1073741608 )
          {
            goto LABEL_210;
          }
          v23 = 2688306;
          goto LABEL_68;
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v58 + 4) |= 0x200u;
        v31 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v51 + 496), ClfsMgmtPolicyAutoShrink);
        NewRMGuid = v31;
        *(_DWORD *)(v58 + 4) &= ~0x200u;
        if ( v31 < 0 )
        {
          NewRMGuid = v31;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v31 >= 0xFFFFFFED
            || v31 == -1073741802
            || v31 == -1073741807
            || (unsigned int)(v31 + 2147483643) <= 1
            || v31 == -1073741608 )
          {
            goto LABEL_210;
          }
          v23 = 2688325;
LABEL_68:
          NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v23);
          goto LABEL_210;
        }
      }
    }
    v32 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xC00) != 0 )
    {
      NewSizeInContainers = 0LL;
      ResultingSizeInContainers = 0LL;
      NewSizeInContainers = *(unsigned int *)(a4 + 12);
      if ( (v32 & 0x1800) == 0x1800 )
        NewSizeInContainers = 0LL;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v47 = ClfsMgmtSetLogFileSizeAsClient(
              *(PLOG_FILE_OBJECT *)(v7 + 496),
              *(PCLFS_MGMT_CLIENT *)(v7 + 560),
              &NewSizeInContainers,
              &ResultingSizeInContainers,
              0LL,
              0LL);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v47;
      if ( NtfsStatusDebugFlags
        && v47 != 294
        && v47
        && v47 - 298 > 1
        && v47 < 0xFFFFFFED
        && v47 != -1073741608
        && v47 != -1073741802
        && v47 != -1073741807
        && v47 + 2147483643 > 1
        && v47 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v47, 0x290565u);
      }
    }
    v33 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 1) == 0 )
      goto LABEL_148;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_210;
      v21 = 2688370;
      goto LABEL_58;
    }
    if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) <= 1u )
    {
LABEL_148:
      if ( (v33 & 0x2000) != 0 )
      {
        v34 = 0;
        v57 = 0;
        LODWORD(v58) = 0;
        v63 = 0;
        v62 = 0;
        v56 = 0;
        if ( (v33 & 0x84) != 0 )
        {
          v34 = 4;
          v57 = 4;
          v35 = *(_DWORD *)(a4 + 4);
          LODWORD(v58) = v35;
          if ( (v33 & 0x80u) != 0 )
            v35 = 0;
          LODWORD(v58) = v35;
        }
        if ( (v33 & 0x108) != 0 )
        {
          v34 |= 8u;
          v57 = v34;
          v36 = *(_DWORD *)(a4 + 8);
          v63 = v36;
          if ( (v33 & 0x100) != 0 )
            v36 = 0;
          v63 = v36;
        }
        if ( (v33 & 0x30) != 0 )
        {
          v34 |= 0x10u;
          v57 = v34;
          v37 = *(_DWORD *)(a4 + 16);
          v62 = v37;
          if ( (v33 & 0x20) != 0 )
            v62 = v37 | 0x80000000;
        }
        if ( (v33 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
        {
          v34 |= 0x40u;
          v57 = v34;
          v56 = *(_WORD *)(a4 + 20);
        }
        if ( NewRMGuid == -1073741432 )
          NtfsCheckpointForLogFileFull(a1);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
        v38 = a4 + 32;
        if ( (*(_DWORD *)a4 & 1) == 0 )
          v38 = 0LL;
        TxfUpdateTopsMetadataStream(
          a1,
          *(_QWORD *)(v7 + 288),
          0,
          0,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (unsigned __int64)&v58 & -(__int64)((v34 & 4) != 0),
          (unsigned __int64)&v63 & -(__int64)((v34 & 8) != 0),
          (unsigned __int64)&v62 & -(__int64)((v34 & 0x10) != 0),
          (unsigned __int64)&v56 & -(__int64)((v34 & 0x40) != 0),
          v38,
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
        v49 = *(_WORD *)(a4 + 32) == 2;
        if ( (!v49 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0)
          && (v49 || v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0) )
        {
          v39 = *(_DWORD *)(v51 + 128);
          if ( v49 )
            v40 = v39 | 0x10;
          else
            v40 = v39 & 0xFFFFFFEF;
          *(_DWORD *)(v51 + 128) = v40;
          v53 = 1;
          v41 = v67;
          while ( 1 )
          {
            if ( !v48 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v48 = 1;
            }
            if ( v41 )
            {
              if ( v50 )
              {
                v64[0] = v41;
                v50 = 0;
              }
              v41 = *(_QWORD *)(v41 + 104);
            }
            else
            {
              v41 = *(_QWORD *)(v7 + 152);
            }
            v67 = v41;
            NewSizeInContainers = v41;
            v65 = v41;
            if ( !v41 )
              break;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v41 + 4);
            v50 = 1;
            if ( (*(_DWORD *)(v41 + 16) & 0x20000) == 0
              || (v54[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v41, v54, v7 + 144, &v48), v54[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL));
            }
            if ( v48 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v48 = 0;
            }
            if ( v64[0] )
              TxfDereferenceTransaction(v64, 0LL);
            if ( *(_QWORD *)(v41 + 232) )
            {
              v42 = TxfTransSwitchLoggingMode(v41, v49);
              if ( (unsigned int)(v42 + 1072103403) > 1 && v42 != -1073741431 && v42 < 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                {
                  LODWORD(plsn1) = v42;
                  McTemplateU0spjpjd_EtwWriteTransfer(
                    v7 + 672,
                    &txfctrl_c1700,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v41,
                    v41 + 256,
                    plsn1);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (_QWORD *)v41, 0, 0);
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v41 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_210;
                    v21 = 2688702;
                    goto LABEL_58;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (_QWORD *)v41, 0, 0);
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_210;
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
      goto LABEL_210;
    v21 = 2688377;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v21);
    goto LABEL_210;
  }
  if ( (*(_DWORD *)a4 & 0xFFFF3FFF) == 0 )
  {
    v52 = 1;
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
  if ( v48 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v64[0] )
    TxfDereferenceTransaction(v64, 0LL);
  if ( v50 )
    TxfDereferenceTransaction(&v67, 0LL);
  if ( v53 && NewRMGuid < 0 )
  {
    v43 = *(_DWORD *)(v8 + 128);
    if ( v49 )
      v44 = v43 & 0xFFFFFFEF;
    else
      v44 = v43 | 0x10;
    *(_DWORD *)(v8 + 128) = v44;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
