/*
 * XREFs of NtfsScanEntireBitmap @ 0x140176CE0
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D894 (NtfsInitializeClusterAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1401951A8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetVolumeData @ 0x140248EE8 (NtfsGetVolumeData.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F5C8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsBackgroundBitmapScanWorker @ 0x140299570 (NtfsBackgroundBitmapScanWorker.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A5CC (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsHasResourceWaiters @ 0x140034570 (NtfsHasResourceWaiters.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C230C (NtfsAddTPUnMappedClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x140171AD0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsSetTPMap @ 0x140172BA0 (NtfsSetTPMap.c)
 *     NtfsInsertCachedRunInTier @ 0x140178660 (NtfsInsertCachedRunInTier.c)
 *     NtfsPositionCachedLcnByLength @ 0x14017C470 (NtfsPositionCachedLcnByLength.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsShouldLimitCachedRunsInsert @ 0x14027DF38 (NtfsShouldLimitCachedRunsInsert.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x140280E50 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsPostScanBitmapEvent @ 0x140281A40 (NtfsPostScanBitmapEvent.c)
 *     NtfsLimitCachedRunsBinTarget @ 0x14028FDF8 (NtfsLimitCachedRunsBinTarget.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3E7C (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1402A86B0 (NtfsSendTPMapBitNotSetEvent.c)
 */

