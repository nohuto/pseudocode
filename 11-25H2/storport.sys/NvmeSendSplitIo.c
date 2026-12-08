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
  int v18; // edx
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  __int8 *v23; // rdx
  unsigned __int32 v24; // ebx
  unsigned int v25; // r12d
  __int64 v26; // r8
  unsigned int v27; // r12d
  int v28; // r10d
  int v29; // r11d
  unsigned __int16 Next_high; // bp
  __int64 v31; // rdi
  char DepthSList; // al
  __int8 *v33; // rcx
  bool v34; // cl
  PSLIST_ENTRY v35; // r8
  __int8 **v36; // r13
  unsigned __int16 v37; // dx
  __int64 v38; // r13
  unsigned int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // ebp
  __int64 v42; // rbx
  PSLIST_ENTRY v43; // r8
  unsigned int v44; // r9d
  unsigned __int16 v45; // dx
  __int16 v46; // dx
  __int64 v47; // rcx
  unsigned __int64 v48; // r12
  int v49; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v51; // ecx
  char v52; // di
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // r8d
  int v58; // r10d
  __int64 v59; // rdx
  unsigned int v60; // r9d
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v62; // eax
  unsigned int v63; // eax
  char v64; // r8
  __int64 v65; // r11
  unsigned int v66; // edx
  __int64 v67; // r9
  __m128i *v68; // r8
  unsigned int v69; // r10d
  __int64 v70; // r13
  unsigned int v71; // edx
  __int64 v72; // r15
  __int64 v73; // rax
  __m128i v74; // xmm0
  __int64 v75; // rax
  unsigned int v76; // r9d
  __int64 v77; // rax
  unsigned int *v78; // rcx
  __int8 **v79; // r8
  unsigned int v80; // r14d
  __int8 **v81; // r11
  unsigned int *v82; // rbx
  unsigned int v83; // r15d
  __int8 **v84; // r12
  __int8 *v85; // r10
  int v86; // edx
  unsigned int v87; // eax
  unsigned int v88; // ecx
  int v89; // ecx
  unsigned __int16 v90; // r13
  unsigned __int16 v91; // dx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // r9
  __int64 v95; // rcx
  __int64 v96; // rax
  void (__fastcall *v97)(__int64, _QWORD, _QWORD); // rax
  unsigned int v98; // eax
  __int64 v99; // rax
  __int64 v100; // rcx
  void (__fastcall *v101)(__int64, _QWORD, __int64); // rax
  __int64 v102; // rdi
  __int64 v103; // rdx
  unsigned int v104; // r8d
  __int64 v105; // rcx
  unsigned int v106; // edx
  __int64 v107; // rbx
  LARGE_INTEGER *v108; // rcx
  __int128 v109; // xmm1
  __int64 v110; // rcx
  signed __int32 v112[8]; // [rsp+0h] [rbp-178h] BYREF
  unsigned int *v113; // [rsp+20h] [rbp-158h]
  unsigned __int16 v114; // [rsp+A0h] [rbp-D8h]
  int v115; // [rsp+A4h] [rbp-D4h]
  char v116; // [rsp+A8h] [rbp-D0h]
  BOOLEAN v117; // [rsp+A9h] [rbp-CFh]
  KIRQL v118; // [rsp+AAh] [rbp-CEh]
  unsigned __int16 v119; // [rsp+ACh] [rbp-CCh]
  unsigned int v120; // [rsp+B0h] [rbp-C8h]
  char v121; // [rsp+B4h] [rbp-C4h]
  unsigned int v122; // [rsp+B8h] [rbp-C0h]
  unsigned int v123; // [rsp+BCh] [rbp-BCh] BYREF
  __int8 **v124; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 v125; // [rsp+C8h] [rbp-B0h]
  __int64 v126; // [rsp+D0h] [rbp-A8h]
  __int8 *v127; // [rsp+D8h] [rbp-A0h]
  __int8 *v128; // [rsp+E0h] [rbp-98h]
  int v129; // [rsp+ECh] [rbp-8Ch]
  int v130; // [rsp+F0h] [rbp-88h]
  __int64 v131; // [rsp+F8h] [rbp-80h]
  __int64 v132; // [rsp+100h] [rbp-78h]
  __int64 v133; // [rsp+108h] [rbp-70h]
  unsigned __int64 v134; // [rsp+110h] [rbp-68h]
  __int64 v135; // [rsp+118h] [rbp-60h]
  __int128 v136; // [rsp+120h] [rbp-58h]
  __int128 v137; // [rsp+130h] [rbp-48h]

  v9 = *(_QWORD *)(a1 + 16);
  v123 = 0;
  v10 = 0LL;
  NVMePrpListBufferEntry = 0LL;
  v118 = 0;
  v12 = a1;
  v132 = v9;
  v13 = *(_QWORD *)(v9 + 16);
  v14 = 0;
  v18 = *(_DWORD *)(v12 + 56);
  v121 = *(_BYTE *)(v13 + 1728);
  v19 = HIDWORD(*(_QWORD *)(v13 + 136));
  LOBYTE(v19) = v19 & 1;
  v126 = v19;
  v130 = *(unsigned __int16 *)(v12 + 34) + 1;
  v129 = *(unsigned __int16 *)(v12 + 32);
  v124 = *(__int8 ***)(*(_QWORD *)(v12 + 24) + 184LL);
  v20 = *(_BYTE *)v124 == 3;
  v116 = *(_BYTE *)v124;
  v21 = *(unsigned int *)(v12 + 52);
  v117 = v20;
  v22 = (v18 & 0xFFF) + v21 + 4095;
  v23 = v124[3];
  v125 = v22 >> 12;
  v127 = v23;
  if ( (unsigned int)(v22 >> 12) <= 2
    || (NVMePrpListBufferEntry = (unsigned __int16 *)GetNVMePrpListBufferEntry(v13, a2)) != 0LL
    || (NVMePrpListBufferEntry = (unsigned __int16 *)AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2)) != 0LL )
  {
    if ( a4 )
    {
      v10 = a3;
      v25 = a2;
    }
    else
    {
      v26 = *(_QWORD *)(v9 + 16);
      v25 = a2;
      if ( (*(_BYTE *)(v26 + 136) & 2) != 0 )
      {
        v10 = *(_QWORD *)(v26 + 728) + 192LL * a2;
      }
      else
      {
        v10 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v26 + 872) + 2LL * a2) + *(_QWORD *)(v26 + 728) - 192LL;
      }
    }
    v14 = 1;
    LOBYTE(v119) = 1;
    v118 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 128));
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 88) + 1228LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), v25, (__int64)NVMePrpListBufferEntry);
      }
      v24 = -1073741810;
      goto LABEL_28;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 88) + 948LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)v127 + 27, 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(v12 + 24), v25);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), v25, (__int64)NVMePrpListBufferEntry);
      }
