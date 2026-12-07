/*
 * XREFs of NvmeSendSplitIo
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 *     NvmeSplitIoParallel
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeNVMePrpListBufferEntry
 *     GetNVMePrpListBufferEntry
 *     memset_0
 *     NvmeNamespaceQueueIo
 *     NvmeRingSQDoorbellForBatchingSplitIo
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeSendSplitIo(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 *a4,
        bool *a5,
        __int64 *a6,
        int *a7,
        __int16 *a8,
        char a9)
{
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int16 *NVMePrpListBufferEntry; // rdi
  __int64 v12; // r14
  __int64 v13; // rcx
  char v14; // r13
  __int64 v17; // r9
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // r8
  bool v21; // zf
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int32 v27; // ebx
  unsigned int v28; // r12d
  __int64 v29; // r8
  unsigned int v30; // r12d
  int v31; // r10d
  int v32; // r11d
  unsigned __int16 Next_high; // bp
  __int64 v34; // rdi
  char DepthSList; // al
  __int64 v36; // rcx
  bool v37; // cl
  PSLIST_ENTRY v38; // r8
  __int8 **v39; // r13
  unsigned __int16 v40; // dx
  __int64 v41; // r13
  unsigned int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // ebp
  __int64 v45; // rbx
  PSLIST_ENTRY v46; // r8
  unsigned int v47; // r9d
  unsigned __int16 v48; // dx
  __int16 v49; // dx
  __int64 v50; // rcx
  unsigned __int64 v51; // r12
  int v52; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v54; // ecx
  char v55; // di
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rcx
  int v60; // r8d
  int v61; // r10d
  __int64 v62; // rdx
  unsigned int v63; // r9d
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v65; // eax
  unsigned int v66; // eax
  char v67; // r8
  __int64 v68; // r11
  unsigned int v69; // edx
  __int64 v70; // r9
  __m128i *v71; // r8
  unsigned int v72; // r10d
  __int64 v73; // r13
  unsigned int v74; // edx
  __int64 v75; // r15
  __int64 v76; // rax
  __m128i v77; // xmm0
  __int64 v78; // rax
  unsigned int v79; // r9d
  __int64 v80; // rax
  unsigned int *v81; // rcx
  __int8 **v82; // r8
  unsigned int v83; // r14d
  __int8 **v84; // r11
  unsigned int *v85; // rbx
  unsigned int v86; // r15d
  __int8 **v87; // r12
  __int8 *v88; // r10
  int v89; // edx
  unsigned int v90; // eax
  unsigned int v91; // ecx
  int v92; // ecx
  unsigned __int16 v93; // r13
  unsigned __int16 v94; // dx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // r9
  __int64 v98; // rcx
  __int64 v99; // rax
  void (__fastcall *v100)(__int64, _QWORD, _QWORD); // rax
  unsigned int v101; // eax
  __int64 v102; // rax
  __int64 v103; // rcx
  void (__fastcall *v104)(__int64, _QWORD, __int64); // rax
  __int64 v105; // rdi
  __int64 v106; // rdx
  unsigned int v107; // r8d
  __int64 v108; // rcx
  unsigned int v109; // edx
  __int64 v110; // rbx
  LARGE_INTEGER *v111; // rcx
  __int128 v112; // xmm1
  __int64 v113; // rcx
  signed __int32 v115[8]; // [rsp+0h] [rbp-178h] BYREF
  unsigned int *v116; // [rsp+20h] [rbp-158h]
  unsigned __int16 v117; // [rsp+A0h] [rbp-D8h]
  int v118; // [rsp+A4h] [rbp-D4h]
  char v119; // [rsp+A8h] [rbp-D0h]
  BOOLEAN v120; // [rsp+A9h] [rbp-CFh]
  KIRQL v121; // [rsp+AAh] [rbp-CEh]
  unsigned __int16 v122; // [rsp+ACh] [rbp-CCh]
  unsigned int v123; // [rsp+B0h] [rbp-C8h]
  char v124; // [rsp+B4h] [rbp-C4h]
  unsigned int v125; // [rsp+B8h] [rbp-C0h]
  unsigned int v126; // [rsp+BCh] [rbp-BCh] BYREF
  __int64 v127; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 v128; // [rsp+C8h] [rbp-B0h]
  __int64 v129; // [rsp+D0h] [rbp-A8h]
  __int64 v130; // [rsp+D8h] [rbp-A0h]
  __int8 *v131; // [rsp+E0h] [rbp-98h]
  int v132; // [rsp+ECh] [rbp-8Ch]
  int v133; // [rsp+F0h] [rbp-88h]
  __int64 v134; // [rsp+F8h] [rbp-80h]
  __int64 v135; // [rsp+100h] [rbp-78h]
  __int64 v136; // [rsp+108h] [rbp-70h]
  unsigned __int64 v137; // [rsp+110h] [rbp-68h]
  __int64 v138; // [rsp+118h] [rbp-60h]
  __int128 v139; // [rsp+120h] [rbp-58h]
  __int128 v140; // [rsp+130h] [rbp-48h]

  v9 = *(_QWORD *)(a1 + 16);
  v126 = 0;
  v10 = 0LL;
  NVMePrpListBufferEntry = 0LL;
  v121 = 0;
  v12 = a1;
  v135 = v9;
  v13 = *(_QWORD *)(v9 + 16);
  v14 = 0;
  v17 = a2;
  v18 = *(_DWORD *)(v12 + 56);
  v124 = *(_BYTE *)(v13 + 1728);
  v19 = HIDWORD(*(_QWORD *)(v13 + 136));
  LOBYTE(v19) = v19 & 1;
  v129 = v19;
  v133 = *(unsigned __int16 *)(v12 + 34) + 1;
  v132 = *(unsigned __int16 *)(v12 + 32);
  v20 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 184LL);
  v127 = v20;
  v21 = *(_BYTE *)v20 == 3;
  v119 = *(_BYTE *)v20;
  v22 = *(unsigned int *)(v12 + 52);
  v120 = v21;
  v23 = (v18 & 0xFFF) + v22 + 4095;
  v24 = *(_QWORD *)(v20 + 24);
  v128 = v23 >> 12;
  v130 = v24;
  if ( (unsigned int)(v23 >> 12) <= 2
    || (NVMePrpListBufferEntry = (unsigned __int16 *)GetNVMePrpListBufferEntry(v13, v17, v20, v17)) != 0LL
    || (NVMePrpListBufferEntry = (unsigned __int16 *)AllocateNewNVMePrpListBufferEntry(
                                                       *(_QWORD *)(v9 + 16),
                                                       a2,
                                                       v25,
                                                       v26)) != 0LL )
  {
    if ( a4 )
    {
      v10 = a3;
      v28 = a2;
    }
    else
    {
      v29 = *(_QWORD *)(v9 + 16);
      v28 = a2;
      if ( (*(_BYTE *)(v29 + 136) & 2) != 0 )
      {
        v10 = *(_QWORD *)(v29 + 728) + 192LL * a2;
      }
      else
      {
        v10 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v29 + 872) + 2LL * a2) + *(_QWORD *)(v29 + 728) - 192LL;
      }
    }
    v14 = 1;
    LOBYTE(v122) = 1;
    v121 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 128));
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 88) + 1228LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), v28, (__int64)NVMePrpListBufferEntry);
      }
      v27 = -1073741810;
      goto LABEL_28;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 88) + 948LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)(v130 + 108), 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(v12 + 24), v28);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), v28, (__int64)NVMePrpListBufferEntry);
      }
LABEL_68:
      v27 = -2147483631;
      goto LABEL_69;
    }
    v30 = *(_DWORD *)(v10 + 124);
    if ( a4 )
    {
      while ( 1 )
      {
        v32 = 0;
        v117 = *(_WORD *)(v10 + 142);
        LOWORD(v31) = v117;
        if ( (unsigned __int16)(v117 + 1) < v30 )
        {
          LOWORD(v32) = v117 + 1;
        }
        v118 = v32;
        if ( (_WORD)v32 == *(_WORD *)(v10 + 140) )
        {
          break;
        }
        if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v10 + 142), v32, v117) == v117 )
        {
          Next_high = *a4;
          goto LABEL_48;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      v34 = *(_QWORD *)(v9 + 16);
      DepthSList = ExQueryDepthSList((PSLIST_HEADER)(v10 + 64));
      StorEtwNvmeControllerEvent(
        v34,
        1,
        2,
        (__int64)L"Failed to get free slot for split IO",
        L"SQ ID",
        *(_WORD *)(v10 + 136),
        L"SQ head",
        *(_WORD *)(v10 + 140),
        L"SQ tail",
        *(_WORD *)(v10 + 142),
        L"Command ID",
        *a4,
        L"IO SQ count",
        *(_WORD *)(v34 + 22),
        L"IO CQ count",
        *(_WORD *)(v34 + 26),
        L"Queue depth",
        *(_DWORD *)(v34 + 8),
        L"Free command ID count",
        DepthSList);
      v27 = -1073741595;
      goto LABEL_27;
    }
    v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v10 + 64));
    if ( !v38 )
    {
LABEL_38:
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      v41 = *(_QWORD *)(v10 + 88);
      v42 = *(unsigned __int16 *)(v41 + 22);
      if ( v42 != 1 )
      {
        v43 = *(unsigned __int16 *)(v10 + 136);
        v123 = v43 - 1;
        v44 = v43 % v42;
        while ( v44 < *(unsigned __int16 *)(v41 + 22) )
        {
          v45 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 728LL) + 192LL * v44;
          _InterlockedIncrement((volatile signed __int32 *)(v45 + 128));
          v125 = *(_DWORD *)(v45 + 124);
          v46 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v45 + 64));
          if ( v46 )
          {
            _InterlockedOr(v115, 0);
            v47 = v125;
            do
            {
              v48 = 0;
              v117 = *(_WORD *)(v45 + 142);
              v31 = v117;
              if ( (unsigned __int16)(v117 + 1) < v47 )
              {
                v48 = v117 + 1;
              }
              if ( v48 == *(_WORD *)(v45 + 140) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)(v45 + 64), v46);
                goto LABEL_61;
              }
            }
            while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v45 + 142), v48, v117) != v31 );
            Next_high = HIWORD(v46[3].Next);
            LOWORD(v32) = v48;
            v118 = v48;
            v10 = v45;
LABEL_48:
            v39 = 0LL;
            goto LABEL_49;
          }
LABEL_61:
          v54 = *(unsigned __int16 *)(v41 + 22);
          _InterlockedDecrement((volatile signed __int32 *)(v45 + 128));
          v44 = (v44 + 1) % v54;
          if ( v44 == v123 )
          {
            break;
          }
        }
      }
      v28 = a2;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)(v130 + 108), 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(v12 + 24), a2);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
      }
      v14 = v122;
      goto LABEL_68;
    }
    _InterlockedOr(v115, 0);
    v39 = 0LL;
    do
    {
      v40 = 0;
      v117 = *(_WORD *)(v10 + 142);
      v31 = v117;
      if ( (unsigned __int16)(v117 + 1) < v30 )
      {
        v40 = v117 + 1;
      }
      if ( v40 == *(_WORD *)(v10 + 140) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v10 + 64), v38);
        goto LABEL_38;
      }
    }
    while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v10 + 142), v40, v117) != v31 );
    Next_high = HIWORD(v38[3].Next);
    LOWORD(v32) = v40;
    v118 = v40;
LABEL_49:
    v122 = Next_high;
    if ( (_BYTE)v129 && a6 && *a6 && *a6 != v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 156));
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 128));
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 156));
      LOWORD(v31) = v117;
      LOWORD(v32) = v118;
    }
    _InterlockedExchange((volatile __int32 *)(v12 + 104), 2);
    v49 = *(_WORD *)(v9 + 652);
    v50 = *(_QWORD *)(v10 + 32);
    v51 = (unsigned __int64)Next_high << 7;
    v137 = v51;
    if ( !v49 )
    {
      v49 = *(_WORD *)(v9 + 424);
    }
    *(_WORD *)(v50 + v51 + 58) = v49;
    *(_DWORD *)(*(_QWORD *)(v10 + 32) + v51 + 88) = *(_DWORD *)(v9 + 56);
    v52 = *(_DWORD *)(*(_QWORD *)(v9 + 608) + 4LL);
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      if ( (v52 & 1) != 0 )
      {
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        LOWORD(v31) = v117;
        LOWORD(v32) = v118;
        *(LARGE_INTEGER *)(*(_QWORD *)(v10 + 32) + v51 + 72) = PerformanceCounter;
      }
      if ( !*(_WORD *)(v9 + 652) )
      {
        goto LABEL_75;
      }
    }
    else if ( (v52 & 1) == 0 )
    {
LABEL_75:
      *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 1288LL) + 40LL);
      goto LABEL_76;
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    LOWORD(v32) = v118;
    LOWORD(v31) = v117;
    *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 64) = UnbiasedInterruptTime;
LABEL_76:
    v56 = *(_QWORD *)(v10 + 24);
    v138 = 16LL * (unsigned __int16)v31;
    v57 = *(_QWORD *)(v138 + v56);
    v58 = *(_QWORD *)(v10 + 32);
    v136 = v57;
    if ( (*(_BYTE *)(v58 + v51 + 60) & 4) != 0 )
    {
      memset_0(*(void **)(*(_QWORD *)(v10 + 24) + 16LL * (unsigned __int16)v31), 0, 0x40uLL);
      LOWORD(v32) = v118;
    }
    if ( FeatureFixFUAForReadIoPerf )
    {
      if ( v119 == 3 )
      {
        v59 = *(unsigned int *)(v9 + 64);
        v60 = 0;
        v61 = *(_DWORD *)(v9 + 56);
        v62 = *(_QWORD *)(v12 + 40);
        v63 = *(_DWORD *)(v12 + 52) / (unsigned int)v59;
        *(_BYTE *)v57 = 2;
        goto LABEL_88;
      }
      if ( !FUAEnabled || (v60 = 0x40000000, (*(_BYTE *)(v127 + 2) & 4) == 0) )
      {
        v60 = 0;
      }
      v59 = *(unsigned int *)(v9 + 64);
      v61 = *(_DWORD *)(v9 + 56);
      v62 = *(_QWORD *)(v12 + 40);
      v63 = *(_DWORD *)(v12 + 52) / (unsigned int)v59;
    }
    else
    {
      if ( !FUAEnabled || (v60 = 0x40000000, (*(_BYTE *)(v127 + 2) & 4) == 0) )
      {
        v60 = 0;
      }
      v59 = *(unsigned int *)(v9 + 64);
      v61 = *(_DWORD *)(v9 + 56);
      v62 = *(_QWORD *)(v12 + 40);
      v63 = *(_DWORD *)(v12 + 52) / (unsigned int)v59;
      if ( v119 == 3 )
      {
        *(_BYTE *)v57 = 2;
LABEL_88:
        *(_DWORD *)v57 &= 0xFFFFFCFF;
        *(_BYTE *)(v57 + 52) &= 0xF0u;
        *(_QWORD *)(v57 + 16) = 0LL;
        *(_QWORD *)(v57 + 40) = v62 / v59;
        *(_WORD *)(v57 + 48) = v63 - 1;
        v65 = *(_DWORD *)(v57 + 48) & 0xC3FFFFFF;
        *(_DWORD *)(v57 + 4) = v61;
        v66 = v60 | v65 & 0xBFFFFFFF;
        v67 = v129;
        *(_DWORD *)(v57 + 48) = v66 & 0x7FFFFFFF;
        *(_BYTE *)(v57 + 52) = 0;
        *(_QWORD *)(v57 + 56) = 0LL;
        *(_WORD *)(v57 + 2) = Next_high;
        if ( !v67 )
        {
          LODWORD(v128) = *(_DWORD *)(v12 + 52);
          v79 = 0;
          v80 = *(_QWORD *)(v12 + 88);
          v131 = 0LL;
          v125 = 2;
          v123 = 0;
          v81 = *(unsigned int **)(v80 + 24);
          v127 = v57 + 24;
          v82 = (__int8 **)(v57 + 24);
          if ( NVMePrpListBufferEntry )
          {
            v39 = (__int8 **)*((_QWORD *)NVMePrpListBufferEntry + 2);
            v131 = (__int8 *)*((_QWORD *)NVMePrpListBufferEntry + 3);
            v125 = NVMePrpListBufferEntry[18] + 1;
          }
          if ( *v81 )
          {
            v83 = v128;
            v84 = (__int8 **)(v57 + 32);
            v85 = v81;
            v86 = 0;
            v87 = v82;
            do
            {
              v88 = *(__int8 **)&v85[6 * v86 + 4];
              v134 = v85[6 * v86 + 6];
              v89 = v134;
              v90 = v123;
              if ( v134 + (__int64)v88 % 4096 > 4096 )
              {
                v91 = v125;
                while ( v89 )
                {
                  *v82 = v88;
                  v92 = (unsigned __int16)v88 & 0xFFF;
                  v123 += 4096 - v92;
                  if ( (unsigned int)(v92 + v89) <= 0x1000 )
                  {
                    v90 = v123;
                    v91 = v125;
                    break;
                  }
                  v89 = v92 + v89 - 4096;
                  v88 += (unsigned int)(4096 - v92);
                  if ( v82 == (__int8 **)v127 )
                  {
                    v82 = v84;
                  }
                  else if ( v82 == v84 )
                  {
                    if ( v39 )
                    {
                      v82 = v39 + 1;
                    }
                  }
                  else
                  {
                    ++v82;
                  }
                  v91 = v125;
                  if ( ++v79 < v125 )
                  {
                    v90 = v123;
                    if ( v123 < v83 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_138;
                }
                v87 = (__int8 **)v127;
              }
              else
              {
                *v82 = v88;
                v90 += v85[6 * v86 + 6];
                v91 = v125;
                v123 = v90;
              }
              if ( v82 == v87 )
              {
                v82 = v84;
              }
              else if ( v82 == v84 )
              {
                if ( v39 )
                {
                  v82 = v39 + 1;
                }
              }
              else
              {
                ++v82;
              }
              if ( ++v79 >= v91 )
              {
                break;
              }
              if ( v90 >= v83 )
              {
                break;
              }
              ++v86;
            }
            while ( v86 < *v85 );
LABEL_138:
            v12 = a1;
            v57 = v136;
            v9 = v135;
            v51 = v137;
            if ( v79 > 2 )
            {
              *v39 = *v84;
              *v84 = v131;
            }
            LOWORD(v32) = v118;
          }
          if ( NVMePrpListBufferEntry )
          {
            *((_DWORD *)NVMePrpListBufferEntry + 8) = v79 - 1;
          }
          v67 = v129;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v51 + 60) = -120;
LABEL_144:
          v93 = v117;
          v94 = v122;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v51 + 61) = 0;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 24) = *(_QWORD *)(v12 + 24);
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 40) = v12;
          *(_WORD *)(*(_QWORD *)(v10 + 32) + v51 + 56) = v93;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 16) = NVMePrpListBufferEntry;
          *(_WORD *)(*(_QWORD *)(v10 + 32) + v51 + 52) = a2;
          *(_DWORD *)(*(_QWORD *)(v10 + 32) + v51 + 48) = *(_DWORD *)(v12 + 52);
          v95 = v138;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v51 + 32) = 0LL;
          *(_WORD *)(*(_QWORD *)(v10 + 24) + v95 + 8) = v94;
          if ( _InterlockedIncrement16((volatile signed __int16 *)(v130 + 120)) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 184LL) + 3LL) |= 1u;
            if ( v67 )
            {
              v96 = *(_QWORD *)(v9 + 16);
              v97 = *(_QWORD *)(v96 + 128) + 1144LL;
              if ( *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL) )
              {
                if ( *(_QWORD *)(v96 + 128) != -1144LL )
                {
                  v98 = *(_QWORD *)v97;
                  if ( *(_QWORD *)v97 )
                  {
                    v99 = *(_QWORD *)(v98 + 8);
                    if ( v99 )
                    {
                      if ( *(int *)(v97 + 28) >= 3
                        && (v100 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v99 + 240)) != 0LL )
                      {
                        v100(v98, *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL), v120);
                      }
                      else
                      {
                        KeFlushIoBuffers(*(PMDL *)(*(_QWORD *)(v12 + 24) + 8LL), v120, 1u);
                      }
                      v67 = v129;
                      LOWORD(v32) = v118;
                    }
                  }
                }
              }
            }
          }
          _InterlockedOr(v115, 0);
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v51 + 60) |= 1u;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
          v101 = v126 & 0xFFFF0000 | (unsigned __int16)(v93 + 1);
          v126 = v101;
          if ( (unsigned __int16)(v93 + 1) == *(_DWORD *)(v10 + 124) )
          {
            v101 &= 0xFFFF0000;
            v126 = v101;
          }
          if ( v67 )
          {
            if ( !a9 && v133 != v132 )
            {
              v55 = 0;
              *a6 = v10;
              *a7 = v101;
              *a8 = v32;
LABEL_188:
              v28 = a2;
              v27 = 259;
LABEL_189:
              KeLowerIrql(v121);
              goto LABEL_190;
            }
            if ( a6 )
            {
              *a6 = 0LL;
            }
          }
          _InterlockedOr(v115, 0);
          v55 = 1;
          while ( *(_WORD *)(v10 + 142) == (_WORD)v32 )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 1, 0) )
            {
              while ( *(_DWORD *)(v10 + 128) )
              {
                _InterlockedOr(v115, 0);
              }
              if ( *(_WORD *)(v10 + 142) == (_WORD)v32 )
              {
                if ( v124 == 1 )
                {
                  v102 = *(_QWORD *)(v9 + 16);
                  v103 = *(_QWORD *)(v102 + 1648) + 64LL;
                  v104 = *(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v102 + 128) + 528LL);
                  v116 = &v126;
                  v104(v103, *(unsigned int *)(v10 + 16), 4LL);
                }
                else
                {
                  **(_DWORD **)(v10 + 16) = v126;
                  _InterlockedOr(v115, 0);
                }
              }
              _InterlockedOr(v115, 0);
              _InterlockedExchange((volatile __int32 *)(v10 + 132), 0);
              v105 = *(_QWORD *)(v9 + 16);
              if ( (*(_BYTE *)(v105 + 1360) & 1) == 0 )
              {
                goto LABEL_187;
              }
              LODWORD(v139) = *(_DWORD *)(v10 + 136);
              *((_QWORD *)&v139 + 1) = *(_QWORD *)(v12 + 24);
              DWORD1(v139) = *(_DWORD *)v57;
              v140 = 0LL;
              if ( !v105 )
              {
                goto LABEL_187;
              }
              if ( *(_DWORD *)v105 == 1314276178
                && (v106 = *(_QWORD *)(*(_QWORD *)(v105 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL)),
                    v107 = *(_DWORD *)(v106 + 12),
                    v108 = v106 + 64,
                    _InterlockedOr(v115, 0),
                    v107)
                && v106 != -64 )
              {
                v109 = _InterlockedIncrement((volatile signed __int32 *)v106) % v107;
                v110 = v108 + ((unsigned __int64)v109 << 6);
                if ( (*(_DWORD *)(v105 + 1336) & 1) != 0 )
                {
                  *(_DWORD *)(v110 + 4) = _InterlockedIncrement((volatile signed __int32 *)(v105 + 1408));
                }
                else
                {
                  *(_DWORD *)(v110 + 4) = v109;
                }
                *(_DWORD *)v110 = 0x20000;
                v111 = (LARGE_INTEGER *)(v110 + 8);
                if ( (*(_DWORD *)(v105 + 1336) & 2) != 0 )
                {
                  KeQuerySystemTimePrecise(v111);
                }
                else
                {
                  *v111 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                }
                v55 = 1;
                v112 = v140;
                *(_OWORD *)(v110 + 16) = v139;
                *(_OWORD *)(v110 + 32) = v112;
              }
              else
              {
LABEL_187:
                v55 = 1;
              }
              goto LABEL_188;
            }
          }
          goto LABEL_188;
        }
        v68 = *(unsigned int *)(v12 + 60);
        v69 = v128;
        v70 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL) + 48LL;
        *(_QWORD *)(v57 + 24) = *(unsigned int *)(v12 + 56) + (*(_QWORD *)(v70 + 8 * v68) << 12);
        if ( v69 == 1 )
        {
LABEL_108:
          LOWORD(v32) = v118;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v51 + 60) = 8;
          goto LABEL_144;
        }
        if ( v69 == 2 )
        {
          *(_QWORD *)(v57 + 32) = *(_QWORD *)(v70 + 8LL * (unsigned int)(v68 + 1)) << 12;
          goto LABEL_108;
        }
        v71 = (__m128i *)*((_QWORD *)NVMePrpListBufferEntry + 2);
        v72 = 1;
        v73 = v69 - 1;
        if ( v69 > 1 )
        {
          if ( (unsigned int)v73 >= 8 )
          {
            v131 = &v71->m128i_i8[8 * v73];
            if ( (unsigned __int64)&v71->m128i_u64[1] <= v70 + 8 * (unsigned __int64)(unsigned int)(v68 + v73)
              && (unsigned __int64)v131 >= v70 + 8 * (unsigned __int64)(unsigned int)(v68 + 1) )
            {
              v69 = v128;
            }
            else
            {
              v74 = v128 - (((_BYTE)v69 - 1) & 7);
              v75 = (unsigned int)(v68 + 5);
              do
              {
                v72 += 8;
                *v71 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v70 + 8LL * (unsigned int)(v75 - 4))), 0xCu);
                v76 = (unsigned int)(v75 + 2);
                v71[1] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v70 + 8LL * (unsigned int)(v75 - 2))), 0xCu);
                v77 = _mm_loadu_si128((const __m128i *)(v70 + 8 * v75));
                v75 = (unsigned int)(v75 + 8);
                v71[2] = _mm_slli_epi64(v77, 0xCu);
                v71[3] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v70 + 8 * v76)), 0xCu);
                v71 += 4;
              }
              while ( v72 < v74 );
              v69 = v128;
              v9 = v135;
              if ( v72 >= (unsigned int)v128 )
              {
                goto LABEL_107;
              }
            }
          }
          do
          {
            v78 = v72 + (unsigned int)v68;
            ++v72;
            v71 = (__m128i *)((char *)v71 + 8);
            v71[-1].m128i_i64[1] = *(_QWORD *)(v70 + 8 * v78) << 12;
          }
          while ( v72 < v69 );
        }
LABEL_107:
        v67 = v129;
        *(_QWORD *)(v57 + 32) = *((_QWORD *)NVMePrpListBufferEntry + 3);
        *((_DWORD *)NVMePrpListBufferEntry + 8) = v73;
        goto LABEL_108;
      }
    }
    *(_DWORD *)(v57 + 48) &= 0xFF0FFFFF;
    *(_BYTE *)v57 = 1;
    *(_WORD *)(v57 + 54) = 0;
    goto LABEL_88;
  }
  v27 = -1073741670;
LABEL_27:
  v28 = a2;
LABEL_28:
  v36 = v130;
  *(_DWORD *)(v12 + 112) = v27;
  _InterlockedExchange((volatile __int32 *)(v12 + 104), 5);
  _InterlockedCompareExchange((volatile signed __int32 *)(v36 + 112), v27, 0);
  v37 = _InterlockedIncrement((volatile signed __int32 *)(v36 + 116)) >= *(unsigned __int16 *)(v36 + 32);
  if ( a5 )
  {
    *a5 = v37;
  }
LABEL_69:
  if ( a6 && *a6 )
  {
    v55 = 1;
    v10 = *a6;
    NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, v14 ^ 1);
  }
  else
  {
    v55 = 0;
  }
  if ( v14 )
  {
    goto LABEL_189;
  }
LABEL_190:
  if ( v55 )
  {
    v113 = *(_QWORD *)(v9 + 16);
    if ( **(_BYTE **)(v113 + 1736) )
    {
      NvmeStartIoPolling((_QWORD *)v113, v10, v28);
    }
  }
  return v27;
}
