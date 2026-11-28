/*
 * XREFs of NtfsDismountVolume @ 0x1400D6F70
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041474 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x140045BA4 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x140048EA0 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer @ 0x140048EE8 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer.c)
 *     NtfsSetDirectWritesAllowed @ 0x14004B5E8 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x14005624C (NtfsAreClustersDangling.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter @ 0x1400D86B0 (NtfsFlushAllTrimHintsForDismountExceptionFilter.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1400D89EC (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E4FC0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountBegin @ 0x1400FE8F0 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1400FEA1C (NtfsTelemetryDismountEnd.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6CB8 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v6; // rbx
  int v7; // r15d
  __int64 v8; // rax
  unsigned __int16 v9; // dx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r10d
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  int v19; // edx
  unsigned int v20; // r8d
  int v21; // r11d
  int v22; // esi
  int v23; // r14d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned __int16 v27; // cx
  int v28; // edx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  PFILE_OBJECT v32; // r14
  int v33; // ecx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // r13
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rax
  int v41; // ebx
  int v42; // r8d
  int v43; // r15d
  __int64 v44; // rcx
  __int64 v45; // rdx
  ULONGLONG v46; // rsi
  int v47; // ebx
  int v49; // r10d
  __int64 v50; // rax
  unsigned __int16 v51; // cx
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // [rsp+E8h] [rbp-228h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-208h]
  __int64 v56; // [rsp+110h] [rbp-200h]
  __int64 v57; // [rsp+118h] [rbp-1F8h]
  __int64 v58; // [rsp+120h] [rbp-1F0h]
  int v59; // [rsp+128h] [rbp-1E8h]
  __int64 v60; // [rsp+130h] [rbp-1E0h]
  __int64 v61; // [rsp+138h] [rbp-1D8h]
  int v62; // [rsp+140h] [rbp-1D0h]
  int v63; // [rsp+1A0h] [rbp-170h]
  char v64; // [rsp+1B8h] [rbp-158h] BYREF
  char v65; // [rsp+1B9h] [rbp-157h]
  char v66; // [rsp+1BAh] [rbp-156h]
  unsigned int v67; // [rsp+1BCh] [rbp-154h]
  char v68; // [rsp+1C0h] [rbp-150h]
  char v69; // [rsp+1C1h] [rbp-14Fh]
  __int64 v70; // [rsp+1C8h] [rbp-148h] BYREF
  __int64 v71; // [rsp+1D0h] [rbp-140h] BYREF
  int v72[2]; // [rsp+1D8h] [rbp-138h]
  __int64 v73; // [rsp+1E0h] [rbp-130h] BYREF
  PFILE_OBJECT FileObject; // [rsp+1E8h] [rbp-128h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+1F0h] [rbp-120h]
  __int128 v76; // [rsp+1F8h] [rbp-118h]
  _UNICODE_STRING UnicodeString; // [rsp+208h] [rbp-108h] BYREF
  PFILE_OBJECT v78; // [rsp+228h] [rbp-E8h]
  __int128 v79; // [rsp+238h] [rbp-D8h]
  __int64 v80; // [rsp+248h] [rbp-C8h] BYREF
  __int64 v81; // [rsp+250h] [rbp-C0h] BYREF
  unsigned __int64 v82; // [rsp+258h] [rbp-B8h]
  unsigned __int64 v83; // [rsp+260h] [rbp-B0h]
  __int64 *v84; // [rsp+268h] [rbp-A8h]
  __int128 v85; // [rsp+278h] [rbp-98h]
  __int128 v86; // [rsp+288h] [rbp-88h]
  const GUID *v87; // [rsp+2A8h] [rbp-68h] BYREF
  __int128 v88; // [rsp+2B0h] [rbp-60h] BYREF
  __int128 v89; // [rsp+2C0h] [rbp-50h] BYREF
  __int128 v90; // [rsp+2D0h] [rbp-40h] BYREF

  v84 = &v54;
  *(_QWORD *)v72 = a1;
  v83 = a2;
  v82 = a2;
  v67 = -1073741823;
  v65 = 0;
  v68 = 0;
  v70 = 0LL;
  v71 = 0LL;
  v88 = 0LL;
  v66 = 0;
  v64 = 1;
  v90 = 0LL;
  v89 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v69 = 0;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL);
  v78 = FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, &v70, &v73, &v80, &v71, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4)) != 0LL )
  {
    v88 = *ActivityIdThread;
    v87 = (const GUID *)&v88;
  }
  else
  {
    v87 = 0LL;
  }
  v6 = v70;
  v89 = *(_OWORD *)(v70 + 8512);
  v81 = *(_QWORD *)(v70 + 8528);
  v7 = *(_DWORD *)(v70 + 8536);
  LODWORD(v80) = v7;
  if ( (*(_DWORD *)(v70 + 24) & 4) != 0 )
    v90 = *(_OWORD *)(v70 + 7824);
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v87,
        (unsigned int)&v90,
        (unsigned int)&v89,
        (unsigned int)&v81,
        v7,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v69 = 1;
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
        v9 = 0;
      DWORD1(v76) = 0;
      v10 = 0LL;
      if ( v9 )
        v10 = v8 + 32;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
      {
        v11 = *(unsigned __int16 *)(v6 + 7856) >> 1;
        v58 = *(_QWORD *)(v6 + 7864);
        LODWORD(v57) = v11;
        LODWORD(Timeout) = v9 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v11, &fsctrl_c3983, a1, v6, Timeout, v10, v57, v58);
      }
    }
    NtfsSendBeginDismountEvent(a1);
  }
  if ( !v71 || (*(_WORD *)(v71 + 104) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v71 )
        v49 = *(unsigned __int16 *)(v71 + 104);
      else
        v49 = 0;
      v50 = *(_QWORD *)(v6 + 248);
      v51 = *(_WORD *)(v50 + 6);
      if ( v51 > 0x40u || (v51 & 1) != 0 )
        v51 = 0;
      *((_QWORD *)&v76 + 1) = v50 + 32;
      v52 = v51 >> 1;
      v53 = *(unsigned __int16 *)(v70 + 7872) >> 1;
      v59 = v49;
      v58 = v50 + 32;
      LODWORD(v57) = v52;
      v56 = *(_QWORD *)(v70 + 7880);
      LODWORD(Timeout) = v53;
      McTemplateU0ppwwd_EtwWriteTransfer(v52, &fsctrl_c3998, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120FA9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120FAAu);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v6 + 6632), Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1400999B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
      McTemplateK0_EtwWriteTransfer(v12, &DISMOUNT_NOTIFICATION_SENT, v87);
    FsRtlNotifyVolumeEvent(FileObject, 1u);
    if ( _bittest(&dword_1400999B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
      McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_COMPLETE, v87);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v6, 80);
    v66 = 1;
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v6, v14);
    v65 = 1;
    if ( *(_DWORD *)(v6 + 280) )
    {
      v15 = *(_DWORD *)(v6 + 4);
      if ( (v15 & 2) != 0 )
      {
        v21 = *(_DWORD *)(v6 + 260);
        v22 = *(_DWORD *)(v6 + 268);
        v23 = *(_DWORD *)(v6 + 264);
        if ( v23 == v21 - v22 - 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1183744;
            goto LABEL_52;
          }
          goto LABEL_53;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v25 = *(_QWORD *)(v6 + 248);
          v26 = *(unsigned __int16 *)(v25 + 6);
          if ( v26 > 0x40 || (v26 & 1) != 0 )
          {
            v27 = 0;
            LODWORD(v71) = 0;
          }
          else
          {
            v27 = *(_WORD *)(v25 + 6);
            LODWORD(v71) = v27;
          }
          *(_QWORD *)&v76 = v27;
          *((_QWORD *)&v76 + 1) = v25 + 32;
          v86 = v76;
          v28 = *(unsigned __int16 *)(v70 + 7872) >> 1;
          v62 = v22;
          LODWORD(v61) = v21;
          LODWORD(v60) = v23;
          v59 = v15;
          v58 = *((_QWORD *)&v76 + 1);
          LODWORD(v57) = (unsigned __int16)v71 >> 1;
          v56 = *(_QWORD *)(v70 + 7880);
          LODWORD(Timeout) = v28;
          McTemplateU0ppwwdddd_EtwWriteTransfer((unsigned int)v57, &fsctrl_c4104, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          v67 = -1073741790;
          goto LABEL_93;
        }
        v20 = 1183766;
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v16 = *(_QWORD *)(v6 + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
          {
            v18 = 0;
            LODWORD(v73) = 0;
          }
          else
          {
            v18 = *(_WORD *)(v16 + 6);
            LODWORD(v73) = v18;
          }
          *(_QWORD *)&v79 = v18;
          *((_QWORD *)&v79 + 1) = v16 + 32;
          v85 = v79;
          v19 = *(unsigned __int16 *)(v70 + 7872) >> 1;
          v59 = v15;
          v58 = *((_QWORD *)&v79 + 1);
          LODWORD(v57) = (unsigned __int16)v73 >> 1;
          v56 = *(_QWORD *)(v70 + 7880);
          LODWORD(Timeout) = v19;
          McTemplateU0ppwwd_EtwWriteTransfer((unsigned int)v57, &fsctrl_c4076, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v20 = 1183735;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
      goto LABEL_48;
    }
    v68 = 1;
    v29 = *(_DWORD *)(v6 + 4);
    if ( (v29 & 1) == 0 )
    {
      if ( (v29 & 0x800000) == 0 )
        goto LABEL_92;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121030u);
      v67 = -1073741202;
      goto LABEL_93;
    }
    if ( (unsigned __int8)NtfsIsDismountProtectedStateSepVolume(a1, *(_QWORD *)(v6 + 224)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v24 = 1183806;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v24);
      }
LABEL_53:
      v67 = -1073740611;
      goto LABEL_93;
    }
    if ( !v64 )
      break;
    NtfsReleaseVcb(a1, v6);
    v65 = 0;
    NtfsReleaseCheckpointSynchronization(v31, v6, 16);
    v66 = 0;
    TxfShutdownVolume(a1, 0LL);
    v64 = 0;
  }
  if ( *(_BYTE *)(v6 + 5521) || !NtfsFlushTrimRequestsOnDismount )
  {
    v32 = FileObject;
  }
  else
  {
    NtfsFlushAllTrimHintsSynchronous(a1, v6, v30);
    v32 = FileObject;
  }
  *(_BYTE *)(v6 + 5521) = 1;
  v33 = *(_DWORD *)(a1 + 12);
  if ( (v33 & 0x40000) == 0 && (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    *(_DWORD *)(a1 + 384) = 8;
    *(_DWORD *)(a1 + 12) = v33 | 0x40000;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x1210A6u);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183910LL);
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
  {
    KeClearEvent(*(PRKEVENT *)(v6 + 1432));
    v34 = NtfsFlushVolume(a1);
    v67 = v34;
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
      && ((v35 = *(_QWORD *)(v6 + 64)) == 0 || (*(_DWORD *)(v35 + 200) & 0x20000) != 0)
      || v34 != -1073741797 && !NtfsAreClustersDangling(a1, v6) )
    {
      NtfsFlushVolume(a1);
      KeSetEvent(*(PRKEVENT *)(v6 + 1432), 0, 0);
      goto LABEL_91;
    }
    NtfsFlushVolume(a1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x1210EBu);
    v67 = -1073740644;
    local_unwind_0((__int64)v84, (__int64)&loc_1400D78F9);
  }
  NtfsFlushVolume(a1);
LABEL_91:
  NtfsPerformDismountOnVcb(a1, 0, 0LL);
  SetFlagInterlocked((unsigned int *)(v6 + 4), 2u);
  *(_QWORD *)(v6 + 1472) = (char *)v32 + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v6 + 248));
LABEL_92:
  v67 = 0;
LABEL_93:
  v36 = v67;
  if ( v67 || !v68 )
  {
    v37 = v70;
  }
  else
  {
    v37 = v70;
    SetFlagInterlocked((unsigned int *)(v70 + 4), 0x800000u);
  }
  FsRtlDismountComplete(*(_QWORD *)(v37 + 224), (unsigned int)v36);
  NtfsReleaseCheckpointSynchronization(v38, v37, 16);
  v39 = *(_QWORD *)v72;
  if ( v36 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(*(_QWORD *)v72, v37, 0LL);
  NtfsReleaseVcb(v39, v37);
  if ( (int)(v36 + 0x80000000) >= 0 && v36 != -1073741202 )
  {
    UnicodeString = 0LL;
    v70 = 0LL;
    LOWORD(v71) = 0;
    v64 = 0;
    v40 = *(_QWORD *)(v37 + 248);
    if ( v40 )
    {
      v41 = *(unsigned __int16 *)(v40 + 6);
      if ( (unsigned __int16)v41 > 0x40u || (v41 & 1) != 0 )
        v41 = 0;
      LOWORD(v41) = (unsigned __int16)v41 >> 1;
      LODWORD(v71) = v41;
      v70 = v40 + 32;
    }
    NtfsFillVcbVolumeGuid(v39);
    LOBYTE(v42) = 1;
    NtfsRepairGetVolumeId(v39, *(_QWORD *)(v39 + 96), v42, (unsigned int)&UnicodeString, (__int64)&v64);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
    {
      v43 = *(_DWORD *)(v37 + 6660);
      if ( (unsigned int)(v43 - 1) > 0x13 )
        LOBYTE(v43) = 0;
      v44 = *(unsigned __int16 *)(v37 + 6712) >> 1;
      v45 = *(unsigned __int16 *)(v37 + 6696) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer(
        v44,
        v45,
        v87,
        v37 + 7824,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        v71,
        v70,
        *(_WORD *)(v37 + 7856) >> 1,
        *(_QWORD *)(v37 + 7864),
        v37 + 7808,
        *(unsigned __int16 *)(v37 + 6664) >> 1,
        *(_QWORD *)(v37 + 6672),
        *(unsigned __int16 *)(v37 + 6680) >> 1,
        *(_QWORD *)(v37 + 6688),
        v45,
        *(_QWORD *)(v37 + 6704),
        v44,
        *(_QWORD *)(v37 + 6720),
        v43,
        (*(_DWORD *)(v37 + 28) & 4) != 0,
        *(unsigned __int16 *)(v37 + 6728) >> 1,
        *(_QWORD *)(v37 + 6736),
        v63,
        v67);
      v39 = *(_QWORD *)v72;
    }
    if ( v64 )
      RtlFreeUnicodeString(&UnicodeString);
    FsRtlNotifyVolumeEvent(v78, 2u);
    v36 = v67;
  }
  if ( v69 )
  {
    v46 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v87,
        (unsigned int)&v90,
        (unsigned int)&v89,
        (unsigned int)&v81,
        v80,
        v36,
        v46 - UnbiasedInterruptTime);
  }
  v47 = v67;
  if ( NtfsStatusDebugFlags
    && v67
    && v67 != 294
    && v67 - 298 > 1
    && v67 < 0xFFFFFFED
    && v67 != -1073741802
    && v67 + 2147483643 > 1
    && v67 != -1073741807
    && v67 != 259
    && v67 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v39, v67, 0x1211B3u);
  }
  NtfsExtendedCompleteRequestInternal(v39, v83, v47, v82 != 0, v47 >= 0);
  return (unsigned int)v47;
}