LABEL_68:
      v24 = -2147483631;
      goto LABEL_69;
    }
    v27 = *(_DWORD *)(v10 + 124);
    if ( a4 )
    {
      while ( 1 )
      {
        v29 = 0;
        v114 = *(_WORD *)(v10 + 142);
        LOWORD(v28) = v114;
        if ( (unsigned __int16)(v114 + 1) < v27 )
        {
          LOWORD(v29) = v114 + 1;
        }
        v115 = v29;
        if ( (_WORD)v29 == *(_WORD *)(v10 + 140) )
        {
          break;
        }
        if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v10 + 142), v29, v114) == v114 )
        {
          Next_high = *a4;
          goto LABEL_48;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      v31 = *(_QWORD *)(v9 + 16);
      DepthSList = ExQueryDepthSList((PSLIST_HEADER)(v10 + 64));
      StorEtwNvmeControllerEvent(
        v31,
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
        *(_WORD *)(v31 + 22),
        L"IO CQ count",
        *(_WORD *)(v31 + 26),
        L"Queue depth",
        *(_DWORD *)(v31 + 8),
        L"Free command ID count",
        DepthSList);
      v24 = -1073741595;
      goto LABEL_27;
    }
    v35 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v10 + 64));
    if ( !v35 )
    {
LABEL_38:
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      v38 = *(_QWORD *)(v10 + 88);
      v39 = *(unsigned __int16 *)(v38 + 22);
      if ( v39 != 1 )
      {
        v40 = *(unsigned __int16 *)(v10 + 136);
        v120 = v40 - 1;
        v41 = v40 % v39;
        while ( v41 < *(unsigned __int16 *)(v38 + 22) )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 728LL) + 192LL * v41;
          _InterlockedIncrement((volatile signed __int32 *)(v42 + 128));
          v122 = *(_DWORD *)(v42 + 124);
          v43 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v42 + 64));
          if ( v43 )
          {
            _InterlockedOr(v112, 0);
            v44 = v122;
            do
            {
              v45 = 0;
              v114 = *(_WORD *)(v42 + 142);
              v28 = v114;
              if ( (unsigned __int16)(v114 + 1) < v44 )
              {
                v45 = v114 + 1;
              }
              if ( v45 == *(_WORD *)(v42 + 140) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)(v42 + 64), v43);
                goto LABEL_61;
              }
            }
            while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v42 + 142), v45, v114) != v28 );
            Next_high = HIWORD(v43[3].Next);
            LOWORD(v29) = v45;
            v115 = v45;
            v10 = v42;