void __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // r15
  __int64 v5; // r12
  LARGE_INTEGER v6; // rdi
  PVOID v7; // rbx
  int v8; // r14d
  bool v9; // al
  char v10; // cl
  char v11; // dl
  char v12; // al
  char v13; // si
  LARGE_INTEGER v14; // r8
  int v15; // r9d
  int v16; // eax
  unsigned __int16 v17; // bx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG SizeOfBitMap; // ecx
  __int64 v22; // rbx
  signed __int64 v23; // r14
  __int64 v24; // rbx
  ULONG v25; // ebx
  ULONG v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // rcx
  ULONG v29; // eax
  __int64 v30; // r8
  char v31; // di
  __int64 *i; // rbx
  ULONG ClearRuns; // edx
  __int64 v34; // r10
  unsigned __int16 j; // cx
  __int64 NumberOfBits; // r12
  __int64 StartingIndex; // rbx
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // rcx
  char v41; // r14
  _QWORD *v42; // rsi
  _QWORD *v43; // rdi
  _QWORD *v44; // r15
  __int64 v45; // r11
  bool v46; // r13
  __int64 v47; // r8
  _QWORD *v48; // rax
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r10
  PVOID OutputBuffer; // r14
  ULONG v53; // ebx
  _DEVICE_OBJECT *v54; // rdi
  PIRP v55; // rax
  _IRP *v56; // rbx
  int v57; // eax
  unsigned int v58; // edi
  NTSTATUS Status; // ebx
  ULONG v60; // r10d
  ULONG v61; // ebx
  PULONG v62; // r8
  ULONG k; // eax
  unsigned int m; // ebx
  char v65; // si
  _QWORD *v66; // r9
  _QWORD *v67; // rdx
  _QWORD *v68; // rdi
  __int64 v69; // r15
  bool v70; // r14
  __int64 v71; // rcx
  _QWORD *v72; // rax
  __int64 v73; // r8
  __int64 v74; // r11
  unsigned int v75; // r9d
  __int64 v76; // rcx
  char v77; // si
  int v78; // r14d
  __int64 v79; // rbx
  __int64 v80; // rcx
  ULONG v81; // ebx
  ULONG SetBits; // eax
  __int64 v83; // rdi
  ULONG ClearBits; // eax
  unsigned int v85; // r15d
  unsigned __int64 v86; // r9
  unsigned __int64 v87; // r8
  ULONG v88; // r10d
  unsigned __int64 v89; // rax
  unsigned int v90; // eax
  int v91; // eax
  char v92; // dl
  __int64 v93; // r8
  __int64 *n; // rbx
  __int64 v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  signed __int64 v99; // rcx
  signed __int64 v100; // rax
  signed __int64 v101; // rax
  signed __int64 v102; // rcx
  PVOID v103; // rcx
  int v104; // eax
  signed __int64 v105; // rcx
  signed __int64 v106; // rdx
  signed __int64 v107; // rax
  signed __int64 v108; // rdx
  signed __int64 v109; // rax
  signed __int64 v110; // rcx
  signed __int64 v111; // rdx
  signed __int64 v112; // rax
  signed __int64 v113; // rdx
  signed __int64 v114; // rax
  BOOLEAN v115; // al
  ULONG Buffer; // [rsp+80h] [rbp-3F0h]
  char v117; // [rsp+A8h] [rbp-3C8h]
  char v118; // [rsp+A9h] [rbp-3C7h]
  char v119; // [rsp+ACh] [rbp-3C4h]
  int v120; // [rsp+B0h] [rbp-3C0h]
  char v121; // [rsp+B4h] [rbp-3BCh]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-3B8h] BYREF
  bool v123; // [rsp+C8h] [rbp-3A8h]
  bool v124; // [rsp+C9h] [rbp-3A7h]
  PVOID v125; // [rsp+D0h] [rbp-3A0h]
  PVOID P; // [rsp+D8h] [rbp-398h]
  unsigned __int16 v127[2]; // [rsp+E0h] [rbp-390h] BYREF
  unsigned __int16 v128; // [rsp+E4h] [rbp-38Ch]
  unsigned int v129; // [rsp+E8h] [rbp-388h]
  PVOID Bcb; // [rsp+F0h] [rbp-380h] BYREF
  _DWORD Size[3]; // [rsp+FCh] [rbp-374h]
  ULONG v134; // [rsp+108h] [rbp-368h]
  int v135[2]; // [rsp+110h] [rbp-360h]
  signed __int64 v136; // [rsp+118h] [rbp-358h] BYREF
  NTSTATUS v137; // [rsp+120h] [rbp-350h] BYREF
  NTSTATUS v138; // [rsp+124h] [rbp-34Ch]
  int v139; // [rsp+128h] [rbp-348h]
  LARGE_INTEGER v140; // [rsp+130h] [rbp-340h]
  __int64 v141; // [rsp+138h] [rbp-338h]
  __int16 v142; // [rsp+140h] [rbp-330h]
  _QWORD *v143; // [rsp+148h] [rbp-328h]
  _QWORD *v144; // [rsp+150h] [rbp-320h]
  __int64 v145; // [rsp+158h] [rbp-318h]
  __int64 v146; // [rsp+160h] [rbp-310h]
  __int64 v147; // [rsp+168h] [rbp-308h]
  _RTL_BITMAP v148; // [rsp+178h] [rbp-2F8h] BYREF
  PVOID v149; // [rsp+188h] [rbp-2E8h] BYREF
  __int64 v150; // [rsp+190h] [rbp-2E0h]
  __int64 v151; // [rsp+198h] [rbp-2D8h]
  __int64 v152; // [rsp+1A0h] [rbp-2D0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1A8h] [rbp-2C8h]
  __int64 v154; // [rsp+1B0h] [rbp-2C0h]
  __int64 *v155; // [rsp+1B8h] [rbp-2B8h]
  LARGE_INTEGER FileOffset; // [rsp+1C0h] [rbp-2B0h] BYREF
  struct _KEVENT Event; // [rsp+1C8h] [rbp-2A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1E0h] [rbp-290h] BYREF
  PVOID v159; // [rsp+1F0h] [rbp-280h]
  __int64 v160; // [rsp+200h] [rbp-270h]
  __int64 v161; // [rsp+208h] [rbp-268h]
  __int64 v162; // [rsp+210h] [rbp-260h]
  __int128 InputBuffer; // [rsp+218h] [rbp-258h] BYREF
  _RTL_BITMAP_RUN RunArray[62]; // [rsp+228h] [rbp-248h] BYREF
  int v165; // [rsp+488h] [rbp+18h]

  v165 = a3;
  v4 = a2;
  *(_QWORD *)&Size[1] = a2;
  v5 = a1;
  *(_QWORD *)v135 = a1;
  v147 = a1;
  v154 = a2;
  v6.QuadPart = a2;
  v140.QuadPart = a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Bcb = 0LL;
  Size[0] = 0;
  v7 = 0LL;
  P = 0LL;
  v125 = 0LL;
  v136 = 0LL;
  v121 = 0;
  v118 = 0;
  v8 = 0;
  v120 = 0;
  v9 = 0;
  if ( (*(_DWORD *)(a2 + 5524) & 1) != 0 && (a3 & 1) == 0 )
  {
    v115 = KeAreAllApcsDisabled();
    LOBYTE(a3) = v165;
    if ( !v115 )
      v9 = 1;
  }
  v10 = v9 | a3 & 2;
  if ( (a3 & 4) != 0 && *(_QWORD *)(v4 + 8144) && ((*(_DWORD *)(v4 + 8164) & 2) != 0 || *(_DWORD *)(v4 + 8136) == 1) )
    v11 = 4;
  else
    v11 = 0;
  if ( !(v11 & 8 | v9 & 8 | ~(_BYTE)a3 & 8) || v11 & 2 | v9 & 2 | a3 & 2 )
    v12 = 0;
  else
    v12 = 32;
  v13 = v12 | v11 | v10 | a3 & 0x10 | ~(_BYTE)a3 & 8;
  v119 = v13;
  v117 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v16 = a4;
  if ( a4 == 7 )
  {
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0
      || (LOBYTE(v14.LowPart) = 1,
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireSharedVcb)(v5, v4, (LARGE_INTEGER)v14.QuadPart),
          v118 = 1,
          (*(_DWORD *)(v4 + 4) & 1) == 0) )
    {
      v78 = 1;
      v13 |= 0x40u;
      v117 = v13;
      goto LABEL_232;
    }
    v16 = 7;
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
    v13 |= 0x80u;
    v119 = v13;
    v117 = v13;
    v16 = a4;
  }
  if ( v16 == 7 )
  {
    v145 = MEMORY[0xFFFFF78000000014];
    if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(v4 + 1376) )
    {
      v78 = 128;
      v13 = v117 | 0x40;
      v117 |= 0x40u;
      v7 = v125;
      goto LABEL_232;
    }
    v13 = v117;
    if ( (*(_DWORD *)(v4 + 4) & 0x80u) == 0 )
    {
      v8 = 0;
    }
    else
    {
      v13 = v117 & 0xDD | 2;
      v117 = v13;
      v8 = 64;
      v120 = 64;
    }
    v119 = v13;
    P = v125;
  }
  *(_DWORD *)(v4 + 5524) |= 4u;
  if ( (v13 & 0x16) != 0 || (v127[0] = 0, *(__int64 *)(v4 + 1504) >= 1024) )
  {
LABEL_15:
    if ( (v13 & 0x20) == 0 )
    {
      *(_QWORD *)(v4 + 1360) = (qword_140099F58 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
      *(_QWORD *)(v4 + 1368) = 0LL;
      v17 = word_140099F70;
      v142 = word_140099F70;
      v18 = *(_QWORD *)(v4 + 528);
      if ( v18 )
        NtfsReinitializeCachedRunsInTier(v5, v18, (unsigned __int16)word_140099F70);
      v19 = *(_QWORD *)(v4 + 536);
      if ( v19 )
        NtfsReinitializeCachedRunsInTier(v5, v19, v17);
      if ( (unsigned __int8)NtfsRestoreCachedRunsOnKsr(v5, v4, &v136) )
      {
        v78 = v8 | 2;
        v7 = P;
        goto LABEL_232;
      }
      if ( (unsigned __int8)NtfsShouldLimitCachedRunsInsert(v4, a4) )
      {
        v121 = 1;
        NtfsLimitCachedRunsBinTarget(v20, v4, (unsigned __int16)word_140099F7C);
      }
    }
    v136 = 0LL;
    *(_DWORD *)(v5 + 16) |= 0x800u;
    *(_DWORD *)(v5 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v22 = 0LL;
    v146 = 0LL;
    while ( 1 )
    {
      if ( v22 >= *(_QWORD *)(v4 + 296) )
      {
        v78 = v8 | 0x10;
        v7 = P;
        goto LABEL_232;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v22 % (SizeOfBitMap << 8)) )
      {
        if ( (unsigned __int8)NtfsAcquirePagingShared(v5, *(_QWORD *)(v4 + 72), 0, 0LL) )
        {
          NtfsPerformPrefetch(
            *(_FILE_OBJECT **)(*(_QWORD *)(v4 + 72) + 280LL),
            (v22 / BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          NtfsReleasePagingResourcePriv(v80, *(_QWORD *)(v4 + 72));
        }
      }
      v149 = 0LL;
      v23 = v22 & 0xFFFFFFFFFFFF8000uLL;
      v24 = *(_QWORD *)(v4 + 296);
      if ( v24 - v23 < 0x8000 )
        v25 = v24 - v23;
      else
        v25 = 0x8000;
      v26 = (v25 + 7) >> 3;
      FileOffset.QuadPart = v23 >> 3;
      v27 = *(_QWORD *)(v6.QuadPart + 72);
      if ( v23 >> 3 < 0 || (v23 >> 3) + v26 > *(_QWORD *)(v27 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          v5,
          2,
          328988,
          v15,
          (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          *(_QWORD *)(v27 + 184),
          0);
        NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x5051Cu);
        NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(v27 + 184) + 8, *(_QWORD *)(v27 + 184), 328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v27 + 280), &FileOffset, v26, 1u, &Bcb, &v149) )
        NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 329015LL);
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v149, v25);
      if ( (v13 & 2) != 0 )
      {
        v29 = RtlNumberOfClearBits(&BitMapHeader);
        v136 += v29;
      }
      if ( (v13 & 4) != 0 )
      {
        v81 = 0;
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v81);
          v83 = SetBits;
          if ( SetBits == -1 || SetBits < v81 )
            break;
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v81 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v83 )
            v81 = BitMapHeader.SizeOfBitMap;
          v85 = v81 - v83;
          v86 = (v23 + v83) << *(_BYTE *)(*(_QWORD *)&Size[1] + 488LL);
          v87 = *(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL);
          v88 = v86 >= v87
              ? (*(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL) != 0LL)
              + (unsigned int)((v86 - v87) / *(_QWORD *)(*(_QWORD *)&Size[1] + 8152LL))
              : 0;
          v89 = v86 + v85 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)&Size[1] + 356LL) - 1;
          v90 = v89 >= v87
              ? (*(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL) != 0LL)
              + (unsigned int)((v89 - v87) / *(_QWORD *)(*(_QWORD *)&Size[1] + 8152LL))
              : 0;
          if ( RtlAreBitsSet((PRTL_BITMAP)(*(_QWORD *)&Size[1] + 8136LL), v88, v90 - v88 + 1) )
          {
            v4 = *(_QWORD *)&Size[1];
            v5 = *(_QWORD *)v135;
          }
          else
          {
            v5 = *(_QWORD *)v135;
            v91 = NtfsSetTPMap(*(__int64 *)v135, v23 + v83, v85, 1);
            if ( v91 >= 0 )
            {
              v92 = 1;
            }
            else
            {
              v92 = 0;
              if ( v91 == -1073741697 )
              {
                v120 |= 8u;
                v119 &= ~4u;
                v117 = v119;
              }
              else
              {
                v120 |= 4u;
              }
            }
            v4 = *(_QWORD *)&Size[1];
            NtfsSendTPMapBitNotSetEvent(v5, Size[1], v23 + v83, v23 + v81 - 1, v92);
          }
        }
        while ( v81 < BitMapHeader.SizeOfBitMap );
      }
      v30 = *(_QWORD *)(v5 + 96);
      if ( NtfsTrimListLengthThreshold )
      {
        v75 = *(_DWORD *)(v30 + 1512);
        if ( v75 > NtfsTrimListLengthThreshold && (*(_BYTE *)(v5 + 28) != 13 || *(_BYTE *)(v5 + 29) == 2) )
        {
          if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v28, &delnotify_c2947, v30, v75);
          }
          v76 = v5;
          if ( v5 != *(_QWORD *)(v5 + 136) )
            v76 = *(_QWORD *)(v5 + 136);
          *(_DWORD *)(v76 + 16) |= 0x20000u;
          NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 3738522LL);
        }
      }
      v31 = 0;
      if ( !v23
        && !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488)) )
      {
        memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
        BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
        RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488));
        v31 = 1;
      }
      if ( (*(_DWORD *)(v5 + 16) & 0x80u) != 0 )
      {
        v95 = v23 + BitMapHeader.SizeOfBitMap - 1;
        if ( v31 )
        {
          NtfsAddTPUnMappedClusters(v5, &BitMapHeader, v23, v95);
        }
        else if ( NtfsAddTPUnMappedClusters(v5, 0LL, v23, v95) )
        {
          memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
          NtfsAddTPUnMappedClusters(v5, &BitMapHeader, v23, v95);
        }
      }
      for ( i = *(__int64 **)(v4 + 1608); i != (__int64 *)(v4 + 1608); i = (__int64 *)*i )
      {
        if ( i[6] )
          NtfsSetOrClearBitsUsingBaseMcb(v5, v4, v23, &BitMapHeader, (PBASE_MCB)(i + 2), Buffer);
      }
      if ( *(_QWORD *)(v4 + 1888) )
        NtfsSetOrClearBitsUsingBaseMcb(v5, v4, v23, &BitMapHeader, (PBASE_MCB)(v4 + 1864), Buffer);
      v13 = v119;
      if ( (v119 & 1) != 0 )
        break;
