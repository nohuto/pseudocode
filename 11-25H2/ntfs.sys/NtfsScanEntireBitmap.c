/*
 * XREFs of NtfsScanEntireBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsBackgroundBitmapScanWorker
 *     NtfsChangeVolumeSize
 *     NtfsDeallocateClusters
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetVolumeData
 *     NtfsInitializeClusterAllocation
 *     NtfsSetDaxAllocAlignmentHint
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAddTPUnMappedClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCallStorageDriver
 *     NtfsHasResourceWaiters
 *     NtfsInsertCachedRunInTier
 *     NtfsLimitCachedRunsBinTarget
 *     NtfsPerformPrefetch
 *     NtfsPositionCachedLcnByLength
 *     NtfsPostScanBitmapEvent
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeCachedRunsInTier
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsSetTPMap
 *     NtfsShouldLimitCachedRunsInsert
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsScanEntireBitmap(__int64 **a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r15
  __int64 **v5; // r12
  LARGE_INTEGER v6; // rdi
  PVOID v7; // rbx
  int v8; // r14d
  bool v9; // al
  char v10; // cl
  char v11; // dl
  char v12; // al
  char v13; // si
  LARGE_INTEGER v14; // r9
  int v15; // eax
  unsigned __int16 v16; // bx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG SizeOfBitMap; // ecx
  __int64 v21; // rbx
  signed __int64 v22; // r14
  __int64 v23; // rbx
  ULONG v24; // ebx
  ULONG v25; // r8d
  __int64 v26; // rdi
  __int64 v27; // rcx
  ULONG v28; // eax
  __int64 v29; // r8
  char v30; // di
  __int64 *i; // rbx
  ULONG ClearRuns; // edx
  __int64 v33; // r10
  unsigned __int16 j; // cx
  __int64 NumberOfBits; // r12
  __int64 StartingIndex; // rbx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rcx
  char v40; // r14
  _QWORD *v41; // rsi
  _QWORD *v42; // rdi
  _QWORD *v43; // r15
  __int64 v44; // r11
  bool v45; // r13
  __int64 v46; // r8
  _QWORD *v47; // rax
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r10
  PVOID PoolWithTag; // r14
  ULONG v52; // ebx
  _DEVICE_OBJECT *v53; // rdi
  PIRP v54; // rax
  _IRP *v55; // rbx
  int v56; // eax
  unsigned int v57; // edi
  NTSTATUS Status; // ebx
  ULONG v59; // r10d
  ULONG v60; // ebx
  PULONG v61; // r8
  ULONG k; // eax
  unsigned int m; // ebx
  char v64; // si
  _QWORD *v65; // r9
  _QWORD *v66; // rdx
  _QWORD *v67; // rdi
  __int64 v68; // r15
  bool v69; // r14
  __int64 v70; // rcx
  _QWORD *v71; // rax
  __int64 v72; // r8
  __int64 v73; // r11
  unsigned int v74; // r9d
  __int64 **v75; // rcx
  char v76; // si
  int v77; // r14d
  _LIST_ENTRY *v78; // rbx
  __int64 v79; // rcx
  ULONG v80; // ebx
  ULONG SetBits; // eax
  __int64 v82; // rdi
  ULONG ClearBits; // eax
  unsigned int v84; // r15d
  unsigned __int64 v85; // r9
  unsigned __int64 v86; // r8
  ULONG v87; // r10d
  unsigned __int64 v88; // rax
  unsigned int v89; // eax
  int v90; // eax
  char v91; // dl
  __int64 v92; // r9
  __int64 *n; // rbx
  __int64 v94; // rbx
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  signed __int64 v98; // rcx
  signed __int64 v99; // rax
  signed __int64 v100; // rax
  signed __int64 v101; // rcx
  PVOID v102; // rcx
  int v103; // eax
  signed __int64 v104; // rcx
  signed __int64 v105; // rdx
  signed __int64 v106; // rax
  signed __int64 v107; // rdx
  signed __int64 v108; // rax
  signed __int64 v109; // rcx
  signed __int64 v110; // rdx
  signed __int64 v111; // rax
  signed __int64 v112; // rdx
  signed __int64 v113; // rax
  BOOLEAN v114; // al
  PVOID OutputBuffer; // [rsp+78h] [rbp-3F8h]
  ULONG Buffer; // [rsp+80h] [rbp-3F0h]
  char v117; // [rsp+A8h] [rbp-3C8h]
  char v118; // [rsp+A9h] [rbp-3C7h]
  char v119; // [rsp+ACh] [rbp-3C4h]
  int v120; // [rsp+B0h] [rbp-3C0h]
  char v121; // [rsp+B4h] [rbp-3BCh]
  RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-3B8h] BYREF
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
  __int64 **v135; // [rsp+110h] [rbp-360h]
  signed __int64 v136; // [rsp+118h] [rbp-358h] BYREF
  NTSTATUS v137; // [rsp+120h] [rbp-350h] BYREF
  NTSTATUS v138; // [rsp+124h] [rbp-34Ch]
  ULONG LowPart; // [rsp+128h] [rbp-348h]
  LARGE_INTEGER v140; // [rsp+130h] [rbp-340h]
  __int64 v141; // [rsp+138h] [rbp-338h]
  __int16 v142; // [rsp+140h] [rbp-330h]
  _QWORD *v143; // [rsp+148h] [rbp-328h]
  _QWORD *v144; // [rsp+150h] [rbp-320h]
  __int64 v145; // [rsp+158h] [rbp-318h]
  __int64 v146; // [rsp+160h] [rbp-310h]
  __int64 **v147; // [rsp+168h] [rbp-308h]
  RTL_BITMAP v148; // [rsp+178h] [rbp-2F8h] BYREF
  PVOID v149; // [rsp+188h] [rbp-2E8h] BYREF
  __int64 v150; // [rsp+190h] [rbp-2E0h]
  __int64 v151; // [rsp+198h] [rbp-2D8h]
  __int64 v152; // [rsp+1A0h] [rbp-2D0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1A8h] [rbp-2C8h]
  __int64 v154; // [rsp+1B0h] [rbp-2C0h]
  __int64 *v155; // [rsp+1B8h] [rbp-2B8h]
  LARGE_INTEGER FileOffset; // [rsp+1C0h] [rbp-2B0h] BYREF
  _KEVENT Event; // [rsp+1C8h] [rbp-2A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1E0h] [rbp-290h] BYREF
  PVOID v159; // [rsp+1F0h] [rbp-280h]
  __int64 v160; // [rsp+200h] [rbp-270h]
  __int64 v161; // [rsp+208h] [rbp-268h]
  __int64 v162; // [rsp+210h] [rbp-260h]
  __int128 InputBuffer; // [rsp+218h] [rbp-258h] BYREF
  RTL_BITMAP_RUN RunArray[62]; // [rsp+228h] [rbp-248h] BYREF
  int v165; // [rsp+488h] [rbp+18h]

  v165 = a3;
  v4 = a2;
  *(_QWORD *)&Size[1] = a2;
  v5 = a1;
  v135 = a1;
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
    v114 = KeAreAllApcsDisabled();
    LOBYTE(a3) = v165;
    if ( !v114 )
    {
      v9 = 1;
    }
  }
  v10 = v9 | a3 & 2;
  if ( (a3 & 4) != 0 && *(_QWORD *)(v4 + 8144) && ((*(_DWORD *)(v4 + 8164) & 2) != 0 || *(_DWORD *)(v4 + 8136) == 1) )
  {
    v11 = 4;
  }
  else
  {
    v11 = 0;
  }
  if ( !(v11 & 8 | v9 & 8 | ~(_BYTE)a3 & 8) || v11 & 2 | v9 & 2 | a3 & 2 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 32;
  }
  v13 = v12 | v11 | v10 | a3 & 0x10 | ~(_BYTE)a3 & 8;
  v119 = v13;
  v117 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v15 = a4;
  if ( a4 == 7 )
  {
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0
      || (NtfsAcquireSharedVcb((__int64)v5, v4, 1), v118 = 1, (*(_DWORD *)(v4 + 4) & 1) == 0) )
    {
      v77 = 1;
      v13 |= 0x40u;
      v117 = v13;
      goto LABEL_232;
    }
    v15 = 7;
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0LL);
    v13 |= 0x80u;
    v119 = v13;
    v117 = v13;
    v15 = a4;
  }
  if ( v15 == 7 )
  {
    v145 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(v4 + 1376) )
    {
      v77 = 128;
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
      *(_QWORD *)(v4 + 1360) = (qword_140099F18 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
      *(_QWORD *)(v4 + 1368) = 0LL;
      v16 = word_140099F30;
      v142 = word_140099F30;
      v17 = *(_QWORD *)(v4 + 528);
      if ( v17 )
      {
        NtfsReinitializeCachedRunsInTier((__int64)v5, v17, word_140099F30);
      }
      v18 = *(_QWORD *)(v4 + 536);
      if ( v18 )
      {
        NtfsReinitializeCachedRunsInTier((__int64)v5, v18, v16);
      }
      if ( NtfsRestoreCachedRunsOnKsr((__int64)v5, v4, &v136) )
      {
        v77 = v8 | 2;
        v7 = P;
        goto LABEL_232;
      }
      if ( NtfsShouldLimitCachedRunsInsert(v4, a4) )
      {
        v121 = 1;
        NtfsLimitCachedRunsBinTarget(v19, v4, word_140099F3C);
      }
    }
    v136 = 0LL;
    *((_DWORD *)v5 + 4) |= 0x800u;
    *((_DWORD *)v5 + 1) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v21 = 0LL;
    v146 = 0LL;
    while ( 1 )
    {
      if ( v21 >= *(_QWORD *)(v4 + 296) )
      {
        v77 = v8 | 0x10;
        v7 = P;
        goto LABEL_232;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v21 % (SizeOfBitMap << 8)) )
      {
        if ( (unsigned __int8)NtfsAcquirePagingShared((__int64)v5, *(_QWORD *)(v4 + 72), 0, 0LL) )
        {
          NtfsPerformPrefetch(
            *(PFILE_OBJECT *)(*(_QWORD *)(v4 + 72) + 280LL),
            (v21 / BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          NtfsReleasePagingResourcePriv(v79, *(_QWORD *)(v4 + 72));
        }
      }
      v149 = 0LL;
      v22 = v21 & 0xFFFFFFFFFFFF8000uLL;
      v23 = *(_QWORD *)(v4 + 296);
      if ( v23 - v22 < 0x8000 )
      {
        v24 = v23 - v22;
      }
      else
      {
        v24 = 0x8000;
      }
      v25 = (v24 + 7) >> 3;
      FileOffset.QuadPart = v22 >> 3;
      v26 = *(_QWORD *)(v6.QuadPart + 72);
      if ( v22 >> 3 < 0 || (v22 >> 3) + v25 > *(_QWORD *)(v26 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)v5,
          2,
          0x620005051CLL,
          v14.QuadPart,
          (_DWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
          *(_QWORD *)(v26 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x5051Cu);
        }
        NtfsRaiseStatusInternal((_DWORD)v5, -1073741566, *(_QWORD *)(v26 + 184) + 8, *(_QWORD *)(v26 + 184), 328988LL);
        __debugbreak();
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v25, 1u, &Bcb, &v149) )
      {
        NtfsRaiseStatusInternal((_DWORD)v5, -1073741608, 0, 0, 329015LL);
        __debugbreak();
      }
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v149, v24);
      if ( (v13 & 2) != 0 )
      {
        v28 = RtlNumberOfClearBits(&BitMapHeader);
        v136 += v28;
      }
      if ( (v13 & 4) != 0 )
      {
        v80 = 0;
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v80);
          v82 = SetBits;
          if ( SetBits == -1 || SetBits < v80 )
          {
            break;
          }
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v80 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v82 )
          {
            v80 = BitMapHeader.SizeOfBitMap;
          }
          v84 = v80 - v82;
          v85 = (v22 + v82) << *(_BYTE *)(*(_QWORD *)&Size[1] + 488LL);
          v86 = *(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL);
          v87 = v85 >= v86
              ? (*(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL) != 0LL)
              + (unsigned int)((v85 - v86) / *(_QWORD *)(*(_QWORD *)&Size[1] + 8152LL))
              : 0;
          v88 = v85 + v84 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)&Size[1] + 356LL) - 1;
          v89 = v88 >= v86
              ? (*(_QWORD *)(*(_QWORD *)&Size[1] + 8184LL) != 0LL)
              + (unsigned int)((v88 - v86) / *(_QWORD *)(*(_QWORD *)&Size[1] + 8152LL))
              : 0;
          if ( RtlAreBitsSet((PRTL_BITMAP)(*(_QWORD *)&Size[1] + 8136LL), v87, v89 - v87 + 1) )
          {
            v4 = *(_QWORD *)&Size[1];
            v5 = v135;
          }
          else
          {
            v5 = v135;
            v90 = NtfsSetTPMap((__int64)v135, v22 + v82, v84, 1);
            if ( v90 >= 0 )
            {
              v91 = 1;
            }
            else
            {
              v91 = 0;
              if ( v90 == -1073741697 )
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
            v92 = v82 - 1 + v22 + v84;
            LOBYTE(OutputBuffer) = v91;
            v4 = *(_QWORD *)&Size[1];
            NtfsSendTPMapBitNotSetEvent((__int64)v5, *(__int64 *)&Size[1], v22 + v82, v92, OutputBuffer);
          }
        }
        while ( v80 < BitMapHeader.SizeOfBitMap );
      }
      v29 = (__int64)v5[12];
      if ( NtfsTrimListLengthThreshold )
      {
        v74 = *(_DWORD *)(v29 + 1512);
        if ( v74 > NtfsTrimListLengthThreshold && (*((_BYTE *)v5 + 28) != 13 || *((_BYTE *)v5 + 29) == 2) )
        {
          if ( ((_DWORD)v5[2] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v27, &delnotify_c2947, v29, v74);
          }
          v75 = v5;
          if ( v5 != (__int64 **)v5[17] )
          {
            v75 = (__int64 **)v5[17];
          }
          *((_DWORD *)v75 + 4) |= 0x20000u;
          NtfsRaiseStatusInternal((_DWORD)v5, -1073741608, 0, 0, 3738522LL);
          __debugbreak();
        }
      }
      v30 = 0;
      if ( !v22
        && !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488)) )
      {
        memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
        BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
        RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488));
        v30 = 1;
      }
      if ( (*((_DWORD *)v5 + 4) & 0x80u) != 0 )
      {
        v94 = v22 + BitMapHeader.SizeOfBitMap - 1;
        if ( v30 )
        {
          NtfsAddTPUnMappedClusters((__int64)v5, &BitMapHeader, v22, v94);
        }
        else if ( NtfsAddTPUnMappedClusters((__int64)v5, 0LL, v22, v94) )
        {
          memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
          NtfsAddTPUnMappedClusters((__int64)v5, &BitMapHeader, v22, v94);
        }
      }
      for ( i = *(__int64 **)(v4 + 1608); i != (__int64 *)(v4 + 1608); i = (__int64 *)*i )
      {
        if ( i[6] )
        {
          NtfsSetOrClearBitsUsingBaseMcb((__int64)v5, v4, v22, &BitMapHeader, (PBASE_MCB)(i + 2), Buffer);
        }
      }
      if ( *(_QWORD *)(v4 + 1888) )
      {
        NtfsSetOrClearBitsUsingBaseMcb((__int64)v5, v4, v22, &BitMapHeader, (PBASE_MCB)(v4 + 1864), Buffer);
      }
      v13 = v119;
      if ( (v119 & 1) != 0 )
      {
        break;
      }
LABEL_46:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      v134 = ClearRuns;
      if ( ClearRuns )
      {
        v33 = 0LL;
        LowPart = 0;
        v14.QuadPart = 0LL;
        if ( v121 )
        {
          v14.QuadPart = 4LL;
        }
        LowPart = v14.LowPart;
        for ( j = 0; ; ++j )
        {
          v128 = j;
          if ( j >= ClearRuns )
          {
            break;
          }
          NumberOfBits = RunArray[j].NumberOfBits;
          StartingIndex = RunArray[j].StartingIndex;
          v144 = 0LL;
          v152 = 0LL;
          v37 = NumberOfBits * *(unsigned int *)(v4 + 356);
          v141 = v37;
          v38 = v146 + StartingIndex;
          if ( v38 )
          {
            v39 = *(_QWORD *)(v4 + 5368);
            if ( v39 >= *(_QWORD *)(v4 + 296) )
            {
              v39 = *(_QWORD *)(v4 + 296);
            }
            if ( v38 < v39 )
            {
              if ( v38 + NumberOfBits > v39 )
              {
                NumberOfBits = v39 - v38;
              }
              v40 = (v14.LowPart & 4) != 0;
              v143 = 0LL;
              v150 = 0LL;
              v151 = 0LL;
              if ( NumberOfBits )
              {
                v41 = *(_QWORD **)(v4 + 512);
LABEL_59:
                if ( v41 != (_QWORD *)(v4 + 512) )
                {
                  v42 = v41 - 1;
                  v43 = 0LL;
                  v143 = 0LL;
                  while ( 1 )
                  {
                    v44 = v38 + NumberOfBits - 1;
                    v45 = 0;
                    v123 = 0;
                    v161 = 0LL;
                    v46 = -1LL;
                    v150 = -1LL;
                    v151 = 0LL;
                    if ( v41 != (_QWORD *)8 && v42[4] )
                    {
                      v47 = v43;
                      if ( !v43 )
                      {
                        v47 = v42 + 9;
                      }
                      while ( 1 )
                      {
                        v47 = (_QWORD *)*v47;
                        if ( v47 == v42 + 9 )
                        {
                          break;
                        }
                        if ( v47[4] )
                        {
                          v48 = v47[2];
                          if ( v44 >= v48 )
                          {
                            v49 = v47[3];
                            if ( v38 <= v49 )
                            {
                              if ( (_QWORD *)*v47 != v42 + 9 )
                              {
                                v45 = v44 > v49;
                                v123 = v44 > v49;
                              }
                              v46 = v38;
                              if ( v38 < v48 )
                              {
                                v46 = v48;
                              }
                              v50 = v38 + NumberOfBits - 1;
                              if ( v44 > v49 )
                              {
                                v50 = v49;
                              }
                              v150 = v46;
                              v33 = v50 - v46 + 1;
                              v151 = v33;
                              v143 = v47;
                              v43 = v47;
                              break;
                            }
                          }
                        }
                      }
                    }
                    if ( v46 == -1 )
                    {
LABEL_79:
                      v41 = (_QWORD *)*v41;
                      v33 = 0LL;
                      v4 = *(_QWORD *)&Size[1];
                      goto LABEL_59;
                    }
                    if ( !NtfsInsertCachedRunInTier(v135, (__int64)(v41 - 1), v46, v33, v40) )
                    {
                      break;
                    }
                    v33 = 0LL;
                    if ( !v45 )
                    {
                      goto LABEL_79;
                    }
                  }
                  v33 = 0LL;
                  v4 = *(_QWORD *)&Size[1];
                }
                v37 = v141;
              }
            }
            v64 = 0;
            v65 = *(_QWORD **)(v4 + 512);
            while ( v65 != (_QWORD *)(v4 + 512) )
            {
              v66 = v65 - 1;
              v67 = 0LL;
              v144 = 0LL;
              do
              {
                v68 = v38 + v37 - 1;
                v69 = 0;
                v124 = 0;
                v162 = 0LL;
                v70 = -1LL;
                v152 = -1LL;
                if ( v65 != (_QWORD *)8 && v66[4] && v37 )
                {
                  v71 = v67;
                  if ( !v67 )
                  {
                    v71 = v66 + 9;
                  }
                  while ( 1 )
                  {
                    v71 = (_QWORD *)*v71;
                    if ( v71 == v66 + 9 )
                    {
                      break;
                    }
                    if ( v71[4] )
                    {
                      v72 = v71[2];
                      if ( v68 >= v72 )
                      {
                        v73 = v71[3];
                        if ( v38 <= v73 )
                        {
                          if ( (_QWORD *)*v71 != v66 + 9 )
                          {
                            v69 = v68 > v73;
                            v124 = v68 > v73;
                          }
                          v70 = v38;
                          if ( v38 < v72 )
                          {
                            v70 = v72;
                          }
                          v152 = v70;
                          v144 = v71;
                          v67 = v71;
                          break;
                        }
                      }
                    }
                  }
                  v37 = v141;
                  v33 = 0LL;
                }
                if ( v70 == -1 )
                {
                  break;
                }
                v64 |= *((unsigned __int16 *)v66 + 74)
                     + *((unsigned __int16 *)v66 + 76)
                     - *((unsigned __int16 *)v66 + 75) > 0;
              }
              while ( v69 );
              v65 = (_QWORD *)*v65;
              v4 = *(_QWORD *)&Size[1];
            }
            j = v128;
            ClearRuns = v134;
            v14.QuadPart = LowPart;
          }
          else
          {
            v78 = (_LIST_ENTRY *)v135;
            if ( v135 )
            {
              v160 = 0xCE000422EELL;
              NtfsAttachCorruptionSimple((__int64)v135, 1u, 2050, 0xCE000422EELL, 0);
              NtfsAttachRepairInfoPriv((__int64)v78, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v78, 0xC0000032, 0x422EEu);
              }
              NtfsRaiseStatusInternal((_DWORD)v78, -1073741774, 0, 0, 271086LL);
              __debugbreak();
            }
          }
        }
        v5 = v135;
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
        NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
        v76 = v13 & 0x7F;
        if ( (v118 & 1) != 0 )
        {
          NtfsReleaseVcb((__int64)v5, v4);
          NtfsAcquireSharedVcb((__int64)v5, v4, 1);
          v118 = v118 & 0xFE | 1;
          if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
          {
            v77 = v120 | 1;
            v13 = v76 | 0x40;
            v117 = v13;
            v6 = v140;
            v7 = P;
            goto LABEL_232;
          }
        }
        NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0LL);
        v117 = v76 | 0x80;
        v145 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(v4 + 1376) )
        {
          v77 = v120 | 0x80;
          v13 = v76 | 0xC0;
          v117 |= 0x40u;
          v7 = v125;
          v6 = v140;
          goto LABEL_232;
        }
        P = v125;
        v13 = v76 | 0x80;
        v119 = v117;
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v21 = BitMapHeader.SizeOfBitMap + v146;
      v146 = v21;
      v6 = v140;
      v8 = v120;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(v4 + 356);
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v22;
    PoolWithTag = P;
    if ( P )
    {
      if ( 4 * (unsigned __int64)(unsigned int)(8 * Size[0]) >= BitMapHeader.SizeOfBitMap )
      {
        goto LABEL_82;
      }
      ExFreePoolWithTag(P, 0);
      v125 = 0LL;
    }
    Size[0] = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Size[0], 'BVtN');
    P = PoolWithTag;
    v159 = PoolWithTag;
    v125 = PoolWithTag;
LABEL_82:
    if ( PoolWithTag )
    {
      v138 = 0;
      v52 = Size[0];
      memset(PoolWithTag, 0, Size[0]);
      v53 = *(_DEVICE_OBJECT **)(v4 + 224);
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0LL;
      v137 = 0;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v54 = IoBuildDeviceIoControlRequest(
              0x564052u,
              v53,
              &InputBuffer,
              0x10u,
              PoolWithTag,
              v52,
              0,
              &Event,
              &IoStatusBlock);
      v55 = v54;
      if ( !v54 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x121383u);
        }
        NtfsRaiseStatusInternal((_DWORD)v5, -1073741670, 0, 0, 1184643LL);
        __debugbreak();
      }
      v54->Tail.Overlay.CurrentStackLocation[-1].Flags = v54->Tail.Overlay.CurrentStackLocation[-1].Flags;
      v56 = NtfsCallStorageDriver((__int64)v5, v53, v54, (__int64)v5[12], 0LL, 0LL, &v137);
      v57 = v56;
      if ( v56 < 0 )
      {
        v55->IoStatus.Status = v56;
        IofCompleteRequest(v55, 1);
        if ( NtfsStatusDebugFlags
          && v57 < 0xFFFFFFED
          && v57 != -1073741802
          && v57 != -1073741807
          && v57 + 2147483643 > 1
          && v57 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v57, 0x1213A0u);
        }
        NtfsRaiseStatusInternal((_DWORD)v5, v57, 0, 0, 1184672LL);
        __debugbreak();
      }
      Status = v137;
      if ( v137 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status )
      {
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_CANT_WAIT
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, Status, 0x1213B2u);
        }
        v13 = v117;
        PoolWithTag = v125;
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
        v59 = BitMapHeader.SizeOfBitMap >> 5;
        v60 = BitMapHeader.SizeOfBitMap >> 5;
        v148.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v61 = (PULONG)PoolWithTag;
        v148.Buffer = (PULONG)PoolWithTag;
        for ( k = 0; ; ++k )
        {
          v129 = k;
          if ( k >= v59 )
          {
            break;
          }
          v61[k] |= BitMapHeader.Buffer[k];
          v61 = v148.Buffer;
        }
        for ( m = 32 * v60; ; ++m )
        {
          v129 = m;
          if ( m >= BitMapHeader.SizeOfBitMap )
          {
            break;
          }
          if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
          {
            RtlSetBit(&v148, m);
          }
        }
        BitMapHeader.Buffer = (PULONG)PoolWithTag;
      }
    }
    goto LABEL_46;
  }
  for ( n = *(__int64 **)(v4 + 512); ; n = (__int64 *)*n )
  {
    v155 = n;
    if ( n == (__int64 *)(v4 + 512) )
    {
      goto LABEL_15;
    }
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength((__int64)(n + 10), n[16], 0LL, 0LL, 1, v127)
      || v127[0] < *((_WORD *)n + 71) && *(_WORD *)(n[12] + 2LL * v127[0]) != 0xFFFF )
    {
      break;
    }
  }
  v77 = v8 | 1;
  v13 |= 0x40u;
  v117 = v13;
  v7 = P;
LABEL_232:
  v140 = KeQueryPerformanceCounter(0LL);
  v95 = 1000000 * (v140.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
  v134 = v95;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsPostScanBitmapEvent((__int64)v5, v95, v165, a4, v77);
  }
  if ( (v13 & 0x40) == 0 )
  {
    *(_QWORD *)(v4 + 1504) = 0LL;
    v96 = *(_QWORD *)(v4 + 536);
    if ( v96 )
    {
      *(_QWORD *)(v96 + 136) = 0LL;
    }
    v97 = *(_QWORD *)(v4 + 528);
    if ( v97 )
    {
      *(_QWORD *)(v97 + 136) = 0LL;
    }
    if ( (v13 & 2) != 0 )
    {
      v98 = v136;
      *(_QWORD *)(v4 + 304) = v136;
      v99 = *(_QWORD *)(v4 + 8296);
      if ( v99 > v98 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8296), v98, v99);
        v104 = *(_QWORD *)(v4 + 304) - (*(_QWORD *)(v4 + 328) + *(_QWORD *)(v4 + 6368) + (*(__int64 *)(v4 + 328) >> 8));
        if ( v104 <= 0 )
        {
          v104 = 0LL;
        }
        do
        {
          v105 = *(_QWORD *)(v4 + 8344);
          v106 = v105;
          if ( v104 < v105 )
          {
            v106 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v104, v105);
          }
        }
        while ( v106 != v105 );
        do
        {
          v107 = *(_QWORD *)(v4 + 8352);
          v108 = v107;
          if ( v104 > v107 )
          {
            v108 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v104, v107);
          }
        }
        while ( v108 != v107 );
        v7 = v125;
        v13 = v117;
      }
      v100 = *(_QWORD *)(v4 + 8304);
      v101 = *(_QWORD *)(v4 + 304);
      if ( v100 < v101 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8304), v101, v100);
        v109 = *(_QWORD *)(v4 + 304) - (*(_QWORD *)(v4 + 328) + *(_QWORD *)(v4 + 6368) + (*(__int64 *)(v4 + 328) >> 8));
        if ( v109 <= 0 )
        {
          v109 = 0LL;
        }
        do
        {
          v110 = *(_QWORD *)(v4 + 8344);
          v111 = v110;
          if ( v109 < v110 )
          {
            v111 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v109, v110);
          }
        }
        while ( v111 != v110 );
        do
        {
          v112 = *(_QWORD *)(v4 + 8352);
          v113 = v112;
          if ( v109 > v112 )
          {
            v113 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v109, v112);
          }
        }
        while ( v113 != v112 );
        v7 = v125;
        v13 = v117;
      }
    }
    ClearFlagInterlocked((unsigned int *)(v4 + 4), 128);
  }
  v102 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  v103 = *((_DWORD *)v5 + 4);
  if ( (v103 & 0x800) != 0 )
  {
    *((_DWORD *)v5 + 4) = v103 & 0xFFFFF7FF;
  }
  if ( v121 )
  {
    *(_QWORD *)(v6.QuadPart + 1376) = 0LL;
    *(_DWORD *)(v4 + 5524) = *(_DWORD *)(v6.QuadPart + 5524) & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget((__int64)v102, v4, 0xFFFFu);
  }
  else
  {
    *(_QWORD *)(v6.QuadPart + 1376) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(v6.QuadPart + 5524) &= 0xFFFFFFF9;
    v13 = v117;
  }
  if ( v13 < 0 )
  {
    NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  }
  if ( (v118 & 1) != 0 )
  {
    NtfsReleaseVcb((__int64)v5, v4);
  }
}
