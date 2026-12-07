/*
 * XREFs of MiWalkPageTablesRecursively
 * Callers:
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceShouldYieldProcessor
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiAgePte
 *     MiAgeTrimListsTail
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiComputePxeWalkAction
 *     MiDeleteVaTail
 *     MiGetLeafVa
 *     MiGetNextPageTablePte
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMarkResumptionPoint
 *     MiOutSwapWorkingSetPte
 *     MiPeriodicGoodCitizen
 *     MiQueryLeafPte
 *     MiReacquireHigherPageTableLock
 *     MiReacquireWalkLocks
 *     MiReleaseWalkLocks
 *     MiUnlockPageTable
 *     MiWaitForFreePage
 *     MiWalkGetResumptionPxe
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 */

__int64 __fastcall MiWalkPageTablesRecursively(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  int v4; // r15d
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // r10
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r11
  int v12; // ecx
  int LeafPte; // esi
  unsigned __int64 v14; // rax
  int v15; // r12d
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // r8
  __int64 v20; // r8
  unsigned int *MmInternal; // rcx
  __int64 v22; // rax
  int v23; // edx
  _DWORD *v24; // rcx
  int v25; // eax
  __int64 (__fastcall *v26)(__int64); // rdx
  __int64 v27; // rbx
  BOOL v28; // r9d
  int v29; // ebx
  int v30; // edx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned int v33; // edx
  int NextPageTablePte; // eax
  int v35; // r10d
  int v36; // r9d
  unsigned int v37; // ebx
  char v38; // al
  unsigned __int64 v39; // rbx
  unsigned __int64 LeafVa; // rdi
  int v41; // ebp
  unsigned __int64 k; // rsi
  __int64 v43; // rcx
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  __int64 v47; // r13
  __int64 v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  _QWORD *v51; // rdx
  __int64 v52; // rax
  int v53; // r11d
  __int64 (__fastcall *v54)(); // rax
  __int64 v55; // rbx
  BOOL v56; // r9d
  int v57; // ecx
  unsigned int v58; // eax
  int v59; // ebx
  unsigned int j; // edx
  unsigned __int64 v61; // r8
  unsigned __int64 v62; // rax
  int v63; // eax
  bool v64; // zf
  struct _KPRCB *v65; // rcx
  int v66; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // esi
  _KTHREAD *NextThread; // rax
  unsigned __int64 v71; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  __int64 v76; // rcx
  unsigned __int64 v77; // r11
  unsigned int v78; // r9d
  unsigned int v79; // eax
  __int64 v80; // rbp
  __int64 v81; // rbx
  _QWORD *v82; // rdi
  int v83; // edx
  __int64 v84; // rdx
  unsigned __int64 ResumptionPxe; // rax
  __int64 v86; // rcx
  unsigned __int64 *v87; // rdx
  int v88; // eax
  unsigned __int64 v89; // r9
  __int64 v90; // r10
  unsigned __int64 v91; // rdx
  int v92; // r8d
  __int64 v93; // rax
  __int64 v94; // rdi
  __int64 v95; // r8
  __int64 *v96; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  char v98; // al
  __int64 v99; // rax
  int v100; // edx
  __int64 i; // rcx
  unsigned __int64 v102; // rax
  struct _KPRCB *v103; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  int v105; // ecx
  _DWORD *v106; // rbx
  __int64 (__fastcall *v107)(__int64); // rax
  __int64 v108; // rdi
  int v109; // eax
  unsigned int v110; // ecx
  __int64 v112; // rbp
  _DWORD *v113; // rdi
  __int64 (__fastcall *v114)(__int64); // rax
  __int64 v115; // rbx
  BOOL v116; // eax
  int v117; // esi
  unsigned __int64 v118; // rdx
  char v119; // cl
  volatile signed __int64 *v120; // rsi
  struct _KPRCB *v121; // r8
  char v122; // al
  unsigned int v123; // ecx
  volatile __int64 *v124; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v125; // rcx
  _QWORD *v126; // rax
  unsigned __int64 v127; // rcx
  unsigned __int64 v128; // rbx
  unsigned int v129; // ebp
  signed __int64 v130; // rax
  unsigned __int64 v131; // rbx
  int v132; // eax
  int v133; // edx
  unsigned __int64 v134; // rcx
  __int64 v135; // rcx
  _QWORD *v136; // rdx
  __int64 v137; // rax
  _KPROCESS *v138; // rcx
  unsigned __int64 v139; // rdx
  __int64 v140; // rax
  unsigned __int64 v141; // rcx
  unsigned __int64 v142; // rcx
  __int64 v143; // rsi
  int v144; // eax
  volatile signed __int32 *v145; // rcx
  struct _KPRCB *v146; // rcx
  char v147; // al
  __int64 v148; // rax
  volatile signed __int64 **v149; // rbx
  __int64 v150; // rax
  __int64 v151; // rdx
  signed __int64 v152; // rdi
  signed __int64 v153; // rax
  int v154; // eax
  int v155; // edx
  unsigned __int64 v156; // r8
  unsigned __int32 v157; // eax
  __int64 v158; // rdx
  unsigned __int32 v159; // ett
  unsigned __int64 v160; // rcx
  struct _KPRCB *v161; // rcx
  char v162; // al
  __int64 v163; // rdx
  unsigned int v164; // r12d
  unsigned __int64 v165; // r15
  char v166; // bl
  unsigned __int32 v167; // r8d
  volatile signed __int32 *v168; // r15
  signed __int32 v169; // eax
  int v170; // eax
  signed __int32 v171; // edx
  signed __int32 v172; // eax
  int v173; // eax
  int v174; // eax
  int v175; // eax
  unsigned __int64 v176; // [rsp+30h] [rbp-98h]
  unsigned __int64 *v177; // [rsp+38h] [rbp-90h]
  __int64 v178; // [rsp+40h] [rbp-88h]
  unsigned __int64 *v179; // [rsp+48h] [rbp-80h]
  __int64 v180; // [rsp+50h] [rbp-78h]
  __int64 (__fastcall *v181)(__int64, unsigned __int64, int); // [rsp+58h] [rbp-70h]
  __int128 v182; // [rsp+60h] [rbp-68h]
  __int128 v183; // [rsp+70h] [rbp-58h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  int v186; // [rsp+D8h] [rbp+10h]
  int v188; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v4 = 0;
  v178 = *(_QWORD *)(a1 + 32);
  v5 = (unsigned __int64 *)(a1 + 96 + 8LL * a3);
  v6 = a2;
  v181 = *(__int64 (__fastcall **)(__int64, unsigned __int64, int))(a1 + 168);
  v7 = a1;
  v8 = 1;
  v180 = a3;
  v9 = a3;
  v177 = v5;
  if ( a2 < *v5 )
  {
    v6 = *v5;
  }
  v10 = 0xFFFFF68000000000uLL;
  v11 = (v6 & 0xFFFFFFFFFFFFF000uLL) + 4088;
  v179 = (unsigned __int64 *)(a1 + 128 + 8LL * a3);
  v12 = 0;
  v188 = 0;
  if ( v11 > *v179 )
  {
    v11 = *v179;
  }
  v176 = v11;
LABEL_6:
  v186 = 0;
  LeafPte = 0;
  while ( v6 <= v11 )
  {
    if ( v12 )
    {
      v88 = *(_DWORD *)(v7 + 4);
      if ( (v88 & 2) != 0 )
      {
        if ( v3 != 3 )
        {
LABEL_260:
          if ( (v88 & 0x1C) == 0 )
          {
            MiMarkResumptionPoint(v7, v6, v3, (v3 != 0) + 2);
          }
          break;
        }
        *(_DWORD *)(v7 + 4) = v88 | 1;
        MiReacquireWalkLocks(v7, 0xFFFFF6FB7DBEDF68uLL, 1);
        *(_DWORD *)(v7 + 4) &= ~2u;
LABEL_185:
        v11 = v176;
        v9 = 3LL;
        v10 = 0xFFFFF68000000000uLL;
      }
      else
      {
        if ( LeafPte >= 4 )
        {
          break;
        }
        if ( (v88 & 1) != 0 )
        {
          if ( v3 != 3 )
          {
            goto LABEL_260;
          }
          if ( (*(_DWORD *)v7 & 4) != 0 )
          {
            MiReacquireWalkLocks(v7, v10 + ((v6 >> 9) & 0x7FFFFFFFF8LL), 0);
          }
          else
          {
            MiLockWorkingSetExclusive(*(_QWORD *)(v7 + 32));
            *(_DWORD *)(v7 + 4) &= ~1u;
          }
          goto LABEL_185;
        }
      }
      v188 = 0;
    }
    v14 = *(_QWORD *)(v7 + 72);
    v15 = (v3 != 0) + 2;
    if ( v14 )
    {
      v31 = v6;
      if ( v6 >= v10 )
      {
        do
        {
          if ( v31 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v31 = (__int64)((v31 << 25) - (v10 << 25)) >> 16;
        }
        while ( v31 >= v10 );
        v5 = (unsigned __int64 *)(v7 + 8 * (v9 + 12));
      }
      if ( v14 >= v10 )
      {
        do
        {
          if ( v14 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v14 = (__int64)((v14 << 25) - (v10 << 25)) >> 16;
        }
        while ( v14 >= v10 );
        v5 = (unsigned __int64 *)(v7 + 8 * (v9 + 12));
      }
      if ( v31 > v14 )
      {
        *(_DWORD *)(v7 + 4) &= 0xFFFFFFE3;
        *(_QWORD *)(v7 + 72) = 0LL;
      }
      else
      {
        v32 = *(_QWORD *)(v7 + 72);
        v33 = *(_DWORD *)(v7 + 4);
        if ( v32 == v6 )
        {
          *(_QWORD *)(v7 + 72) = 0LL;
          *(_DWORD *)(v7 + 4) = v33 & 0xFFFFFFE3;
          v15 = 2;
        }
        else
        {
          v83 = (v33 >> 2) & 7;
          if ( v3 != v83 )
          {
            v84 = (unsigned int)(v3 - v83);
            do
            {
              v32 = v10 + ((v32 >> 9) & 0x7FFFFFFFF8LL);
              --v84;
            }
            while ( v84 );
            v11 = v176;
          }
          if ( v6 < v32 )
          {
            ResumptionPxe = MiWalkGetResumptionPxe(v7, v3);
            *v5 = ResumptionPxe;
            v6 = ResumptionPxe;
            v86 = v9;
            if ( v9 )
            {
              v87 = v5;
              do
              {
                --v87;
                ResumptionPxe = (__int64)((ResumptionPxe << 25) - (v10 << 25)) >> 16;
                *v87 = ResumptionPxe;
                --v86;
              }
              while ( v86 );
            }
            v12 = v188;
            if ( v6 > v11 )
            {
              break;
            }
            goto LABEL_6;
          }
        }
      }
    }
    v16 = *(_QWORD *)(v7 + 80);
    if ( v16 && ((v89 = v6, v182 = 0LL, v183 = 0LL, !v3) || v15 == 3) )
    {
      v90 = 4096LL;
      v91 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v92 = v3;
      if ( v3 )
      {
        do
        {
          v91 = ((v91 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v90 <<= 9;
          --v92;
        }
        while ( v92 );
        v11 = v176;
        v5 = v177;
      }
      if ( v6 == v91 )
      {
        *(_QWORD *)(v7 + 80) = 0LL;
        v94 = v3;
LABEL_222:
        *(_QWORD *)&v182 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *((_QWORD *)&v182 + 1) = (((unsigned __int64)v182 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v183 = ((*((_QWORD *)&v182 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v100 = v3;
        *((_QWORD *)&v183 + 1) = (((unsigned __int64)v183 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        for ( i = v94; ; --i )
        {
          v102 = *((_QWORD *)&v182 + i);
          *(_QWORD *)(v7 + 8 * i + 96) = v102;
          if ( v100 != v3 )
          {
            v102 = v89;
          }
          v89 = v102;
          if ( !i )
          {
            break;
          }
          --v100;
        }
        goto LABEL_198;
      }
      if ( v6 > v91 )
      {
        *(_QWORD *)(v7 + 80) = 0LL;
        goto LABEL_11;
      }
      if ( v91 <= v11 )
      {
        v89 = v91;
        if ( ((v90 - 1) & v16) == 0 )
        {
          *(_QWORD *)(v7 + 80) = 0LL;
        }
      }
      else
      {
        v89 = v11 + 8;
        v16 = 0LL;
      }
      *v5 = v89;
      v93 = v89;
      v94 = v3;
      v95 = v3;
      if ( v3 )
      {
        v96 = (__int64 *)(v7 + 8 * (v3 + 12LL));
        do
        {
          --v96;
          v93 = v93 << 25 >> 16;
          *v96 = v93;
          --v95;
        }
        while ( v95 );
      }
      if ( v16 )
      {
        goto LABEL_222;
      }
LABEL_198:
      if ( v6 == v89 )
      {
        goto LABEL_11;
      }
      v12 = v188;
      v6 = v89;
      v5 = v177;
      v9 = v3;
LABEL_41:
      v10 = 0xFFFFF68000000000uLL;
    }
    else
    {
LABEL_11:
      v17 = ++*(_QWORD *)(v7 + 160);
      if ( (v17 & 0xF) == 0 && (*(_DWORD *)v7 & 8) != 0 )
      {
        v76 = *(_QWORD *)(v7 + 88);
        v77 = *(_QWORD *)(v76 + 18688);
        if ( v77 < 0x420 )
        {
          v78 = 0;
          v79 = 0;
          v80 = *(_QWORD *)(v76 + 16) + 14944LL;
          while ( v79 < (unsigned __int16)KeNumberNodes )
          {
            v81 = 0LL;
            v82 = (_QWORD *)v80;
            while ( v81 <= 1 )
            {
              while ( v78 < dword_140E2DD4C )
              {
                v77 += *(unsigned __int16 *)(*v82 + 16LL * v78);
                if ( v77 >= 0x420 )
                {
                  v3 = a3;
                  v4 = 0;
                  v8 = 1;
                  goto LABEL_12;
                }
                ++v78;
              }
              ++v81;
              ++v82;
              v78 = 0;
            }
            v80 += 57216LL;
            ++v79;
          }
          v3 = a3;
          LeafPte = 5;
          v186 = 5;
          v4 = 0;
          break;
        }
      }
LABEL_12:
      if ( (*(_DWORD *)v7 & 2) == 0 || ((unsigned __int8)v17 & *(_BYTE *)(v7 + 8)) != 0 )
      {
        goto LABEL_53;
      }
      v18 = *(_QWORD *)(v7 + 32);
      if ( (*(_DWORD *)(v18 + 184) & 0xFu) <= 5 )
      {
        if ( (*(_DWORD *)(v18 + 184) & 0xF) == 1 )
        {
          v19 = (__int64 *)&unk_140E388C0;
        }
        else
        {
          v19 = (__int64 *)(v18 + 192);
        }
        v20 = *v19;
        if ( (*(_DWORD *)v7 & 4) != 0 )
        {
          MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
          if ( MmInternal )
          {
            v22 = MmInternal[81];
          }
          else
          {
            v22 = 0LL;
          }
          if ( (*(_DWORD *)(v20 + (v22 << 6)) & 0x40000000) != 0 )
          {
            goto LABEL_21;
          }
        }
        else
        {
          for ( j = 0; j < 4; ++j )
          {
            if ( (*(_DWORD *)(((unsigned __int64)j << 6) + v20) & 0x40000000) != 0 )
            {
              goto LABEL_21;
            }
          }
        }
      }
      if ( (*(_DWORD *)v7 & 4) != 0 )
      {
        v61 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( ((v6 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v98 = *(_DWORD *)(v18 + 184) & 0xF;
          if ( v98 )
          {
            if ( v98 == 7 )
            {
              v64 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
              goto LABEL_132;
            }
            if ( v98 == 5 )
            {
              v99 = 0LL;
            }
            else
            {
              v99 = 3LL;
            }
          }
          else
          {
            v99 = 2LL;
          }
          v64 = CurrentPrcb->SelfmapLockHandle[v99].LockQueue.Next == 0LL;
          goto LABEL_132;
        }
        if ( (*(_DWORD *)(v18 + 184) & 0xF) == 0 && v61 >= 0xFFFFF6FB7DBED000uLL && v61 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v71 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
          if ( v71 )
          {
            v63 = (*(_DWORD *)(v71 + 4 * ((((v6 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) & 0x40000000) != 0;
            goto LABEL_131;
          }
        }
        if ( (*(_DWORD *)(v18 + 184) & 0xF) == 0 || v61 < 0xFFFFF6FB7DBED000uLL || v61 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          v62 = *(_QWORD *)v61;
          if ( v61 >= 0xFFFFF6FB7DBED000uLL
            && v61 <= 0xFFFFF6FB7DBED7F8uLL
            && (v62 & 1) != 0
            && ((v62 & 0x42) == 0 || (v62 & 0x20) == 0)
            && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v74 = *(_QWORD *)(KernelWaitTime + 8 * ((v61 >> 3) & 0x1FF));
                if ( (v74 & 0x20) != 0 )
                {
                  v62 |= 0x20uLL;
                }
                v75 = v62;
                v62 |= 0x42uLL;
                if ( (v74 & 0x42) == 0 )
                {
                  v62 = v75;
                }
              }
            }
          }
          v63 = (v62 >> 60) & 2;
LABEL_131:
          v64 = v63 == 0;
LABEL_132:
          if ( !v64 )
          {
            goto LABEL_21;
          }
          goto LABEL_133;
        }
        if ( ((*(&MiState + ((unsigned __int64)(2 * (unsigned int)((__int64)(v61 + 0x90482413000LL) >> 3)) >> 5) + 2459) >> ((2 * ((__int64)(v61 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) != 0 )
        {
          goto LABEL_21;
        }
      }
LABEL_133:
      if ( *(_BYTE *)(v7 + 9) >= 2u )
      {
        goto LABEL_53;
      }
      v65 = KeGetCurrentPrcb();
      v66 = 0;
      DpcRequestSummary = v65->DpcRequestSummary;
      DpcWatchdogCount = v65->DpcWatchdogCount;
      DpcTimeCount = v65->DpcTimeCount;
      if ( (DpcRequestSummary & 1) != 0 )
      {
        v66 = 1;
        if ( DpcTimeCount > 7 )
        {
          if ( v65->QuantumEnd )
          {
            goto LABEL_228;
          }
          goto LABEL_141;
        }
LABEL_139:
        if ( DpcWatchdogCount > 7 )
        {
          if ( v66 )
          {
            goto LABEL_141;
          }
          goto LABEL_238;
        }
        goto LABEL_53;
      }
      if ( !v65->NestingLevel )
      {
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v8 = 2;
          goto LABEL_228;
        }
        if ( v65->QuantumEnd )
        {
          v8 = 3;
          goto LABEL_228;
        }
        NextThread = v65->NextThread;
        if ( NextThread && NextThread != v65->CurrentThread )
        {
          v8 = 4;
          goto LABEL_228;
        }
        goto LABEL_139;
      }
      if ( DpcWatchdogCount > 7 )
      {
        if ( v65->QuantumEnd )
        {
          v8 = 7;
          goto LABEL_228;
        }
LABEL_141:
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v8 = 5;
          goto LABEL_228;
        }
        if ( v65->CurrentThread != v65->IdleThread )
        {
          v8 = 6;
          goto LABEL_228;
        }
LABEL_238:
        _disable();
        v65->DpcWatchdogCount = 0;
        v65->DpcTimeCount = 0;
        v103 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v103->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v157 = *SchedulerAssist;
          do
          {
            v158 = v157;
            LODWORD(v158) = v157 & 0xFFDFFFFF;
            v159 = v157;
            v157 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v157 & 0xFFDFFFFF, v157);
          }
          while ( v159 != v157 );
          if ( (v157 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v103, v158, SchedulerAssist);
          }
        }
        _enable();
        v8 = 0;
LABEL_228:
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v8, DpcWatchdogCount, DpcTimeCount);
        }
        if ( v8 )
        {
LABEL_21:
          v23 = *(_DWORD *)(v7 + 4);
          v24 = (_DWORD *)(v7 + 4);
          v25 = v23;
          if ( (v23 & 0x1C) == 0 )
          {
            if ( v3 )
            {
              v24 = (_DWORD *)(v7 + 4);
              if ( v15 != 3 )
              {
                v24 = (_DWORD *)(v7 + 4);
                *(_QWORD *)(v7 + 72) = v6;
                v25 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(4 * v3)) & 0x1C;
              }
            }
          }
          v26 = *(__int64 (__fastcall **)(__int64))(v7 + 176);
          *(_DWORD *)(v7 + 4) = v25 | 0x20;
          if ( v26 )
          {
            if ( (char *)v26 == (char *)MiAgeWorkingSetTail )
            {
              v27 = *(_QWORD *)(v7 + 184);
              v28 = (*(_DWORD *)v27 & 3) != 0 || *(__int64 (__fastcall **)())(v7 + 168) == MiSimpleAgePte;
              MiAgeTrimListsTail(v7, v27 + 56, 0LL, v28, (__int64)MiAgeWorkingSetVpabCallback);
              if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
              {
                *(_BYTE *)(v27 + 6) = 1;
              }
              v29 = 0;
            }
            else if ( (char *)v26 == (char *)MiUpdateOldWorkingSetPagesTail )
            {
              MiAgeTrimListsTail(v7, *(_QWORD *)(v7 + 184) + 48LL, 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
              v29 = 0;
            }
            else
            {
              if ( v26 == MiDeleteVaTail )
              {
                v173 = MiDeleteVaTail(v7);
              }
              else
              {
                v173 = guard_dispatch_icall_no_overrides(v7);
              }
              v29 = v173;
            }
            v24 = (_DWORD *)(v7 + 4);
          }
          else
          {
            v29 = 0;
          }
          *v24 &= ~0x20u;
          if ( (*v24 & 1) != 0 )
          {
LABEL_37:
            if ( v29 >= 4 )
            {
              goto LABEL_38;
            }
          }
          else
          {
            if ( v29 < 4 )
            {
              v30 = *(_DWORD *)v7;
              if ( (*(_DWORD *)v7 & 2) != 0 )
              {
                MiReleaseWalkLocks(v7);
              }
              else
              {
                v156 = *(_QWORD *)(v7 + 56);
                if ( v156 )
                {
                  *v24 |= 2u;
                  if ( (v30 & 0x1000) == 0 || v156 != 0xFFFFF6FB7DBEDF68uLL )
                  {
                    MiUnlockPageTable(*(_QWORD *)(v7 + 32), v156);
                  }
                  *(_QWORD *)(v7 + 56) = 0LL;
                }
              }
              goto LABEL_37;
            }
LABEL_38:
            v186 = v29;
          }
          LeafPte = v186;
          v5 = v177;
          v9 = v3;
LABEL_40:
          v11 = v176;
          v8 = 1;
          v12 = 1;
          v188 = 1;
          goto LABEL_41;
        }
      }
LABEL_53:
      if ( (*(_DWORD *)v7 & 0x20) != 0 )
      {
        NextPageTablePte = MiGetNextPageTablePte((int *)v7, (unsigned __int64 *)v6, v3, v15);
      }
      else
      {
        NextPageTablePte = MiComputePxeWalkAction(v7, v6, v3, v15);
      }
      v35 = NextPageTablePte;
      if ( NextPageTablePte == 4 )
      {
        v5 = v177;
        LeafPte = 4;
        v186 = 4;
        v9 = v3;
        v6 = *v177;
        goto LABEL_40;
      }
      if ( !NextPageTablePte )
      {
        v5 = v177;
        LeafPte = 0;
        v186 = 0;
        v9 = v3;
        v6 = *v177;
        goto LABEL_40;
      }
      v36 = *(_DWORD *)(v7 + 4);
      if ( (v36 & 1) != 0 )
      {
        LeafPte = v186;
        v5 = v177;
        v9 = v3;
        goto LABEL_40;
      }
      v37 = *(_DWORD *)(v7 + 4);
      if ( v3 >= 1 && NextPageTablePte != 3 && (v36 & 0x1C) != 0 && MiWalkGetResumptionPxe(v7, v3) == v6 && v53 - 1 < v3 )
      {
        v37 &= 0xFFFFFFE3;
        *(_QWORD *)(v7 + 72) = 0LL;
        *(_DWORD *)(v7 + 4) = v37;
      }
      if ( v35 == 1 )
      {
        goto LABEL_87;
      }
      if ( v35 == 2 )
      {
        if ( !v3 && (*(_DWORD *)v7 & 1) == 0 && (*(_QWORD *)v6 & 1) != 0 )
        {
          v38 = HIBYTE(*(_QWORD *)(((((__int64)(v6 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL)) & 0xF;
          if ( v38 == 10 || v38 == 9 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 184LL) & 0xF) == 0 )
            {
              v39 = v6;
              if ( v6 >= 0xFFFFF68000000000uLL )
              {
                do
                {
                  if ( v39 > 0xFFFFF6FFFFFFFFFFuLL )
                  {
                    break;
                  }
                  v39 = (__int64)(v39 << 25) >> 16;
                }
                while ( v39 >= 0xFFFFF68000000000uLL );
                v7 = a1;
              }
              LeafVa = MiGetLeafVa(v6);
              v41 = 0;
              MiLockVadTree(1);
              for ( k = (unsigned __int64)MiLocateAddress(LeafVa); k; k = MiGetNextVad(k) )
              {
                v155 = *(_DWORD *)(k + 48);
                if ( (*(_BYTE *)(k + 48) & 0x70) != 0x30
                  && (v155 & 0x70) != 0x10
                  && ((v155 & 0x200000) == 0 || (v155 & 0x800000) == 0 && (v155 & 0x180000u) < 0x100000)
                  && (v155 & 0x70) != 0x50 )
                {
                  break;
                }
                ++v41;
                LeafVa = ((*(unsigned int *)(k + 28) | ((unsigned __int64)*(unsigned __int8 *)(k + 33) << 32)) << 12) | 0xFFF;
                if ( !(_BYTE)v41 && MiPeriodicGoodCitizen((int *)v7, v6) )
                {
                  break;
                }
              }
              ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
              if ( v39 != LeafVa )
              {
                v43 = ((LeafVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v44 = *v179;
                v45 = v43 + 8;
                if ( ((v6 ^ v43) & 0xFFFFFFFFF000LL) != 0 )
                {
                  v46 = v43 + 8;
                  if ( v45 >= 0xFFFFF68000000000uLL )
                  {
                    do
                    {
                      if ( v46 > 0xFFFFF6FFFFFFFFFFuLL )
                      {
                        break;
                      }
                      v46 = (__int64)(v46 << 25) >> 16;
                    }
                    while ( v46 >= 0xFFFFF68000000000uLL );
                    v4 = 0;
                  }
                  *(_QWORD *)(v7 + 80) = v46;
                  v47 = (v6 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) + 8;
                }
                else
                {
                  v47 = v43 + 8;
                }
                v9 = v180;
                v5 = v177;
                v48 = v180;
                *v177 = v47;
                if ( v180 )
                {
                  v49 = v177;
                  do
                  {
                    --v49;
                    v47 = v47 << 25 >> 16;
                    *v49 = v47;
                    --v48;
                  }
                  while ( v48 );
                }
                LeafPte = v186;
                *(_DWORD *)(v7 + 12) = 0;
                v6 = *v177;
                v3 = a3;
                if ( v45 > v44 )
                {
                  LeafPte = 4;
                }
                v186 = LeafPte;
                goto LABEL_40;
              }
              v3 = a3;
            }
LABEL_211:
            LeafPte = v186;
            goto LABEL_207;
          }
          if ( v38 == 8 && (*(_DWORD *)v7 & 0x10000) == 0 )
          {
            goto LABEL_211;
          }
        }
LABEL_203:
        if ( (*(_DWORD *)v7 & 0x40) != 0 || v3 >= 1 && (*(_DWORD *)v7 & 1) == 0 && (*(_DWORD *)(v178 + 184) & 0xF) != 0 )
        {
          v4 = 0;
LABEL_87:
          v186 = 0;
          LeafPte = 0;
LABEL_88:
          v5 = v177;
          v9 = v3;
          v50 = v3;
          v6 += 8LL * (unsigned int)(*(_DWORD *)(v7 + 12) + 1);
          *v177 = v6;
          if ( v3 )
          {
            v51 = v177;
            v52 = v6;
            do
            {
              --v51;
              v52 = v52 << 25 >> 16;
              *v51 = v52;
              --v50;
            }
            while ( v50 );
          }
          *(_DWORD *)(v7 + 12) = 0;
LABEL_92:
          v12 = v188;
          goto LABEL_93;
        }
        if ( (char *)v181 == (char *)MiQueryLeafPte )
        {
          LeafPte = MiQueryLeafPte(v7, (_QWORD *)v6, v3);
          v186 = LeafPte;
        }
        else if ( (char *)v181 == (char *)MiAgePte )
        {
          LeafPte = MiAgePte(v7, v6, v3);
          v186 = LeafPte;
        }
        else
        {
          if ( v181 == MiOutSwapWorkingSetPte )
          {
            v154 = MiOutSwapWorkingSetPte(v7, v6, v3);
          }
          else
          {
            v154 = guard_dispatch_icall_no_overrides(v7);
          }
          LeafPte = v154;
          v186 = v154;
        }
LABEL_207:
        v4 = 0;
        if ( LeafPte == 2 )
        {
          v5 = v177;
          LeafPte = 0;
          v186 = 0;
          v9 = v3;
          goto LABEL_92;
        }
        if ( LeafPte != 3 )
        {
          goto LABEL_88;
        }
        v186 = 0;
        LeafPte = 0;
        MiYieldPageTableWalk(v7, 1);
        MiWaitForFreePage(*(_QWORD *)(v7 + 88), 0);
        v5 = v177;
        v12 = 1;
        v188 = 1;
        v9 = v3;
LABEL_93:
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          goto LABEL_40;
        }
        v11 = v176;
        v8 = 1;
        v10 = 0xFFFFF68000000000uLL;
        if ( LeafPte >= 4 )
        {
          goto LABEL_40;
        }
      }
      else
      {
        if ( v3 <= (int)((v37 >> 6) & 7) )
        {
          goto LABEL_203;
        }
        v54 = *(__int64 (__fastcall **)())(v7 + 176);
        *(_DWORD *)(v7 + 4) = v37 | 0x20;
        if ( !v54 )
        {
          goto LABEL_110;
        }
        if ( v54 == MiAgeWorkingSetTail )
        {
          v55 = *(_QWORD *)(v7 + 184);
          v56 = (*(_DWORD *)v55 & 3) != 0 || *(__int64 (__fastcall **)())(v7 + 168) == MiSimpleAgePte;
          MiAgeTrimListsTail(v7, v55 + 56, 0LL, v56, (__int64)MiAgeWorkingSetVpabCallback);
          if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
          {
            *(_BYTE *)(v55 + 6) = 1;
          }
          goto LABEL_110;
        }
        if ( v54 == MiUpdateOldWorkingSetPagesTail )
        {
          MiAgeTrimListsTail(v7, *(_QWORD *)(v7 + 184) + 48LL, 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
LABEL_110:
          v57 = 0;
          goto LABEL_111;
        }
        if ( (char *)v54 == (char *)MiDeleteVaTail )
        {
          v57 = MiDeleteVaTail(v7);
        }
        else
        {
          v57 = guard_dispatch_icall_no_overrides(v7);
        }
LABEL_111:
        v58 = *(_DWORD *)(v7 + 4) & 0xFFFFFFDF;
        *(_DWORD *)(v7 + 4) = v58;
        if ( (v58 & 1) != 0 )
        {
          if ( v57 >= 4 )
          {
LABEL_113:
            v59 = v186;
            if ( v57 == 5 )
            {
              v59 = 5;
            }
            v186 = v59;
          }
          LeafPte = v186;
          v5 = v177;
          v9 = v3;
          goto LABEL_40;
        }
        if ( v57 >= 4 )
        {
          goto LABEL_113;
        }
        if ( (*(_DWORD *)v7 & 4) != 0 )
        {
          v120 = (volatile signed __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
          {
            v121 = KeGetCurrentPrcb();
            v122 = *(_DWORD *)(v178 + 184) & 0xF;
            if ( v122 )
            {
              if ( v122 == 7 )
              {
                v123 = 1;
              }
              else if ( v122 == 5 )
              {
                v123 = 0;
              }
              else
              {
                v123 = 3;
              }
              v124 = (volatile __int64 *)(&MiState + 2 * v123 + 3232);
            }
            else
            {
              v123 = 2;
              v124 = (volatile __int64 *)(v178 + 176);
            }
            v125 = &v121->SelfmapLockHandle[0].LockQueue.Next + 2 * v123 + v123;
            *((_QWORD *)v125 + 1) = v124;
            *v125 = 0LL;
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
            {
              v126 = (_QWORD *)_InterlockedExchange64(v124, (__int64)v125);
              if ( v126 )
              {
                KxWaitForLockOwnerShip((__int64)v125, v126);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)v125, v124);
            }
          }
          else if ( (*(_DWORD *)(v178 + 184) & 0xF) == 0
                 && v6 >= 0xFFFFF6FB7DBED000uLL
                 && v6 <= 0xFFFFF6FB7DBEDFFFuLL
                 && (v127 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v127 + 4LL * (((unsigned int)v6 >> 3) & 0x1FF)));
          }
          else
          {
            if ( (*(_DWORD *)(v178 + 184) & 0xF) != 0 && v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              v164 = 0;
              v165 = (unsigned __int64)(2 * (unsigned int)((__int64)(v6 + 0x90482413000LL) >> 3)) >> 5;
              v166 = (2 * ((__int64)(v6 + 0x90482413000LL) >> 3)) & 0x1F;
              v167 = *(&MiState + v165 + 2459);
              v168 = (volatile signed __int32 *)(&MiState + v165 + 2459);
              do
              {
                while ( ((v167 >> v166) & 1) != 0 )
                {
                  if ( ((v167 >> v166) & 2) != 0 )
                  {
                    do
                    {
                      if ( (++v164 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v164);
                      }
                      else
                      {
                        _mm_pause();
                      }
                      v167 = *v168;
                    }
                    while ( (((unsigned __int32)*v168 >> v166) & 1) != 0 );
                  }
                  else
                  {
                    v171 = v167 | (2 << v166);
                    v172 = _InterlockedCompareExchange(v168, v171, v167);
                    v64 = v167 == v172;
                    v167 = v172;
                    if ( v64 )
                    {
                      v167 = v171;
                    }
                  }
                }
                v169 = _InterlockedCompareExchange(v168, ~(2 << v166) & (v167 | (1 << v166)), v167);
                v64 = v167 == v169;
                v167 = v169;
              }
              while ( !v64 );
            }
            else
            {
              v128 = *(_QWORD *)v6;
              v129 = 0;
              if ( v6 >= 0xFFFFF6FB7DBED000uLL
                && v6 <= 0xFFFFF6FB7DBED7F8uLL
                && (v128 & 1) != 0
                && ((v128 & 0x42) == 0 || (v128 & 0x20) == 0)
                && (MiFlags & 0x600000) != 0 )
              {
                v138 = KeGetCurrentThread()->ApcState.Process;
                if ( v138->AddressPolicy != 1 )
                {
                  v139 = v138[2].KernelWaitTime;
                  if ( v139 )
                  {
                    v140 = *(_QWORD *)(v139 + 8 * ((v6 >> 3) & 0x1FF));
                    if ( (v140 & 0x20) != 0 )
                    {
                      v128 |= 0x20uLL;
                    }
                    v141 = v128;
                    v128 |= 0x42uLL;
                    if ( (v140 & 0x42) == 0 )
                    {
                      v128 = v141;
                    }
                  }
                }
              }
              while ( (v128 & 1) != 0 )
              {
                if ( (v128 & 0x1000000000000000LL) != 0 )
                {
                  if ( ((v128 >> 60) & 2) != 0 )
                  {
                    do
                    {
                      if ( (++v129 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v129);
                      }
                      else
                      {
                        _mm_pause();
                      }
                      v128 = *(_QWORD *)v6;
                    }
                    while ( (*(_QWORD *)v6 & 0x1000000000000000LL) != 0 );
                  }
                  else
                  {
                    v152 = v128 | 0x2000000000000000LL;
                    if ( (MiFlags & 0x2000000) != 0 )
                    {
                      _mm_lfence();
                    }
                    if ( _bittest64(&MiFlags, 0x24u) && (v128 & 0x21) == 1 && v6 >= 0xFFFFF6C000000000uLL )
                    {
                      MiCheckLinearProtectedPteAccessedBit(v6, v128 | 0x2000000000000000LL, 128);
                    }
                    v153 = _InterlockedCompareExchange64((volatile signed __int64 *)v6, v152, v128);
                    v64 = v128 == v153;
                    v128 = v153;
                    if ( v64 )
                    {
                      v128 = v152;
                    }
                  }
                }
                else
                {
                  if ( (MiFlags & 0x2000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v130 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)v6,
                           v128 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                           v128);
                  v64 = v128 == v130;
                  v128 = v130;
                  if ( v64 )
                  {
                    break;
                  }
                }
              }
              v120 = (volatile signed __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
              v7 = a1;
            }
            v3 = a3;
          }
          if ( (*(_DWORD *)v7 & 0x1000) != 0 )
          {
            if ( v120 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
            {
LABEL_326:
              *(_QWORD *)(v7 + 56) = v6;
              goto LABEL_327;
            }
          }
          else if ( v120 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            v146 = KeGetCurrentPrcb();
            v147 = *(_DWORD *)(v178 + 184) & 0xF;
            if ( v147 )
            {
              if ( v147 == 7 )
              {
                v148 = 1LL;
              }
              else if ( v147 == 5 )
              {
                v148 = 0LL;
              }
              else
              {
                v148 = 3LL;
              }
            }
            else
            {
              v148 = 2LL;
            }
            v149 = (volatile signed __int64 **)&v146->SelfmapLockHandle[v148];
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
            {
              KiReleaseQueuedSpinLockInstrumented(v149, retaddr);
              goto LABEL_326;
            }
            _m_prefetchw(v149);
            v150 = (__int64)*v149;
            if ( !*v149 )
            {
              if ( v149 == (volatile signed __int64 **)_InterlockedCompareExchange64(v149[1], 0LL, (signed __int64)v149) )
              {
                goto LABEL_326;
              }
              v150 = KxWaitForLockChainValid((__int64 *)v149);
            }
            *v149 = 0LL;
            v151 = (__int64)v149[1];
            if ( (((unsigned __int8)v151 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v150 + 8), v151)) & 4) != 0 )
            {
              KeWakeAddressAll(v150 + 8);
            }
            goto LABEL_326;
          }
          if ( (*(_DWORD *)(v178 + 184) & 0xF) != 0
            || (unsigned __int64)v120 < 0xFFFFF6FB7DBED000uLL
            || (unsigned __int64)v120 > 0xFFFFF6FB7DBEDFFFuLL
            || (v142 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
          {
            if ( (*(_DWORD *)(v178 + 184) & 0xF) != 0
              && (unsigned __int64)v120 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v120 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              _InterlockedAnd(
                (volatile signed __int32 *)&MiState
              + ((unsigned __int64)(2 * (unsigned int)((__int64)(v120 + 0x12090482600LL) >> 3)) >> 5)
              + 2459,
                ~(3 << ((2 * ((__int64)(v120 + 0x12090482600LL) >> 3)) & 0x1F)));
            }
            else
            {
              _InterlockedAnd64(v120, 0xCFFFFFFFFFFFFFFFuLL);
            }
          }
          else
          {
            v143 = ((unsigned int)v120 >> 3) & 0x1FF;
            v144 = *(_DWORD *)(v142 + 4 * v143);
            v145 = (volatile signed __int32 *)(v142 + 4 * v143);
            if ( (v144 & 0x3FFFFFFF) != 0 )
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                _InterlockedAnd(v145, 0xBFFFFFFF);
                _InterlockedDecrement(v145);
              }
              else
              {
                ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v145, retaddr);
              }
            }
            else
            {
              if ( v144 >= 0 )
              {
                KeBugCheckEx(0x10u, (ULONG_PTR)v145, 0x100uLL, 0LL, 0LL);
              }
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v145 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v145, retaddr);
              }
            }
          }
          goto LABEL_326;
        }
LABEL_327:
        v131 = v6 << 25;
        v132 = MiWalkPageTablesRecursively(v7, (__int64)(v6 << 25) >> 16, (unsigned int)(v3 - 1));
        v133 = *(_DWORD *)(v7 + 4);
        LeafPte = v132;
        v186 = v132;
        if ( (v133 & 3) != 0 )
        {
          if ( (v133 & 0x1C) == 0
            && *(_QWORD *)(v7 + 8LL * v3 + 88) >= (unsigned __int64)((__int64)(v131 + 0x10000000) >> 16)
            && v3 )
          {
            *(_QWORD *)(v7 + 72) = v6;
            *(_DWORD *)(v7 + 4) = v133 ^ ((unsigned __int8)v133 ^ (unsigned __int8)(4 * v3)) & 0x1C;
          }
          v4 = 0;
          goto LABEL_343;
        }
        if ( v132 < 4 )
        {
          if ( (*(_DWORD *)v7 & 4) == 0 )
          {
            goto LABEL_203;
          }
          v170 = MiReacquireHigherPageTableLock(v7, v6, v3);
          if ( !v170 )
          {
            goto LABEL_203;
          }
          v4 = 0;
          LeafPte = 0;
          if ( v170 != 2 )
          {
            LeafPte = v170;
          }
          v186 = LeafPte;
LABEL_343:
          v11 = v176;
          v8 = 1;
          v5 = v177;
          v12 = 1;
          v188 = 1;
          v9 = v3;
          v10 = 0xFFFFF68000000000uLL;
        }
        else
        {
          v10 = 0xFFFFF68000000000uLL;
          v134 = *(_QWORD *)(v7 + 8LL * v3 + 88);
          if ( v134 < (__int64)(v131 + 0x10000000) >> 16 )
          {
            v9 = v3;
          }
          else
          {
            v6 = ((v134 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v9 = v3;
            v135 = v3;
            *v177 = v6;
            if ( v3 )
            {
              v136 = v177;
              v137 = v6;
              do
              {
                --v136;
                v137 = v137 << 25 >> 16;
                *v136 = v137;
                --v135;
              }
              while ( v135 );
            }
          }
          v11 = v176;
          v8 = 1;
          v5 = (unsigned __int64 *)(v7 + 8 * (v9 + 12));
          v12 = 1;
          v188 = 1;
          v4 = 0;
        }
      }
    }
  }
  v105 = *(_DWORD *)(v7 + 4);
  v106 = (_DWORD *)(v7 + 4);
  if ( v3 != 3 )
  {
    if ( (v105 & 1) == 0 )
    {
      v107 = *(__int64 (__fastcall **)(__int64))(v7 + 176);
      *v106 = v105 | 0x20;
      if ( v107 )
      {
        if ( (char *)v107 == (char *)MiAgeWorkingSetTail )
        {
          v108 = *(_QWORD *)(v7 + 184);
          v109 = 1;
          if ( (*(_DWORD *)v108 & 3) == 0 )
          {
            v106 = (_DWORD *)(v7 + 4);
            if ( *(__int64 (__fastcall **)())(v7 + 168) != MiSimpleAgePte )
            {
              v109 = 0;
            }
          }
          MiAgeTrimListsTail(v7, v108 + 56, 0LL, v109, (__int64)MiAgeWorkingSetVpabCallback);
          if ( (*v106 & 0x20) != 0 )
          {
            *(_BYTE *)(v108 + 6) = 1;
          }
        }
        else if ( (char *)v107 == (char *)MiUpdateOldWorkingSetPagesTail )
        {
          MiAgeTrimListsTail(v7, *(_QWORD *)(v7 + 184) + 48LL, 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
        }
        else
        {
          if ( v107 == MiDeleteVaTail )
          {
            v174 = MiDeleteVaTail(v7);
          }
          else
          {
            v174 = guard_dispatch_icall_no_overrides(v7);
          }
          v4 = v174;
        }
        v106 = (_DWORD *)(v7 + 4);
      }
      v110 = *v106 & 0xFFFFFFDF;
      *v106 = v110;
      if ( ((v110 & 1) != 0 || v4 >= 4) && v4 == 5 )
      {
        return 5;
      }
    }
    return (unsigned int)LeafPte;
  }
  v112 = *(_QWORD *)(v7 + 32);
  v113 = (_DWORD *)(v7 + 4);
  if ( (v105 & 1) == 0 && ((*(_DWORD *)v7 & 0x40) == 0 || LeafPte != 4) )
  {
    v114 = *(__int64 (__fastcall **)(__int64))(v7 + 176);
    *v106 = v105 | 0x20;
    if ( v114 )
    {
      if ( (char *)v114 == (char *)MiAgeWorkingSetTail )
      {
        v115 = *(_QWORD *)(v7 + 184);
        v116 = (*(_DWORD *)v115 & 3) != 0 || *(__int64 (__fastcall **)())(v7 + 168) == MiSimpleAgePte;
        MiAgeTrimListsTail(v7, v115 + 56, 0LL, v116, (__int64)MiAgeWorkingSetVpabCallback);
        if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        {
          *(_BYTE *)(v115 + 6) = 1;
        }
        v117 = 0;
      }
      else if ( (char *)v114 == (char *)MiUpdateOldWorkingSetPagesTail )
      {
        MiAgeTrimListsTail(v7, *(_QWORD *)(v7 + 184) + 48LL, 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
        v117 = 0;
      }
      else
      {
        if ( v114 == MiDeleteVaTail )
        {
          v175 = MiDeleteVaTail(v7);
        }
        else
        {
          v175 = guard_dispatch_icall_no_overrides(v7);
        }
        v117 = v175;
      }
      v113 = (_DWORD *)(v7 + 4);
    }
    else
    {
      v117 = 0;
      v113 = (_DWORD *)(v7 + 4);
    }
    *v113 &= ~0x20u;
    v118 = *(_QWORD *)(v7 + 56);
    if ( !v118 )
    {
      goto LABEL_290;
    }
    if ( (*(_DWORD *)v7 & 0x1000) != 0 )
    {
      if ( v118 == 0xFFFFF6FB7DBEDF68uLL )
      {
        goto LABEL_289;
      }
    }
    else if ( v118 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v161 = KeGetCurrentPrcb();
      v162 = *(_DWORD *)(v112 + 184) & 0xF;
      if ( v162 )
      {
        if ( v162 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161->SelfmapLockHandle[1]);
          goto LABEL_289;
        }
        v163 = 3LL;
        if ( v162 == 5 )
        {
          v163 = 0LL;
        }
      }
      else
      {
        v163 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161->SelfmapLockHandle[v163]);
LABEL_289:
      *(_QWORD *)(v7 + 56) = 0LL;
      v113 = (_DWORD *)(v7 + 4);
LABEL_290:
      v64 = v117 == 5;
      LeafPte = 5;
      if ( !v64 )
      {
        LeafPte = v186;
      }
      goto LABEL_292;
    }
    if ( (*(_DWORD *)(v112 + 184) & 0xF) != 0
      || v118 < 0xFFFFF6FB7DBED000uLL
      || v118 > 0xFFFFF6FB7DBEDFFFuLL
      || (v160 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
    {
      if ( (*(_DWORD *)(v112 + 184) & 0xF) != 0 && v118 >= 0xFFFFF6FB7DBED000uLL && v118 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)&MiState
        + ((unsigned __int64)(2 * (unsigned int)((__int64)(v118 + 0x90482413000LL) >> 3)) >> 5)
        + 2459,
          ~(2 << ((2 * ((__int64)(v118 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                   * ((__int64)(v118 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v118, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v160 + 4 * ((v118 >> 3) & 0x1FF)));
    }
    goto LABEL_289;
  }
LABEL_292:
  if ( (*v113 & 1) != 0 )
  {
    v119 = *(_BYTE *)(v7 + 9);
    if ( (*(_DWORD *)v7 & 4) != 0 )
    {
      if ( v119 == 17 )
      {
        MiLockWorkingSetSharedAtDpc(v112);
      }
      else
      {
        MiLockWorkingSetShared(v112);
      }
      *v113 &= ~1u;
    }
    else
    {
      if ( v119 == 17 )
      {
        MiLockWorkingSetExclusiveAtDpc(v112);
      }
      else
      {
        MiLockWorkingSetExclusive(v112);
      }
      *v113 &= ~1u;
    }
  }
  return (unsigned int)LeafPte;
}