LABEL_48:
            v36 = 0LL;
            goto LABEL_49;
          }
LABEL_61:
          v51 = *(unsigned __int16 *)(v38 + 22);
          _InterlockedDecrement((volatile signed __int32 *)(v42 + 128));
          v41 = (v41 + 1) % v51;
          if ( v41 == v120 )
          {
            break;
          }
        }
      }
      v25 = a2;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)v127 + 27, 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(v12 + 24), a2);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
      }
      v14 = v119;
      goto LABEL_68;
    }
    _InterlockedOr(v112, 0);
    v36 = 0LL;
    do
    {
      v37 = 0;
      v114 = *(_WORD *)(v10 + 142);
      v28 = v114;
      if ( (unsigned __int16)(v114 + 1) < v27 )
      {
        v37 = v114 + 1;
      }
      if ( v37 == *(_WORD *)(v10 + 140) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v10 + 64), v35);
        goto LABEL_38;
      }
    }
    while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v10 + 142), v37, v114) != v28 );
    Next_high = HIWORD(v35[3].Next);
    LOWORD(v29) = v37;
    v115 = v37;
LABEL_49:
    v119 = Next_high;
    if ( (_BYTE)v126 && a6 && *a6 && *a6 != v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 156));
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
      NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 128));
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 156));
      LOWORD(v28) = v114;
      LOWORD(v29) = v115;
    }
    _InterlockedExchange((volatile __int32 *)(v12 + 104), 2);
    v46 = *(_WORD *)(v9 + 652);
    v47 = *(_QWORD *)(v10 + 32);
    v48 = (unsigned __int64)Next_high << 7;
    v134 = v48;
    if ( !v46 )
    {
      v46 = *(_WORD *)(v9 + 424);
    }
    *(_WORD *)(v47 + v48 + 58) = v46;
    *(_DWORD *)(*(_QWORD *)(v10 + 32) + v48 + 88) = *(_DWORD *)(v9 + 56);
    v49 = *(_DWORD *)(*(_QWORD *)(v9 + 608) + 4LL);
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      if ( (v49 & 1) != 0 )
      {
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        LOWORD(v28) = v114;
        LOWORD(v29) = v115;
        *(LARGE_INTEGER *)(*(_QWORD *)(v10 + 32) + v48 + 72) = PerformanceCounter;
      }
      if ( !*(_WORD *)(v9 + 652) )
      {
        goto LABEL_75;
      }
    }
    else if ( (v49 & 1) == 0 )
    {
LABEL_75:
      *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 1288LL) + 40LL);
      goto LABEL_76;
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    LOWORD(v29) = v115;
    LOWORD(v28) = v114;
    *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 64) = UnbiasedInterruptTime;