LABEL_46:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      v134 = ClearRuns;
      if ( ClearRuns )
      {
        LODWORD(v34) = 0;
        v139 = 0;
        v15 = 0;
        if ( v121 )
          v15 = 4;
        v139 = v15;
        for ( j = 0; ; ++j )
        {
          v128 = j;
          if ( j >= ClearRuns )
            break;
          NumberOfBits = RunArray[j].NumberOfBits;
          StartingIndex = RunArray[j].StartingIndex;
          v144 = 0LL;
          v152 = 0LL;
          v38 = NumberOfBits * *(unsigned int *)(v4 + 356);
          v141 = v38;
          v39 = v146 + StartingIndex;
          if ( v39 )
          {
            v40 = *(_QWORD *)(v4 + 5368);
            if ( v40 >= *(_QWORD *)(v4 + 296) )
              v40 = *(_QWORD *)(v4 + 296);
            if ( v39 < v40 )
            {
              if ( v39 + NumberOfBits > v40 )
                NumberOfBits = v40 - v39;
              v41 = (v15 & 4) != 0;
              v143 = 0LL;
              v150 = 0LL;
              v151 = 0LL;
              if ( NumberOfBits )
              {
                v42 = *(_QWORD **)(v4 + 512);
LABEL_59:
                if ( v42 != (_QWORD *)(v4 + 512) )
                {
                  v43 = v42 - 1;
                  v44 = 0LL;
                  v143 = 0LL;
                  while ( 1 )
                  {
                    v45 = v39 + NumberOfBits - 1;
                    v46 = 0;
                    v123 = 0;
                    v161 = 0LL;
                    v47 = -1LL;
                    v150 = -1LL;
                    v151 = 0LL;
                    if ( v42 != (_QWORD *)8 && v43[4] )
                    {
                      v48 = v44;
                      if ( !v44 )
                        v48 = v43 + 9;
                      while ( 1 )
                      {
                        v48 = (_QWORD *)*v48;
                        if ( v48 == v43 + 9 )
                          break;
                        if ( v48[4] )
                        {
                          v49 = v48[2];
                          if ( v45 >= v49 )
                          {
                            v50 = v48[3];
                            if ( v39 <= v50 )
                            {
                              if ( (_QWORD *)*v48 != v43 + 9 )
                              {
                                v46 = v45 > v50;
                                v123 = v45 > v50;
                              }
                              v47 = v39;
                              if ( v39 < v49 )
                                v47 = v49;
                              v51 = v39 + NumberOfBits - 1;
                              if ( v45 > v50 )
                                v51 = v50;
                              v150 = v47;
                              v34 = v51 - v47 + 1;
                              v151 = v34;
                              v143 = v48;
                              v44 = v48;
                              break;
                            }
                          }
                        }
                      }
                    }
                    if ( v47 == -1 )
                    {
LABEL_79:
                      v42 = (_QWORD *)*v42;
                      LODWORD(v34) = 0;
                      v4 = *(_QWORD *)&Size[1];
                      goto LABEL_59;
                    }
                    if ( !(unsigned __int8)NtfsInsertCachedRunInTier(v135[0], (int)v42 - 8, v47, v34, v41) )
                      break;
                    LODWORD(v34) = 0;
                    if ( !v46 )
                      goto LABEL_79;
                  }
                  LODWORD(v34) = 0;
                  v4 = *(_QWORD *)&Size[1];
                }
                v38 = v141;
              }
            }
            v65 = 0;
            v66 = *(_QWORD **)(v4 + 512);
            while ( v66 != (_QWORD *)(v4 + 512) )
            {
              v67 = v66 - 1;
              v68 = 0LL;
              v144 = 0LL;
              do
              {
                v69 = v39 + v38 - 1;
                v70 = 0;
                v124 = 0;
                v162 = 0LL;
                v71 = -1LL;
                v152 = -1LL;
                if ( v66 != (_QWORD *)8 && v67[4] && v38 )
                {
                  v72 = v68;
                  if ( !v68 )
                    v72 = v67 + 9;
                  while ( 1 )
                  {
                    v72 = (_QWORD *)*v72;
                    if ( v72 == v67 + 9 )
                      break;
                    if ( v72[4] )
                    {
                      v73 = v72[2];
                      if ( v69 >= v73 )
                      {
                        v74 = v72[3];
                        if ( v39 <= v74 )
                        {
                          if ( (_QWORD *)*v72 != v67 + 9 )
                          {
                            v70 = v69 > v74;
                            v124 = v69 > v74;
                          }
                          v71 = v39;
                          if ( v39 < v73 )
                            v71 = v73;
                          v152 = v71;
                          v144 = v72;
                          v68 = v72;
                          break;
                        }
                      }
                    }
                  }
                  v38 = v141;
                  LODWORD(v34) = 0;
                }
                if ( v71 == -1 )
                  break;
                v65 |= *((unsigned __int16 *)v67 + 74)
                     + *((unsigned __int16 *)v67 + 76)
                     - *((unsigned __int16 *)v67 + 75) > 0;
              }
              while ( v70 );
              v66 = (_QWORD *)*v66;
              v4 = *(_QWORD *)&Size[1];
            }
            j = v128;
            ClearRuns = v134;
            v15 = v139;
          }
          else
          {
            v79 = *(_QWORD *)v135;
            if ( *(_QWORD *)v135 )
            {
              v160 = 0xCE000422EELL;
              NtfsAttachCorruptionSimple(*(__int64 *)v135, 1u, 0x802u, 271086, 0);
              NtfsAttachRepairInfoPriv(v79, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v79, 0xC0000032, 0x422EEu);
              NtfsRaiseStatusInternal(v79, -1073741774, 0, 0, 271086LL);
            }
          }
        }
        v5 = *(_QWORD *)v135;
        v13 = v119;
      }
      if ( (v13 & 0x20) != 0
        && (NtfsHasResourceWaiters(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL))
         || (v118 & 1) != 0
         && (ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 2160)) || ExGetSharedWaiterCount((PERESOURCE)(v4 + 2160)))) )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
        v77 = v13 & 0x7F;
        if ( (v118 & 1) != 0 )
        {
          NtfsReleaseVcb(v5, v4);
          LOBYTE(v93) = 1;
          NtfsAcquireSharedVcb(v5, v4, v93);
          v118 = v118 & 0xFE | 1;
          if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
          {
            v78 = v120 | 1;
            v13 = v77 | 0x40;
            v117 = v13;
            v6 = v140;
            v7 = P;
            goto LABEL_232;
          }
        }
        NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
        v117 = v77 | 0x80;
        v145 = MEMORY[0xFFFFF78000000014];
        if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(v4 + 1376) )
        {
          v78 = v120 | 0x80;
          v13 = v77 | 0xC0;
          v117 |= 0x40u;
          v7 = v125;
          v6 = v140;
          goto LABEL_232;
        }
        P = v125;
        v13 = v77 | 0x80;
        v119 = v117;
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v22 = BitMapHeader.SizeOfBitMap + v146;
      v146 = v22;
      v6 = v140;
      v8 = v120;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(v4 + 356);
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v23;
    OutputBuffer = P;
    if ( P )
    {
      if ( 4 * (unsigned __int64)(unsigned int)(8 * Size[0]) >= BitMapHeader.SizeOfBitMap )
        goto LABEL_82;
      ExFreePoolWithTag(P, 0);
      v125 = 0LL;
    }
    Size[0] = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
    OutputBuffer = ExAllocatePoolWithTag((POOL_TYPE)512, Size[0], 0x4256744Eu);
    P = OutputBuffer;
    v159 = OutputBuffer;
    v125 = OutputBuffer;
