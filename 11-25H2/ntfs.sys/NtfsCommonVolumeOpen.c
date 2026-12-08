/*
 * XREFs of NtfsCommonVolumeOpen
 * Callers:
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCanAdministerVolume
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsOpenAttribute
 *     NtfsPingVolume
 *     NtfsPrivilegeCheck
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 *     TxfGetTransactionFromFileObject
 *     TxfParkRequest
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, _IRP *a2)
{
  FILE_OBJECT *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PFILE_OBJECT v6; // r12
  int v7; // r9d
  int v8; // ebx
  _BOOL8 v9; // rsi
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rbx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  unsigned int v26; // r8d
  int v27; // eax
  char v28; // cl
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  int v35; // eax
  int v36; // edx
  int v37; // r8d
  __int64 v38; // rdx
  unsigned int v39; // eax
  unsigned __int16 v40; // cx
  PWCH Buffer; // rbx
  unsigned int v42; // eax
  __int64 v43; // rcx
  _IRP *v44; // r15
  _IRP *v45; // rdi
  KPROCESSOR_MODE v46; // al
  __int64 v47; // rcx
  _BOOL8 v48; // rax
  char v50; // [rsp+80h] [rbp-1C8h]
  char v51; // [rsp+82h] [rbp-1C6h]
  NTSTATUS LogFileInformation; // [rsp+84h] [rbp-1C4h]
  char v53; // [rsp+88h] [rbp-1C0h]
  char v54; // [rsp+89h] [rbp-1BFh]
  __int64 v55; // [rsp+90h] [rbp-1B8h]
  bool v56; // [rsp+98h] [rbp-1B0h]
  char v57; // [rsp+99h] [rbp-1AFh]
  char v58; // [rsp+9Ah] [rbp-1AEh]
  BOOLEAN MemoryAllocated; // [rsp+9Bh] [rbp-1ADh] BYREF
  char v60; // [rsp+9Ch] [rbp-1ACh]
  _IRP *v61; // [rsp+A0h] [rbp-1A8h]
  PFILE_OBJECT FileObject[2]; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-190h] BYREF
  int v64; // [rsp+C0h] [rbp-188h]
  __int64 *v65; // [rsp+C8h] [rbp-180h]
  int v66; // [rsp+D0h] [rbp-178h]
  ULONG pcbInfoBuffer; // [rsp+D4h] [rbp-174h] BYREF
  int v68; // [rsp+D8h] [rbp-170h]
  int v69; // [rsp+DCh] [rbp-16Ch]
  __int64 v70; // [rsp+E0h] [rbp-168h]
  __int128 v71; // [rsp+F0h] [rbp-158h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+100h] [rbp-148h] BYREF
  int v73; // [rsp+108h] [rbp-140h]
  __int128 v74; // [rsp+110h] [rbp-138h]
  __int128 v75; // [rsp+120h] [rbp-128h]
  __int128 v76; // [rsp+130h] [rbp-118h]
  __int128 v77; // [rsp+140h] [rbp-108h]
  PFILE_OBJECT v78; // [rsp+150h] [rbp-F8h]
  __int128 v79; // [rsp+160h] [rbp-E8h]
  __int128 v80; // [rsp+170h] [rbp-D8h]
  __int128 v81; // [rsp+180h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+190h] [rbp-B8h] BYREF

  v61 = a2;
  v70 = a1;
  v4 = 0LL;
  v55 = 0LL;
  v65 = 0LL;
  v63 = 0LL;
  v50 = 0;
  v51 = 0;
  v53 = 0;
  v60 = 0;
  v54 = 0;
  v56 = 0;
  v58 = 0;
  v57 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = CurrentStackLocation->FileObject;
  FileObject[0] = v6;
  v78 = v6;
  *(_DWORD *)(a1 + 496) = 26;
  v7 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
  if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &create_c5665, (__int64)KeGetCurrentThread(), v7);
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1629u);
    }
    LOBYTE(v9) = 1;
LABEL_8:
    LogFileInformation = STATUS_ACCESS_DENIED;
LABEL_9:
    v6 = FileObject[0];
LABEL_156:
    v44 = v61;
    goto LABEL_157;
  }
  LOBYTE(v9) = 1;
  if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
  {
    v8 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_14:
      LogFileInformation = v8;
      goto LABEL_156;
    }
    v10 = 661043;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    goto LABEL_14;
  }
  if ( TxfGetTransactionFromFileObject(CurrentStackLocation->FileObject, 0LL) )
  {
    v8 = -1072103334;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_14;
    }
    v10 = 661060;
    goto LABEL_13;
  }
  v11 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v11 + 6436) & 2) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 6248);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 428) & 0x100000) == 0 )
      {
        TxfParkRequest(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 6248LL) + 24LL) + 1280LL, 0LL);
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 96);
  v55 = v13;
  *(_QWORD *)&v77 = v13;
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v13, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v13 + 6632), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(FileObject[0], 3u);
    v54 = 1;
    NtfsFspCloseInternal(0LL, v13, 1, 0, 0);
    if ( (*(_DWORD *)(v13 + 6436) & 2) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 6248);
      if ( v14 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL), 1u);
        v53 = 1;
      }
    }
    NtfsAcquireExclusiveVcb(a1, v13, 1);
    *(_BYTE *)(v13 + 5521) = 1;
    v57 = 1;
  }
  v50 = 1;
  v15 = (_DWORD *)(v13 + 4);
  if ( (*(_DWORD *)(v13 + 4) & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v16 = *(_QWORD *)(v13 + 248);
      v17 = *(unsigned __int16 *)(v16 + 6);
      if ( v17 > 0x40 || (v17 & 1) != 0 )
      {
        v18 = 0;
        v66 = 0;
      }
      else
      {
        v18 = *(_WORD *)(v16 + 6);
        v66 = v18;
      }
      *(_QWORD *)&v74 = v18;
      *((_QWORD *)&v74 + 1) = v16 + 32;
      v77 = v74;
      McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v66 >> 1, &create_c5783, KeGetCurrentThread());
    }
    v4 = 0LL;
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA16A2u);
    }
    goto LABEL_8;
  }
  if ( !NtfsPingVolume((_LIST_ENTRY *)a1, v13, 0LL) || (*v15 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 661185LL);
  }
  v65 = *(__int64 **)(*(_QWORD *)(v13 + 192) + 184LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v65, 0LL, 0);
  NtfsAccessCheck(
    a1,
    0LL,
    v65,
    0LL,
    a2,
    *(_DWORD *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 16),
    0,
    0,
    0);
  NtfsReleaseFcbEx(a1, (__int64)v65, 0);
  v4 = 0LL;
  v51 = 0;
  v19 = *(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 20LL);
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 6) != 0 )
  {
    if ( (v19 & 7) != 0 )
    {
      v56 = (*v15 & 0x2000000) == 0;
    }
    goto LABEL_131;
  }
  if ( (v19 & 6) != 0 )
  {
    v58 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
    {
      CurrentStackLocation->Parameters.Create.ShareAccess &= ~1u;
    }
  }
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) == 0 )
  {
    v20 = 0;
    v64 = 0;
    v21 = *(_QWORD *)(v55 + 168);
    if ( v21 )
    {
      v20 = *(_DWORD *)(v21 + 208);
      v64 = v20;
    }
    if ( v53
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v55 + 6248) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v55 + 6248) + 132LL), 4, 4) == 1) )
    {
      v22 = *(_QWORD *)(v55 + 6248);
      if ( *(_QWORD *)(v22 + 72) )
      {
        v64 = ++v20;
      }
      v4 = *(FILE_OBJECT **)(v22 + 496);
      if ( v4 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v4, &pinfoBuffer, &pcbInfoBuffer);
        v4 = 0LL;
        if ( LogFileInformation < 0 )
        {
          v8 = LogFileInformation;
          if ( NtfsStatusDebugFlags
            && (unsigned int)LogFileInformation < 0xFFFFFFED
            && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(LogFileInformation + 2147483643) > 1
            && LogFileInformation != STATUS_END_OF_FILE
            && LogFileInformation != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, 0xA172Cu);
          }
          goto LABEL_9;
        }
        v20 += pinfoBuffer.TotalContainers + 1;
        v64 = v20;
      }
    }
    if ( *(_DWORD *)(v55 + 256) != v20 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v23 = *(_QWORD *)(v55 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v25 = (unsigned __int16)v4;
          v73 = (int)v4;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v73 = v25;
        }
        *(_QWORD *)&v71 = v25;
        *((_QWORD *)&v71 + 1) = v23 + 32;
        v79 = v71;
        McTemplateU0ppwwddd_EtwWriteTransfer(v25 >> 1, &create_c5947, KeGetCurrentThread());
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v26 = 661320;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v26);
LABEL_73:
      LogFileInformation = v8;
      goto LABEL_9;
    }
  }
  v27 = NtfsFlushVolume((_LIST_ENTRY *)a1, v55, 7u);
  v8 = v27;
  LogFileInformation = v27;
  if ( v27 == -1073741797 || v27 == -1073741774 || v27 == -1073741566 )
  {
    v8 = (int)v4;
    LogFileInformation = (int)v4;
  }
  v28 = (char)v4;
  v29 = *(_DWORD *)(v77 + 260);
  v30 = *(_DWORD *)(v77 + 268);
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
  {
    if ( *(_DWORD *)(v55 + 264) != v29 - v30 )
    {
      v28 = 1;
    }
  }
  else if ( v29 != v30 )
  {
    v28 = 1;
  }
  if ( v28 )
  {
    if ( v8 < 0 )
    {
      goto LABEL_111;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v31 = *(_QWORD *)(a1 + 144);
      if ( v31 == a1 + 144 )
      {
        break;
      }
      NtfsReleaseFcbWithPaging(a1, v31 - 80);
    }
    NtfsReleaseVcb(a1, v55);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb(a1, v55, 1);
    v50 = 1;
    if ( (*(_DWORD *)(v55 + 4) & 0x802) != 0 )
    {
      v4 = 0LL;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(v55 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v34 = 0;
          v68 = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          v68 = v34;
        }
        *(_QWORD *)&v75 = v34;
        *((_QWORD *)&v75 + 1) = v32 + 32;
        v80 = v75;
        McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v68 >> 1, &create_c6053, KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v26 = 661424;
      goto LABEL_72;
    }
    v35 = NtfsFlushVolume((_LIST_ENTRY *)a1, v55, 7u);
    v8 = v35;
    LogFileInformation = v35;
    if ( v35 == -1073741797 || v35 == -1073741774 || v35 == -1073741566 )
    {
      v8 = 0;
      LogFileInformation = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v55);
    v28 = 0;
    v36 = *(_DWORD *)(v77 + 260);
    v37 = *(_DWORD *)(v77 + 268);
    if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
    {
      if ( *(_DWORD *)(v55 + 264) != v36 - v37 )
      {
        v28 = 1;
        v4 = 0LL;
        if ( !NtfsTrackVolumeOpenSharingViolation )
        {
          goto LABEL_111;
        }
        goto LABEL_105;
      }
      v4 = 0LL;
    }
    else
    {
      v4 = 0LL;
      if ( v36 != v37 )
      {
        v28 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
        {
LABEL_105:
          __int2c();
        }
      }
    }
LABEL_111:
    if ( v28 )
    {
      if ( v8 < 0 )
      {
        goto LABEL_9;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v38 = *(_QWORD *)(v55 + 248);
        v39 = *(unsigned __int16 *)(v38 + 6);
        if ( v39 > 0x40 || (v39 & 1) != 0 )
        {
          v40 = (unsigned __int16)v4;
          v69 = (int)v4;
        }
        else
        {
          v40 = *(_WORD *)(v38 + 6);
          v69 = v40;
        }
        *(_QWORD *)&v76 = v40;
        *((_QWORD *)&v76 + 1) = v38 + 32;
        v81 = v76;
        McTemplateU0ppwwdddd_EtwWriteTransfer(*(unsigned int *)(v55 + 260), &create_c6142, KeGetCurrentThread());
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v26 = 661517;
      goto LABEL_72;
    }
  }
  if ( v8 < 0 && v8 != -1073741797 && v8 != -1073741774 && v8 != -1073741566 )
  {
    goto LABEL_9;
  }
  if ( v58 != (_BYTE)v4 )
  {
    v60 = 1;
  }
LABEL_131:
  v6 = FileObject[0];
  Buffer = FileObject[0]->FileName.Buffer;
  FileObject[0]->FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'CFtN');
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  *(_OWORD *)v6->FileName.Buffer = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)&v6->FileName.Length = 1048592;
  v42 = v6->Flags & 0xFFFFFFBF;
  v6->Flags = v42;
  v6->Flags = v42 | 8;
  NtfsAcquireExclusiveFcb(a1, (__int64)v65, 0LL, 0);
  v51 = 1;
  v8 = NtfsOpenAttribute(
         a1,
         (__int64)CurrentStackLocation,
         v55,
         0LL,
         (__int64)v65,
         2,
         &NtfsEmptyString,
         128,
         *((_DWORD *)v65 + 5) == 0 ? 2 : 0,
         4,
         0,
         2,
         0LL,
         (__int64 *)(v55 + 192),
         0LL,
         &v63);
  LogFileInformation = v8;
  if ( v8 < 0 )
  {
    v4 = 0LL;
    goto LABEL_156;
  }
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 7) == 1
    && (*(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 20LL) & 1) != 0
    && (*(_DWORD *)(v55 + 4) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v55 + 272), 1u);
    SetFlagInterlocked((unsigned int *)(v63 + 8), 0x80000u);
  }
  v43 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  if ( (*(_BYTE *)(v43 + 20) & 3) == 3 )
  {
    *(_WORD *)(v63 + 104) |= 0x200u;
    v4 = 0LL;
  }
  else
  {
    v45 = v61;
    if ( NtfsCanAdministerVolume(v43, v61, (__int64)v65, 0LL, 0LL) )
    {
      *(_WORD *)(v63 + 104) |= 0x200u;
      v44 = v45;
      v4 = 0LL;
      goto LABEL_141;
    }
    v46 = NtfsEffectiveMode(v61);
    v4 = 0LL;
    if ( NtfsPrivilegeCheck(
           28,
           (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 32LL),
           v46) )
    {
      *(_WORD *)(v63 + 104) |= 0x200u;
    }
    else
    {
      MemoryAllocated = 0;
      SecurityDescriptor = 0LL;
      LODWORD(FileObject[0]) = 3;
      if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v55 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
        && SecurityDescriptor )
      {
        v44 = v61;
        if ( NtfsCanAdministerVolume(
               v47,
               v61,
               (__int64)v65,
               (volatile signed __int32 *)SecurityDescriptor,
               (ACCESS_MASK *)FileObject) )
        {
          *(_WORD *)(v63 + 104) |= 0x200u;
        }
        ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        goto LABEL_141;
      }
    }
  }
  v44 = v61;
LABEL_141:
  if ( v56 )
  {
    SetFlagInterlocked((unsigned int *)(v63 + 4), 0x200u);
  }
  SetFlagInterlocked((unsigned int *)(v63 + 8), 0x800u);
  if ( v60 )
  {
    SetFlagInterlocked((unsigned int *)(v55 + 4), 2u);
    *(_QWORD *)(v55 + 1472) = v6;
    v4 = 0LL;
    v54 = 0;
  }
  v44->IoStatus.Information = 1LL;
LABEL_157:
  NtfsCleanupTransaction(a1, v8, 0);
  if ( !v8 )
  {
    v6->FileName.Buffer = (PWCH)v4;
    *(_DWORD *)&v6->FileName.Length = 0;
    SetFlagInterlocked((unsigned int *)(v63 + 4), 0x4000u);
  }
  if ( v51 != (_BYTE)v4 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v65, 0);
  }
  if ( v57 != (_BYTE)v4 && v8 < 0 )
  {
    if ( v50 == (_BYTE)v4 )
    {
      v50 = NtfsAcquireExclusiveVcb(a1, v55, 0);
    }
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v55);
  }
  if ( v50 != (_BYTE)v4 )
  {
    NtfsReleaseVcb(a1, v55);
  }
  if ( v53 != (_BYTE)v4 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v55 + 6248) + 24LL) + 912LL));
  }
  if ( v54 != (_BYTE)v4 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v55 + 4) & 1) != 0 )
    {
      FsRtlNotifyVolumeEvent(v6, 4u);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    v44 = 0LL;
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != STATUS_END_OF_FILE
      && LogFileInformation != STATUS_PENDING
      && LogFileInformation != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, LogFileInformation, 0xA1948u);
    }
    v48 = LogFileInformation >= 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != STATUS_END_OF_FILE
      && LogFileInformation != STATUS_PENDING
      && LogFileInformation != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, LogFileInformation, 0xA194Au);
    }
    v48 = LogFileInformation >= 0;
    v9 = v44 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, v44, v8, v9, v48);
  return (unsigned int)LogFileInformation;
}