LABEL_76:
    v53 = *(_QWORD *)(v10 + 24);
    v135 = 16LL * (unsigned __int16)v28;
    v54 = *(_QWORD *)(v135 + v53);
    v55 = *(_QWORD *)(v10 + 32);
    v133 = v54;
    if ( (*(_BYTE *)(v55 + v48 + 60) & 4) != 0 )
    {
      memset_0(*(void **)(*(_QWORD *)(v10 + 24) + 16LL * (unsigned __int16)v28), 0, 0x40uLL);
      LOWORD(v29) = v115;
    }
    if ( FeatureFixFUAForReadIoPerf )
    {
      if ( v116 == 3 )
      {
        v56 = *(unsigned int *)(v9 + 64);
        v57 = 0;
        v58 = *(_DWORD *)(v9 + 56);
        v59 = *(_QWORD *)(v12 + 40);
        v60 = *(_DWORD *)(v12 + 52) / (unsigned int)v56;
        *(_BYTE *)v54 = 2;
        goto LABEL_88;
      }
      if ( !FUAEnabled || (v57 = 0x40000000, (*((_BYTE *)v124 + 2) & 4) == 0) )
      {
        v57 = 0;
      }
      v56 = *(unsigned int *)(v9 + 64);
      v58 = *(_DWORD *)(v9 + 56);
      v59 = *(_QWORD *)(v12 + 40);
      v60 = *(_DWORD *)(v12 + 52) / (unsigned int)v56;
    }
    else
    {
      if ( !FUAEnabled || (v57 = 0x40000000, (*((_BYTE *)v124 + 2) & 4) == 0) )
      {
        v57 = 0;
      }
      v56 = *(unsigned int *)(v9 + 64);
      v58 = *(_DWORD *)(v9 + 56);
      v59 = *(_QWORD *)(v12 + 40);
      v60 = *(_DWORD *)(v12 + 52) / (unsigned int)v56;
      if ( v116 == 3 )
      {
        *(_BYTE *)v54 = 2;
LABEL_88:
        *(_DWORD *)v54 &= 0xFFFFFCFF;
        *(_BYTE *)(v54 + 52) &= 0xF0u;
        *(_QWORD *)(v54 + 16) = 0LL;
        *(_QWORD *)(v54 + 40) = v59 / v56;
        *(_WORD *)(v54 + 48) = v60 - 1;
        v62 = *(_DWORD *)(v54 + 48) & 0xC3FFFFFF;
        *(_DWORD *)(v54 + 4) = v58;
        v63 = v57 | v62 & 0xBFFFFFFF;
        v64 = v126;
        *(_DWORD *)(v54 + 48) = v63 & 0x7FFFFFFF;
        *(_BYTE *)(v54 + 52) = 0;
        *(_QWORD *)(v54 + 56) = 0LL;
        *(_WORD *)(v54 + 2) = Next_high;
        if ( !v64 )
        {
          LODWORD(v125) = *(_DWORD *)(v12 + 52);
          v76 = 0;
          v77 = *(_QWORD *)(v12 + 88);
          v128 = 0LL;
          v122 = 2;
          v120 = 0;
          v78 = *(unsigned int **)(v77 + 24);
          v124 = (__int8 **)(v54 + 24);
          v79 = (__int8 **)(v54 + 24);
          if ( NVMePrpListBufferEntry )
          {
            v36 = (__int8 **)*((_QWORD *)NVMePrpListBufferEntry + 2);
            v128 = (__int8 *)*((_QWORD *)NVMePrpListBufferEntry + 3);
            v122 = NVMePrpListBufferEntry[18] + 1;
          }
          if ( *v78 )
          {
            v80 = v125;
            v81 = (__int8 **)(v54 + 32);
            v82 = v78;
            v83 = 0;
            v84 = v79;
            do
            {
              v85 = *(__int8 **)&v82[6 * v83 + 4];
              v131 = v82[6 * v83 + 6];
              v86 = v131;
              v87 = v120;
              if ( v131 + (__int64)v85 % 4096 > 4096 )
              {
                v88 = v122;
                while ( v86 )
                {
                  *v79 = v85;
                  v89 = (unsigned __int16)v85 & 0xFFF;
                  v120 += 4096 - v89;
                  if ( (unsigned int)(v89 + v86) <= 0x1000 )
                  {
                    v87 = v120;
                    v88 = v122;
                    break;
                  }
                  v86 = v89 + v86 - 4096;
                  v85 += (unsigned int)(4096 - v89);
                  if ( v79 == v124 )
                  {
                    v79 = v81;
                  }
                  else if ( v79 == v81 )
                  {
                    if ( v36 )
                    {
                      v79 = v36 + 1;
                    }
                  }
                  else
                  {
                    ++v79;
                  }
                  v88 = v122;
                  if ( ++v76 < v122 )
                  {
                    v87 = v120;
                    if ( v120 < v80 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_138;
                }
                v84 = v124;
              }
              else
              {
                *v79 = v85;
                v87 += v82[6 * v83 + 6];
                v88 = v122;
                v120 = v87;
              }
              if ( v79 == v84 )
              {
                v79 = v81;
              }
              else if ( v79 == v81 )
              {
                if ( v36 )
                {
                  v79 = v36 + 1;
                }
              }
              else
              {
                ++v79;
              }
              if ( ++v76 >= v88 )
              {
                break;
              }
              if ( v87 >= v80 )
              {
                break;
              }
              ++v83;
            }
            while ( v83 < *v82 );
LABEL_138:
            v12 = a1;
            v54 = v133;
            v9 = v132;
            v48 = v134;
            if ( v76 > 2 )
            {
              *v36 = *v81;
              *v81 = v128;
            }
            LOWORD(v29) = v115;
          }
          if ( NVMePrpListBufferEntry )
          {
            *((_DWORD *)NVMePrpListBufferEntry + 8) = v76 - 1;
          }
          v64 = v126;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v48 + 60) = -120;
LABEL_144:
          v90 = v114;
          v91 = v119;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v48 + 61) = 0;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 24) = *(_QWORD *)(v12 + 24);
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 40) = v12;
          *(_WORD *)(*(_QWORD *)(v10 + 32) + v48 + 56) = v90;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 16) = NVMePrpListBufferEntry;
          *(_WORD *)(*(_QWORD *)(v10 + 32) + v48 + 52) = a2;
          *(_DWORD *)(*(_QWORD *)(v10 + 32) + v48 + 48) = *(_DWORD *)(v12 + 52);
          v92 = v135;
          *(_QWORD *)(*(_QWORD *)(v10 + 32) + v48 + 32) = 0LL;
          *(_WORD *)(*(_QWORD *)(v10 + 24) + v92 + 8) = v91;
          if ( _InterlockedIncrement16((volatile signed __int16 *)v127 + 60) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 184LL) + 3LL) |= 1u;
            if ( v64 )
            {
              v93 = *(_QWORD *)(v9 + 16);
              v94 = *(_QWORD *)(v93 + 128) + 1144LL;
              if ( *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL) )
              {
                if ( *(_QWORD *)(v93 + 128) != -1144LL )
                {
                  v95 = *(_QWORD *)v94;
                  if ( *(_QWORD *)v94 )
                  {
                    v96 = *(_QWORD *)(v95 + 8);
                    if ( v96 )
                    {
                      if ( *(int *)(v94 + 28) >= 3
                        && (v97 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v96 + 240)) != 0LL )
                      {
                        v97(v95, *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL), v117);
                      }
                      else
                      {
                        KeFlushIoBuffers(*(PMDL *)(*(_QWORD *)(v12 + 24) + 8LL), v117, 1u);
                      }
                      v64 = v126;
                      LOWORD(v29) = v115;
                    }
                  }
                }
              }
            }
          }
          _InterlockedOr(v112, 0);
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v48 + 60) |= 1u;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 128));
          v98 = v123 & 0xFFFF0000 | (unsigned __int16)(v90 + 1);
          v123 = v98;
          if ( (unsigned __int16)(v90 + 1) == *(_DWORD *)(v10 + 124) )
          {
            v98 &= 0xFFFF0000;
            v123 = v98;
          }
          if ( v64 )
          {
            if ( !a9 && v130 != v129 )
            {
              v52 = 0;
              *a6 = v10;
              *a7 = v98;
              *a8 = v29;
LABEL_188:
              v25 = a2;
              v24 = 259;
LABEL_189:
              KeLowerIrql(v118);
              goto LABEL_190;
            }
            if ( a6 )
            {
              *a6 = 0LL;
            }
          }
          _InterlockedOr(v112, 0);
          v52 = 1;
          while ( *(_WORD *)(v10 + 142) == (_WORD)v29 )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 1, 0) )
            {
              while ( *(_DWORD *)(v10 + 128) )
              {
                _InterlockedOr(v112, 0);
              }
              if ( *(_WORD *)(v10 + 142) == (_WORD)v29 )
              {
                if ( v121 == 1 )
                {
                  v99 = *(_QWORD *)(v9 + 16);
                  v100 = *(_QWORD *)(v99 + 1648) + 64LL;
                  v101 = *(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v99 + 128) + 528LL);
                  v113 = &v123;
                  v101(v100, *(unsigned int *)(v10 + 16), 4LL);
                }
                else
                {
                  **(_DWORD **)(v10 + 16) = v123;
                  _InterlockedOr(v112, 0);
                }
              }
              _InterlockedOr(v112, 0);
              _InterlockedExchange((volatile __int32 *)(v10 + 132), 0);
              v102 = *(_QWORD *)(v9 + 16);
              if ( (*(_BYTE *)(v102 + 1360) & 1) == 0 )
              {
                goto LABEL_187;
              }
              LODWORD(v136) = *(_DWORD *)(v10 + 136);
              *((_QWORD *)&v136 + 1) = *(_QWORD *)(v12 + 24);
              DWORD1(v136) = *(_DWORD *)v54;
              v137 = 0LL;
              if ( !v102 )
              {
                goto LABEL_187;
              }
              if ( *(_DWORD *)v102 == 1314276178
                && (v103 = *(_QWORD *)(*(_QWORD *)(v102 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL)),
                    v104 = *(_DWORD *)(v103 + 12),
                    v105 = v103 + 64,
                    _InterlockedOr(v112, 0),
                    v104)
                && v103 != -64 )
              {
                v106 = _InterlockedIncrement((volatile signed __int32 *)v103) % v104;
                v107 = v105 + ((unsigned __int64)v106 << 6);
                if ( (*(_DWORD *)(v102 + 1336) & 1) != 0 )
                {
                  *(_DWORD *)(v107 + 4) = _InterlockedIncrement((volatile signed __int32 *)(v102 + 1408));
                }
                else
                {
                  *(_DWORD *)(v107 + 4) = v106;
                }
                *(_DWORD *)v107 = 0x20000;
                v108 = (LARGE_INTEGER *)(v107 + 8);
                if ( (*(_DWORD *)(v102 + 1336) & 2) != 0 )
                {
                  KeQuerySystemTimePrecise(v108);
                }
                else
                {
                  *v108 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                }
                v52 = 1;
                v109 = v137;
                *(_OWORD *)(v107 + 16) = v136;
                *(_OWORD *)(v107 + 32) = v109;
              }
              else
              {
LABEL_187:
                v52 = 1;
              }
              goto LABEL_188;
            }
          }
          goto LABEL_188;
        }
        v65 = *(unsigned int *)(v12 + 60);
        v66 = v125;
        v67 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL) + 48LL;
        *(_QWORD *)(v54 + 24) = *(unsigned int *)(v12 + 56) + (*(_QWORD *)(v67 + 8 * v65) << 12);
        if ( v66 == 1 )
        {
LABEL_108:
          LOWORD(v29) = v115;
          *(_BYTE *)(*(_QWORD *)(v10 + 32) + v48 + 60) = 8;
          goto LABEL_144;
        }
        if ( v66 == 2 )
        {
          *(_QWORD *)(v54 + 32) = *(_QWORD *)(v67 + 8LL * (unsigned int)(v65 + 1)) << 12;
          goto LABEL_108;
        }
        v68 = (__m128i *)*((_QWORD *)NVMePrpListBufferEntry + 2);
        v69 = 1;
        v70 = v66 - 1;
        if ( v66 > 1 )
        {
          if ( (unsigned int)v70 >= 8 )
          {
            v128 = &v68->m128i_i8[8 * v70];
            if ( (unsigned __int64)&v68->m128i_u64[1] <= v67 + 8 * (unsigned __int64)(unsigned int)(v65 + v70)
              && (unsigned __int64)v128 >= v67 + 8 * (unsigned __int64)(unsigned int)(v65 + 1) )
            {
              v66 = v125;
            }
            else
            {
              v71 = v125 - (((_BYTE)v66 - 1) & 7);
              v72 = (unsigned int)(v65 + 5);
              do
              {
                v69 += 8;
                *v68 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v67 + 8LL * (unsigned int)(v72 - 4))), 0xCu);
                v73 = (unsigned int)(v72 + 2);
                v68[1] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v67 + 8LL * (unsigned int)(v72 - 2))), 0xCu);
                v74 = _mm_loadu_si128((const __m128i *)(v67 + 8 * v72));
                v72 = (unsigned int)(v72 + 8);
                v68[2] = _mm_slli_epi64(v74, 0xCu);
                v68[3] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v67 + 8 * v73)), 0xCu);
                v68 += 4;
              }
              while ( v69 < v71 );
              v66 = v125;
              v9 = v132;
              if ( v69 >= (unsigned int)v125 )
              {
                goto LABEL_107;
              }
            }
          }
          do
          {
            v75 = v69 + (unsigned int)v65;
            ++v69;
            v68 = (__m128i *)((char *)v68 + 8);
            v68[-1].m128i_i64[1] = *(_QWORD *)(v67 + 8 * v75) << 12;
          }
          while ( v69 < v66 );
        }