LABEL_82:
    if ( OutputBuffer )
    {
      v138 = 0;
      v53 = Size[0];
      memset(OutputBuffer, 0, Size[0]);
      v54 = *(_DEVICE_OBJECT **)(v4 + 224);
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0LL;
      v137 = 0;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v55 = IoBuildDeviceIoControlRequest(
              0x564052u,
              v54,
              &InputBuffer,
              0x10u,
              OutputBuffer,
              v53,
              0,
              &Event,
              &IoStatusBlock);
      v56 = v55;
      if ( !v55 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x121383u);
        NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1184643LL);
      }
      *(_BYTE *)(*((_QWORD *)v55 + 23) - 70LL) = *(_BYTE *)(*((_QWORD *)v55 + 23) - 70LL);
      v57 = NtfsCallStorageDriver(v5, v54, v55, *(_QWORD *)(v5 + 96), 0LL, 0LL, &v137);
      v58 = v57;
      if ( v57 < 0 )
      {
        *((_DWORD *)v56 + 12) = v57;
        IofCompleteRequest(v56, 1);
        if ( NtfsStatusDebugFlags
          && v58 < 0xFFFFFFED
          && v58 != -1073741802
          && v58 != -1073741807
          && v58 + 2147483643 > 1
          && v58 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v5, v58, 0x1213A0u);
        }
        NtfsRaiseStatusInternal(v5, v58, 0, 0, 1184672LL);
      }
      Status = v137;
      if ( v137 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status )
      {
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v5, Status, 0x1213B2u);
        }
        v13 = v117;
        OutputBuffer = v125;
        v119 = v117;
        P = v125;
      }
      v138 = Status;
      if ( Status < 0 )
      {
        v13 &= ~1u;
        v119 = v13;
        v117 = v13;
        *(_DWORD *)(v4 + 5524) &= ~1u;
      }
      else
      {
        *(&v148.SizeOfBitMap + 1) = 0;
        v129 = 0;
        v60 = BitMapHeader.SizeOfBitMap >> 5;
        v61 = BitMapHeader.SizeOfBitMap >> 5;
        v148.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v62 = (PULONG)OutputBuffer;
        v148.Buffer = (PULONG)OutputBuffer;
        for ( k = 0; ; ++k )
        {
          v129 = k;
          if ( k >= v60 )
            break;
          v62[k] |= BitMapHeader.Buffer[k];
          v62 = v148.Buffer;
        }
        for ( m = 32 * v61; ; ++m )
        {
          v129 = m;
          if ( m >= BitMapHeader.SizeOfBitMap )
            break;
          if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
            RtlSetBit(&v148, m);
        }
        BitMapHeader.Buffer = (PULONG)OutputBuffer;
      }
    }
    goto LABEL_46;
  }
  for ( n = *(__int64 **)(v4 + 512); ; n = (__int64 *)*n )
  {
    v155 = n;
    if ( n == (__int64 *)(v4 + 512) )
      goto LABEL_15;
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength((int)n + 80, n[16], 0, 0, 1, (__int64)v127)
      || v127[0] < *((_WORD *)n + 71) && *(_WORD *)(n[12] + 2LL * v127[0]) != 0xFFFF )
    {
      break;
    }
  }
  v78 = v8 | 1;
  v13 |= 0x40u;
  v117 = v13;
  v7 = P;
