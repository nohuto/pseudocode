/*
 * XREFs of NtfsDismountVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushVolume
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryDismountBegin
 *     NtfsTelemetryDismountEnd
 *     NtfsTelemetryGuard
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     SetFlagInterlocked
 *     TxfShutdownVolume
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, _IRP *a2)
{
  __int64 v4; // r8
  LPCGUID ActivityIdThread; // rax
  __int64 v6; // rbx
  int v7; // r15d
  __int64 v8; // rax
  unsigned __int16 v9; // dx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r10d
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // cx
  int v17; // edx
  unsigned int v18; // r8d
  int v19; // r11d
  int v20; // esi
  int v21; // r14d
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  int v26; // edx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r9
  PFILE_OBJECT v30; // r14
  int v31; // ecx
  NTSTATUS v32; // eax
  __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // r13
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rax
  int v39; // ebx
  int v40; // r15d
  __int64 v41; // rcx
  __int64 v42; // rdx
  ULONGLONG v43; // rsi
  NTSTATUS v44; // ebx
  int v46; // r10d
  __int64 v47; // rax
  unsigned __int16 v48; // cx
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // [rsp+E8h] [rbp-228h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-208h]
  __int64 v53; // [rsp+110h] [rbp-200h]
  __int64 v54; // [rsp+118h] [rbp-1F8h]
  __int64 v55; // [rsp+120h] [rbp-1F0h]
  int v56; // [rsp+128h] [rbp-1E8h]
  __int64 v57; // [rsp+130h] [rbp-1E0h]
  __int64 v58; // [rsp+138h] [rbp-1D8h]
  int v59; // [rsp+140h] [rbp-1D0h]
  int v60; // [rsp+1A0h] [rbp-170h]
  char v61; // [rsp+1B8h] [rbp-158h] BYREF
  char v62; // [rsp+1B9h] [rbp-157h]
  char v63; // [rsp+1BAh] [rbp-156h]
  NTSTATUS DismountStatus; // [rsp+1BCh] [rbp-154h]
  char v65; // [rsp+1C0h] [rbp-150h]
  char v66; // [rsp+1C1h] [rbp-14Fh]
  __int64 v67; // [rsp+1C8h] [rbp-148h] BYREF
  __int64 v68; // [rsp+1D0h] [rbp-140h] BYREF
  int v69[2]; // [rsp+1D8h] [rbp-138h]
  __int64 v70; // [rsp+1E0h] [rbp-130h] BYREF
  PFILE_OBJECT FileObject; // [rsp+1E8h] [rbp-128h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+1F0h] [rbp-120h]
  __int128 v73; // [rsp+1F8h] [rbp-118h]
  UNICODE_STRING UnicodeString; // [rsp+208h] [rbp-108h] BYREF
  PFILE_OBJECT v75; // [rsp+228h] [rbp-E8h]
  __int128 v76; // [rsp+238h] [rbp-D8h]
  __int64 v77; // [rsp+248h] [rbp-C8h] BYREF
  __int64 v78; // [rsp+250h] [rbp-C0h] BYREF
  _IRP *v79; // [rsp+258h] [rbp-B8h]
  _IRP *v80; // [rsp+260h] [rbp-B0h]
  __int64 *v81; // [rsp+268h] [rbp-A8h]
  __int128 v82; // [rsp+278h] [rbp-98h]
  __int128 v83; // [rsp+288h] [rbp-88h]
  const GUID *v84; // [rsp+2A8h] [rbp-68h] BYREF
  GUID v85; // [rsp+2B0h] [rbp-60h] BYREF
  __int128 v86; // [rsp+2C0h] [rbp-50h] BYREF
  __int128 v87; // [rsp+2D0h] [rbp-40h] BYREF

  v81 = &v51;
  *(_QWORD *)v69 = a1;
  v80 = a2;
  v79 = a2;
  DismountStatus = STATUS_UNSUCCESSFUL;
  v62 = 0;
  v65 = 0;
  v67 = 0LL;
  v68 = 0LL;
  v85 = 0LL;
  v63 = 0;
  v61 = 1;
  v87 = 0LL;
  v86 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v66 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  v75 = FileObject;
  NtfsDecodeFileObject(a1, FileObject, &v67, &v70, &v77, &v68, 1);
  if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    v85 = *ActivityIdThread;
    v84 = &v85;
  }
  else
  {
    v84 = 0LL;
  }
  v6 = v67;
  v86 = *(_OWORD *)(v67 + 8512);
  v78 = *(_QWORD *)(v67 + 8528);
  v7 = *(_DWORD *)(v67 + 8536);
  LODWORD(v77) = v7;
  if ( (*(_DWORD *)(v67 + 24) & 4) != 0 )
  {
    v87 = *(_OWORD *)(v67 + 7824);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountBegin(
        (__int128 **)&v84,
        (__int64)&v87,
        (__int64)&v86,
        (__int64)&v78,
        v7,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    }
    v66 = 1;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 2u
      && (qword_140096160 & 0x8000000) != 0
      && (qword_140096168 & 0x8000000) == qword_140096168
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v8 = *(_QWORD *)(v6 + 248);
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
      {
        v9 = 0;
      }
      DWORD1(v73) = 0;
      v4 = 0LL;
      if ( v9 )
      {
        v4 = v8 + 32;
      }
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
      {
        v10 = *(unsigned __int16 *)(v6 + 7856) >> 1;
        v55 = *(_QWORD *)(v6 + 7864);
        LODWORD(v54) = v10;
        LODWORD(Timeout) = v9 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v10, &fsctrl_c3983, a1, v6, Timeout, v4, v54, v55);
      }
    }
    NtfsSendBeginDismountEvent(a1, v6, v4, 0);
  }
  if ( !v68 || (*(_WORD *)(v68 + 104) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v68 )
      {
        v46 = *(unsigned __int16 *)(v68 + 104);
      }
      else
      {
        v46 = 0;
      }
      v47 = *(_QWORD *)(v6 + 248);
      v48 = *(_WORD *)(v47 + 6);
      if ( v48 > 0x40u || (v48 & 1) != 0 )
      {
        v48 = 0;
      }
      *((_QWORD *)&v73 + 1) = v47 + 32;
      v49 = v48 >> 1;
      v50 = *(unsigned __int16 *)(v67 + 7872) >> 1;
      v56 = v46;
      v55 = v47 + 32;
      LODWORD(v54) = v49;
      v53 = *(_QWORD *)(v67 + 7880);
      LODWORD(Timeout) = v50;
      McTemplateU0ppwwd_EtwWriteTransfer(v49, &fsctrl_c3998, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x120FA9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120FAAu);
    }
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v6 + 6632), Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1400999B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v11, &DISMOUNT_NOTIFICATION_SENT, v84);
    }
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( _bittest(&dword_1400999B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v12, &DISMOUNT_NOTIFICATION_COMPLETE, v84);
    }
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v6, 80);
    v63 = 1;
    NtfsAcquireExclusiveVcb(a1, v6, 1);
    v62 = 1;
    if ( *(_DWORD *)(v6 + 280) )
    {
      v13 = *(_DWORD *)(v6 + 4);
      if ( (v13 & 2) != 0 )
      {
        v19 = *(_DWORD *)(v6 + 260);
        v20 = *(_DWORD *)(v6 + 268);
        v21 = *(_DWORD *)(v6 + 264);
        if ( v21 == v19 - v20 - 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v22 = 1183744;
            goto LABEL_52;
          }
          goto LABEL_53;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(v6 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
          {
            v25 = 0;
            LODWORD(v68) = 0;
          }
          else
          {
            v25 = *(_WORD *)(v23 + 6);
            LODWORD(v68) = v25;
          }
          *(_QWORD *)&v73 = v25;
          *((_QWORD *)&v73 + 1) = v23 + 32;
          v83 = v73;
          v26 = *(unsigned __int16 *)(v67 + 7872) >> 1;
          v59 = v20;
          LODWORD(v58) = v19;
          LODWORD(v57) = v21;
          v56 = v13;
          v55 = *((_QWORD *)&v73 + 1);
          LODWORD(v54) = (unsigned __int16)v68 >> 1;
          v53 = *(_QWORD *)(v67 + 7880);
          LODWORD(Timeout) = v26;
          McTemplateU0ppwwdddd_EtwWriteTransfer((unsigned int)v54, &fsctrl_c4104, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          DismountStatus = STATUS_ACCESS_DENIED;
          goto LABEL_93;
        }
        v18 = 1183766;
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(v6 + 248);
          v15 = *(unsigned __int16 *)(v14 + 6);
          if ( v15 > 0x40 || (v15 & 1) != 0 )
          {
            v16 = 0;
            LODWORD(v70) = 0;
          }
          else
          {
            v16 = *(_WORD *)(v14 + 6);
            LODWORD(v70) = v16;
          }
          *(_QWORD *)&v76 = v16;
          *((_QWORD *)&v76 + 1) = v14 + 32;
          v82 = v76;
          v17 = *(unsigned __int16 *)(v67 + 7872) >> 1;
          v56 = v13;
          v55 = *((_QWORD *)&v76 + 1);
          LODWORD(v54) = (unsigned __int16)v70 >> 1;
          v53 = *(_QWORD *)(v67 + 7880);
          LODWORD(Timeout) = v17;
          McTemplateU0ppwwd_EtwWriteTransfer((unsigned int)v54, &fsctrl_c4076, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_48;
        }
        v18 = 1183735;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
      goto LABEL_48;
    }
    v65 = 1;
    v27 = *(_DWORD *)(v6 + 4);
    if ( (v27 & 1) == 0 )
    {
      if ( (v27 & 0x800000) == 0 )
      {
        goto LABEL_92;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121030u);
      }
      DismountStatus = STATUS_VOLUME_DISMOUNTED;
      goto LABEL_93;
    }
    if ( NtfsIsDismountProtectedStateSepVolume(a1, *(_DEVICE_OBJECT **)(v6 + 224)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 1183806;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v22);
      }
LABEL_53:
      DismountStatus = STATUS_HAS_SYSTEM_CRITICAL_FILES;
      goto LABEL_93;
    }
    if ( !v61 )
    {
      break;
    }
    NtfsReleaseVcb(a1, v6);
    v62 = 0;
    NtfsReleaseCheckpointSynchronization(v28, v6, 16);
    v63 = 0;
    TxfShutdownVolume(a1, v6, 0, v29, 0LL);
    v61 = 0;
  }
  if ( *(_BYTE *)(v6 + 5521) || !NtfsFlushTrimRequestsOnDismount )
  {
    v30 = FileObject;
  }
  else
  {
    NtfsFlushAllTrimHintsSynchronous(a1, v6);
    v30 = FileObject;
  }
  *(_BYTE *)(v6 + 5521) = 1;
  v31 = *(_DWORD *)(a1 + 12);
  if ( (v31 & 0x40000) == 0 && (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    *(_DWORD *)(a1 + 384) = 8;
    *(_DWORD *)(a1 + 12) = v31 | 0x40000;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x1210A6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000188, 0LL, 0LL, 1183910LL);
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
  {
    KeClearEvent(*(PRKEVENT *)(v6 + 1432));
    v32 = NtfsFlushVolume((_LIST_ENTRY *)a1, v6, 0x447u);
    DismountStatus = v32;
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
      && ((v33 = *(_QWORD *)(v6 + 64)) == 0 || (*(_DWORD *)(v33 + 200) & 0x20000) != 0)
      || v32 != STATUS_UNABLE_TO_DELETE_SECTION && !NtfsAreClustersDangling(a1, v6) )
    {
      NtfsFlushVolume((_LIST_ENTRY *)a1, v6, 0x8Fu);
      KeSetEvent(*(PRKEVENT *)(v6 + 1432), 0, 0);
      goto LABEL_91;
    }
    NtfsFlushVolume((_LIST_ENTRY *)a1, v6, 0x80u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x1210EBu);
    }
    DismountStatus = STATUS_DAX_MAPPING_EXISTS;
    local_unwind_0((__int64)v81, (__int64)&loc_1400D78F9);
  }
  NtfsFlushVolume((_LIST_ENTRY *)a1, v6, 0xFu);
LABEL_91:
  NtfsPerformDismountOnVcb(a1, v6, 0, 0, 0, 0LL);
  SetFlagInterlocked((unsigned int *)(v6 + 4), 2u);
  *(_QWORD *)(v6 + 1472) = (char *)&v30->Type + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v6 + 248));
LABEL_92:
  DismountStatus = 0;
LABEL_93:
  v34 = DismountStatus;
  if ( DismountStatus || !v65 )
  {
    v35 = v67;
  }
  else
  {
    v35 = v67;
    SetFlagInterlocked((unsigned int *)(v67 + 4), 0x800000u);
  }
  FsRtlDismountComplete(*(PDEVICE_OBJECT *)(v35 + 224), v34);
  NtfsReleaseCheckpointSynchronization(v36, v35, 16);
  v37 = *(_QWORD *)v69;
  if ( v34 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting(*(__int64 *)v69, v35);
  }
  NtfsReleaseVcb(v37, v35);
  if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741202 )
  {
    UnicodeString = 0LL;
    v67 = 0LL;
    LOWORD(v68) = 0;
    v61 = 0;
    v38 = *(_QWORD *)(v35 + 248);
    if ( v38 )
    {
      v39 = *(unsigned __int16 *)(v38 + 6);
      if ( (unsigned __int16)v39 > 0x40u || (v39 & 1) != 0 )
      {
        v39 = 0;
      }
      LOWORD(v39) = (unsigned __int16)v39 >> 1;
      LODWORD(v68) = v39;
      v67 = v38 + 32;
    }
    NtfsFillVcbVolumeGuid(v37);
    NtfsRepairGetVolumeId(v37, *(_QWORD *)(v37 + 96), 1, &UnicodeString, &v61);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
    {
      v40 = *(_DWORD *)(v35 + 6660);
      if ( (unsigned int)(v40 - 1) > 0x13 )
      {
        LOBYTE(v40) = 0;
      }
      v41 = *(unsigned __int16 *)(v35 + 6712) >> 1;
      v42 = *(unsigned __int16 *)(v35 + 6696) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer(
        v41,
        v42,
        v84,
        v35 + 7824,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        v68,
        v67,
        *(_WORD *)(v35 + 7856) >> 1,
        *(_QWORD *)(v35 + 7864),
        v35 + 7808,
        *(unsigned __int16 *)(v35 + 6664) >> 1,
        *(_QWORD *)(v35 + 6672),
        *(unsigned __int16 *)(v35 + 6680) >> 1,
        *(_QWORD *)(v35 + 6688),
        v42,
        *(_QWORD *)(v35 + 6704),
        v41,
        *(_QWORD *)(v35 + 6720),
        v40,
        (*(_DWORD *)(v35 + 28) & 4) != 0,
        *(unsigned __int16 *)(v35 + 6728) >> 1,
        *(_QWORD *)(v35 + 6736),
        v60,
        DismountStatus);
      v37 = *(_QWORD *)v69;
    }
    if ( v61 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    FsRtlNotifyVolumeEvent(v75, 2u);
    v34 = DismountStatus;
  }
  if ( v66 )
  {
    v43 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountEnd(
        (__int128 **)&v84,
        (__int64)&v87,
        (__int64)&v86,
        (__int64)&v78,
        v77,
        v34,
        v43 - UnbiasedInterruptTime);
    }
  }
  v44 = DismountStatus;
  if ( NtfsStatusDebugFlags
    && DismountStatus
    && DismountStatus != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(DismountStatus - 298) > 1
    && (unsigned int)DismountStatus < 0xFFFFFFED
    && DismountStatus != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(DismountStatus + 2147483643) > 1
    && DismountStatus != STATUS_END_OF_FILE
    && DismountStatus != STATUS_PENDING
    && DismountStatus != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v37, DismountStatus, 0x1211B3u);
  }
  NtfsExtendedCompleteRequestInternal(v37, v80, v44, v79 != 0LL, v44 >= 0);
  return (unsigned int)v44;
}