LABEL_107:
        v64 = v126;
        *(_QWORD *)(v54 + 32) = *((_QWORD *)NVMePrpListBufferEntry + 3);
        *((_DWORD *)NVMePrpListBufferEntry + 8) = v70;
        goto LABEL_108;
      }
    }
    *(_DWORD *)(v54 + 48) &= 0xFF0FFFFF;
    *(_BYTE *)v54 = 1;
    *(_WORD *)(v54 + 54) = 0;
    goto LABEL_88;
  }
  v24 = -1073741670;
LABEL_27:
  v25 = a2;
LABEL_28:
  v33 = v127;
  *(_DWORD *)(v12 + 112) = v24;
  _InterlockedExchange((volatile __int32 *)(v12 + 104), 5);
  _InterlockedCompareExchange((volatile signed __int32 *)v33 + 28, v24, 0);
  v34 = _InterlockedIncrement((volatile signed __int32 *)v33 + 29) >= *((unsigned __int16 *)v33 + 16);
  if ( a5 )
  {
    *a5 = v34;
  }
LABEL_69:
  if ( a6 && *a6 )
  {
    v52 = 1;
    v10 = *a6;
    NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, v14 ^ 1);
  }
  else
  {
    v52 = 0;
  }
  if ( v14 )
  {
    goto LABEL_189;
  }
LABEL_190:
  if ( v52 )
  {
    v110 = *(_QWORD *)(v9 + 16);
    if ( **(_BYTE **)(v110 + 1736) )
    {
      NvmeStartIoPolling((_QWORD *)v110, v10, v25);
    }
  }
  return v24;
}