LABEL_232:
  v140 = KeQueryPerformanceCounter(0LL);
  v96 = 1000000 * (v140.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
  v134 = v96;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    NtfsPostScanBitmapEvent(v5, v96, v165, a4, v78);
  if ( (v13 & 0x40) == 0 )
  {
    *(_QWORD *)(v4 + 1504) = 0LL;
    v97 = *(_QWORD *)(v4 + 536);
    if ( v97 )
      *(_QWORD *)(v97 + 136) = 0LL;
    v98 = *(_QWORD *)(v4 + 528);
    if ( v98 )
      *(_QWORD *)(v98 + 136) = 0LL;
    if ( (v13 & 2) != 0 )
    {
      v99 = v136;
      *(_QWORD *)(v4 + 304) = v136;
      v100 = *(_QWORD *)(v4 + 8296);
      if ( v100 > v99 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8296), v99, v100);
        v105 = *(_QWORD *)(v4 + 304) - (*(_QWORD *)(v4 + 328) + *(_QWORD *)(v4 + 6368) + (*(__int64 *)(v4 + 328) >> 8));
        if ( v105 <= 0 )
          v105 = 0LL;
        do
        {
          v106 = *(_QWORD *)(v4 + 8344);
          v107 = v106;
          if ( v105 < v106 )
            v107 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v105, v106);
        }
        while ( v107 != v106 );
        do
        {
          v108 = *(_QWORD *)(v4 + 8352);
          v109 = v108;
          if ( v105 > v108 )
            v109 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v105, v108);
        }
        while ( v109 != v108 );
        v7 = v125;
        v13 = v117;
      }
      v101 = *(_QWORD *)(v4 + 8304);
      v102 = *(_QWORD *)(v4 + 304);
      if ( v101 < v102 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8304), v102, v101);
        v110 = *(_QWORD *)(v4 + 304) - (*(_QWORD *)(v4 + 328) + *(_QWORD *)(v4 + 6368) + (*(__int64 *)(v4 + 328) >> 8));
        if ( v110 <= 0 )
          v110 = 0LL;
        do
        {
          v111 = *(_QWORD *)(v4 + 8344);
          v112 = v111;
          if ( v110 < v111 )
            v112 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v110, v111);
        }
        while ( v112 != v111 );
        do
        {
          v113 = *(_QWORD *)(v4 + 8352);
          v114 = v113;
          if ( v110 > v113 )
            v114 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v110, v113);
        }
        while ( v114 != v113 );
        v7 = v125;
        v13 = v117;
      }
    }
    ClearFlagInterlocked((unsigned int *)(v4 + 4), 128);
  }
  v103 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  v104 = *(_DWORD *)(v5 + 16);
  if ( (v104 & 0x800) != 0 )
    *(_DWORD *)(v5 + 16) = v104 & 0xFFFFF7FF;
  if ( v121 )
  {
    *(_QWORD *)(v6.QuadPart + 1376) = 0LL;
    *(_DWORD *)(v4 + 5524) = *(_DWORD *)(v6.QuadPart + 5524) & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget(v103, v4, 0xFFFFLL);
  }
  else
  {
    *(_QWORD *)(v6.QuadPart + 1376) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v6.QuadPart + 5524) &= 0xFFFFFFF9;
    v13 = v117;
  }
  if ( v13 < 0 )
    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  if ( (v118 & 1) != 0 )
    NtfsReleaseVcb(v5, v4);
}
