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

__int64 __fastcall MiWalkPageTablesRecursively(unsigned int *a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  int v4; // r15d
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // r13
  unsigned int *v7; // r14
  int v8; // ebx
  __int64 v9; // r10
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r11
  __int64 v12; // r8
  int v13; // ecx
  int LeafPte; // esi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  int v17; // r12d
  unsigned __int64 v18; // rcx
  __int64 v19; // r9
  __int64 *v20; // r8
  __int64 v21; // r8
  unsigned int *MmInternal; // rcx
  __int64 v23; // rax
  int v24; // edx
  _DWORD *v25; // rcx
  int v26; // eax
  __int64 (__fastcall *v27)(__int64, unsigned __int64); // rdx
  __int64 v28; // rbx
  BOOL v29; // r9d
  int v30; // ebx
  int v31; // edx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned int v34; // edx
  int NextPageTablePte; // eax
  unsigned __int64 v36; // rdx
  int v37; // r10d
  unsigned int v38; // r9d
  unsigned int v39; // ebx
  char v40; // al
  unsigned __int64 v41; // rbx
  unsigned __int64 LeafVa; // rdi
  int v43; // ebp
  unsigned __int64 k; // rsi
  __int64 v45; // rcx
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rcx
  __int64 v49; // r13
  __int64 v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // rdx
  __int64 v54; // rax
  int v55; // r11d
  __int64 (__fastcall *v56)(); // rax
  __int64 v57; // rbx
  BOOL v58; // r9d
  int v59; // ecx
  unsigned int v60; // eax
  int v61; // ebx
  unsigned int j; // edx
  unsigned __int64 v63; // r8
  unsigned __int64 v64; // rax
  int v65; // eax
  bool v66; // zf
  struct _KPRCB *v67; // rcx
  int v68; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // esi
  _KTHREAD *NextThread; // rax
  unsigned __int64 v73; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // rcx
  unsigned __int64 v79; // r11
  unsigned int v80; // eax
  __int64 v81; // rbp
  __int64 v82; // rbx
  _QWORD *v83; // rdi
  int v84; // edx
  __int64 v85; // rdx
  unsigned __int64 ResumptionPxe; // rax
  __int64 v87; // rcx
  unsigned __int64 *v88; // rdx
  unsigned int v89; // eax
  unsigned __int64 v90; // r9
  __int64 v91; // r10
  unsigned __int64 v92; // rdx
  int v93; // r8d
  __int64 v94; // rax
  __int64 v95; // rdi
  __int64 v96; // r8
  __int64 *v97; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  char v99; // al
  __int64 v100; // rax
  int v101; // edx
  __int64 i; // rcx
  unsigned __int64 v103; // rax
  struct _KPRCB *v104; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v106; // ecx
  unsigned int *v107; // rbx
  __int64 (__fastcall *v108)(__int64, unsigned __int64); // rax
  __int64 v109; // rdi
  int v110; // eax
  unsigned int v111; // ecx
  __int64 v113; // rbp
  _DWORD *v114; // rdi
  __int64 (__fastcall *v115)(__int64, unsigned __int64); // rax
  __int64 v116; // rbx
  BOOL v117; // eax
  int v118; // esi
  unsigned __int64 v119; // rdx
  char v120; // cl
  volatile signed __int64 *v121; // rsi
  struct _KPRCB *v122; // r8
  char v123; // al
  unsigned int v124; // ecx
  volatile __int64 *v125; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v126; // rcx
  _QWORD *v127; // rax
  unsigned __int64 v128; // rcx
  unsigned __int64 v129; // rbx
  unsigned int v130; // ebp
  signed __int64 v131; // rax
  unsigned __int64 v132; // rbx
  int v133; // eax
  unsigned int v134; // edx
  unsigned __int64 v135; // rcx
  __int64 v136; // rcx
  _QWORD *v137; // rdx
  __int64 v138; // rax
  _KPROCESS *v139; // rcx
  unsigned __int64 v140; // rdx
  __int64 v141; // rax
  unsigned __int64 v142; // rcx
  unsigned __int64 v143; // rcx
  __int64 v144; // rsi
  int v145; // eax
  volatile signed __int32 *v146; // rcx
  struct _KPRCB *v147; // rcx
  char v148; // al
  __int64 v149; // rax
  volatile signed __int64 **v150; // rbx
  __int64 v151; // rax
  __int64 v152; // rdx
  signed __int64 v153; // rdi
  signed __int64 v154; // rax
  int v155; // eax
  int v156; // edx
  unsigned __int64 v157; // r8
  unsigned __int32 v158; // eax
  __int64 v159; // rdx
  unsigned __int32 v160; // ett
  unsigned __int64 v161; // rcx
  struct _KPRCB *v162; // rcx
  char v163; // al
  __int64 v164; // rdx
  unsigned int v165; // r12d
  unsigned __int64 v166; // r15
  char v167; // bl
  unsigned __int32 v168; // r8d
  volatile signed __int32 *v169; // r15
  signed __int32 v170; // eax
  int v171; // eax
  signed __int32 v172; // edx
  signed __int32 v173; // eax
  int v174; // eax
  int v175; // eax
  int v176; // eax
  unsigned __int64 v177; // [rsp+30h] [rbp-98h]
  unsigned __int64 *v178; // [rsp+38h] [rbp-90h]
  __int64 v179; // [rsp+40h] [rbp-88h]
  unsigned __int64 *v180; // [rsp+48h] [rbp-80h]
  __int64 v181; // [rsp+50h] [rbp-78h]
  __int64 (__fastcall *v182)(__int64, unsigned __int64, int); // [rsp+58h] [rbp-70h]
  __int128 v183; // [rsp+60h] [rbp-68h]
  __int128 v184; // [rsp+70h] [rbp-58h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  int v187; // [rsp+D8h] [rbp+10h]
  int v189; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v4 = 0;
  v179 = *((_QWORD *)a1 + 4);
  v5 = (unsigned __int64 *)&a1[2 * a3 + 24];
  v6 = a2;
  v182 = (__int64 (__fastcall *)(__int64, unsigned __int64, int))*((_QWORD *)a1 + 21);
  v7 = a1;
  v8 = 1;
  v181 = a3;
  v9 = a3;
  v178 = v5;
  if ( a2 < *v5 )
  {
    v6 = *v5;
  }
  v10 = 0xFFFFF68000000000uLL;
  v11 = (v6 & 0xFFFFFFFFFFFFF000uLL) + 4088;
  v180 = (unsigned __int64 *)&a1[2 * a3 + 32];
  v12 = 2LL;
  v13 = 0;
  v189 = 0;
  if ( v11 > *v180 )
  {
    v11 = *v180;
  }
  v177 = v11;
  while ( 2 )
  {
    v187 = 0;
    LeafPte = 0;
LABEL_7:
    v15 = 0xFFFFF6FB7DBEDF68uLL;
    while ( 1 )
    {
      if ( v6 > v11 )
      {
        goto LABEL_263;
      }
      if ( !v13 )
      {
        goto LABEL_10;
      }
      v89 = v7[1];
      if ( (v89 & 2) != 0 )
      {
        if ( v3 != 3 )
        {
LABEL_261:
          if ( (v89 & 0x1C) == 0 )
          {
            MiMarkResumptionPoint((__int64)v7, v6, v3, (v3 != 0) + 2);
          }
          goto LABEL_263;
        }
        v7[1] = v89 | 1;
        MiReacquireWalkLocks((__int64)v7, 0xFFFFF6FB7DBEDF68uLL, 1);
        v7[1] &= ~2u;
      }
      else
      {
        if ( LeafPte >= 4 )
        {
          goto LABEL_263;
        }
        if ( (v89 & 1) == 0 )
        {
          goto LABEL_187;
        }
        if ( v3 != 3 )
        {
          goto LABEL_261;
        }
        if ( (*v7 & 4) != 0 )
        {
          MiReacquireWalkLocks((__int64)v7, v10 + ((v6 >> 9) & 0x7FFFFFFFF8LL), 0);
        }
        else
        {
          MiLockWorkingSetExclusive(*((_QWORD *)v7 + 4));
          v7[1] &= ~1u;
        }
      }
      v11 = v177;
      LODWORD(v12) = 2;
      v9 = 3LL;
      v10 = 0xFFFFF68000000000uLL;
LABEL_187:
      v189 = 0;
LABEL_10:
      v16 = *((_QWORD *)v7 + 9);
      v17 = (v3 != 0) + 2;
      if ( v16 )
      {
        v32 = v6;
        if ( v6 >= v10 )
        {
          do
          {
            if ( v32 > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
            v32 = (__int64)((v32 << 25) - (v10 << 25)) >> 16;
          }
          while ( v32 >= v10 );
          v5 = (unsigned __int64 *)&v7[2 * v9 + 24];
        }
        if ( v16 >= v10 )
        {
          do
          {
            if ( v16 > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
            v16 = (__int64)((v16 << 25) - (v10 << 25)) >> 16;
          }
          while ( v16 >= v10 );
          v5 = (unsigned __int64 *)&v7[2 * v9 + 24];
        }
        if ( v32 > v16 )
        {
          v7[1] &= 0xFFFFFFE3;
          *((_QWORD *)v7 + 9) = 0LL;
          goto LABEL_11;
        }
        v33 = *((_QWORD *)v7 + 9);
        v34 = v7[1];
        if ( v33 == v6 )
        {
          *((_QWORD *)v7 + 9) = 0LL;
          v7[1] = v34 & 0xFFFFFFE3;
          v17 = v12;
          goto LABEL_11;
        }
        v84 = (v34 >> 2) & 7;
        if ( v3 != v84 )
        {
          v85 = (unsigned int)(v3 - v84);
          do
          {
            v33 = v10 + ((v33 >> 9) & 0x7FFFFFFFF8LL);
            --v85;
          }
          while ( v85 );
          v11 = v177;
        }
        if ( v6 < v33 )
        {
          break;
        }
      }
LABEL_11:
      v18 = *((_QWORD *)v7 + 10);
      if ( !v18 )
      {
        goto LABEL_12;
      }
      v90 = v6;
      v183 = 0LL;
      v184 = 0LL;
      if ( v3 )
      {
        if ( v17 != 3 )
        {
          goto LABEL_12;
        }
      }
      v91 = 4096LL;
      v92 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v93 = v3;
      if ( v3 )
      {
        do
        {
          v92 = ((v92 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v91 <<= 9;
          --v93;
        }
        while ( v93 );
        v11 = v177;
        v5 = v178;
      }
      if ( v6 == v92 )
      {
        *((_QWORD *)v7 + 10) = 0LL;
        v95 = v3;
      }
      else
      {
        if ( v6 > v92 )
        {
          *((_QWORD *)v7 + 10) = 0LL;
          goto LABEL_12;
        }
        if ( v92 <= v11 )
        {
          v90 = v92;
          if ( ((v91 - 1) & v18) == 0 )
          {
            *((_QWORD *)v7 + 10) = 0LL;
          }
        }
        else
        {
          v90 = v11 + 8;
          v18 = 0LL;
        }
        *v5 = v90;
        v94 = v90;
        v95 = v3;
        v96 = v3;
        if ( v3 )
        {
          v97 = (__int64 *)&v7[2 * v3 + 24];
          do
          {
            --v97;
            v94 = v94 << 25 >> 16;
            *v97 = v94;
            --v96;
          }
          while ( v96 );
        }
        if ( !v18 )
        {
          goto LABEL_199;
        }
      }
      *(_QWORD *)&v183 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)&v183 + 1) = (((unsigned __int64)v183 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *(_QWORD *)&v184 = ((*((_QWORD *)&v183 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v101 = v3;
      *((_QWORD *)&v184 + 1) = (((unsigned __int64)v184 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      for ( i = v95; ; --i )
      {
        v103 = *((_QWORD *)&v183 + i);
        *(_QWORD *)&v7[2 * i + 24] = v103;
        if ( v101 != v3 )
        {
          v103 = v90;
        }
        v90 = v103;
        if ( !i )
        {
          break;
        }
        --v101;
      }
LABEL_199:
      if ( v6 != v90 )
      {
        v13 = v189;
        v6 = v90;
        v5 = v178;
        v9 = v3;
        goto LABEL_42;
      }
LABEL_12:
      v12 = ++*((_QWORD *)v7 + 20);
      v15 = *v7;
      if ( (v12 & 0xF) == 0 && (v15 & 8) != 0 )
      {
        v78 = *((_QWORD *)v7 + 11);
        v79 = *(_QWORD *)(v78 + 18688);
        if ( v79 < 0x420 )
        {
          v10 = 0LL;
          v80 = 0;
          v81 = *(_QWORD *)(v78 + 16) + 14944LL;
          while ( v80 < (unsigned __int16)KeNumberNodes )
          {
            v82 = 0LL;
            v83 = (_QWORD *)v81;
            while ( v82 <= 1 )
            {
              while ( (unsigned int)v10 < dword_140E2DE4C )
              {
                v79 += *(unsigned __int16 *)(*v83 + 16LL * (unsigned int)v10);
                if ( v79 >= 0x420 )
                {
                  v3 = a3;
                  v4 = 0;
                  v8 = 1;
                  goto LABEL_13;
                }
                LODWORD(v10) = v10 + 1;
              }
              ++v82;
              ++v83;
              v10 = 0LL;
            }
            v81 += 57216LL;
            ++v80;
          }
          v3 = a3;
          LeafPte = 5;
          v187 = 5;
          v4 = 0;
          goto LABEL_263;
        }
      }
LABEL_13:
      if ( (v15 & 2) != 0 && ((unsigned __int8)v12 & (_BYTE)v7[2]) == 0 )
      {
        v19 = *((_QWORD *)v7 + 4);
        if ( (*(_DWORD *)(v19 + 184) & 0xFu) <= 5 )
        {
          if ( (*(_DWORD *)(v19 + 184) & 0xF) == 1 )
          {
            v20 = (__int64 *)&unk_140E389C0;
          }
          else
          {
            v20 = (__int64 *)(v19 + 192);
          }
          v21 = *v20;
          if ( (*v7 & 4) != 0 )
          {
            MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
            if ( MmInternal )
            {
              v23 = MmInternal[81];
            }
            else
            {
              v23 = 0LL;
            }
            if ( (*(_DWORD *)(v21 + (v23 << 6)) & 0x40000000) != 0 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            for ( j = 0; j < 4; ++j )
            {
              if ( (*(_DWORD *)(((unsigned __int64)j << 6) + v21) & 0x40000000) != 0 )
              {
                goto LABEL_22;
              }
            }
          }
        }
        if ( (*v7 & 4) != 0 )
        {
          v63 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( ((v6 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v99 = *(_DWORD *)(v19 + 184) & 0xF;
            if ( v99 )
            {
              if ( v99 == 7 )
              {
                v66 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
                goto LABEL_133;
              }
              if ( v99 == 5 )
              {
                v100 = 0LL;
              }
              else
              {
                v100 = 3LL;
              }
            }
            else
            {
              v100 = 2LL;
            }
            v66 = CurrentPrcb->SelfmapLockHandle[v100].LockQueue.Next == 0LL;
LABEL_133:
            if ( !v66 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            if ( (*(_DWORD *)(v19 + 184) & 0xF) == 0 && v63 >= 0xFFFFF6FB7DBED000uLL && v63 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              v73 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
              if ( v73 )
              {
                v65 = (*(_DWORD *)(v73 + 4 * ((((v6 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) & 0x40000000) != 0;
                goto LABEL_132;
              }
            }
            if ( (*(_DWORD *)(v19 + 184) & 0xF) == 0 || v63 < 0xFFFFF6FB7DBED000uLL || v63 > 0xFFFFF6FB7DBEDFFFuLL )
            {
              v64 = *(_QWORD *)v63;
              if ( v63 >= 0xFFFFF6FB7DBED000uLL
                && v63 <= 0xFFFFF6FB7DBED7F8uLL
                && (v64 & 1) != 0
                && ((v64 & 0x42) == 0 || (v64 & 0x20) == 0)
                && (MiFlags & 0x600000) != 0 )
              {
                Process = KeGetCurrentThread()->ApcState.Process;
                if ( Process->AddressPolicy != 1 )
                {
                  KernelWaitTime = Process[2].KernelWaitTime;
                  if ( KernelWaitTime )
                  {
                    v76 = *(_QWORD *)(KernelWaitTime + 8 * ((v63 >> 3) & 0x1FF));
                    if ( (v76 & 0x20) != 0 )
                    {
                      v64 |= 0x20uLL;
                    }
                    v77 = v64;
                    v64 |= 0x42uLL;
                    if ( (v76 & 0x42) == 0 )
                    {
                      v64 = v77;
                    }
                  }
                }
              }
              v65 = (v64 >> 60) & 2;
LABEL_132:
              v66 = v65 == 0;
              goto LABEL_133;
            }
            if ( ((*(&MiState
                   + ((unsigned __int64)(2 * (unsigned int)((__int64)(v63 + 0x90482413000LL) >> 3)) >> 5)
                   + 2459) >> ((2 * ((__int64)(v63 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) != 0 )
            {
              goto LABEL_22;
            }
          }
        }
        if ( *((_BYTE *)v7 + 9) >= 2u )
        {
          goto LABEL_54;
        }
        v67 = KeGetCurrentPrcb();
        v68 = 0;
        DpcRequestSummary = v67->DpcRequestSummary;
        DpcWatchdogCount = v67->DpcWatchdogCount;
        DpcTimeCount = v67->DpcTimeCount;
        if ( (DpcRequestSummary & 1) != 0 )
        {
          v68 = 1;
          if ( DpcTimeCount <= 7 )
          {
            goto LABEL_140;
          }
          if ( v67->QuantumEnd )
          {
            goto LABEL_229;
          }
LABEL_142:
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v8 = 5;
            goto LABEL_229;
          }
          if ( v67->CurrentThread == v67->IdleThread )
          {
LABEL_239:
            _disable();
            v67->DpcWatchdogCount = 0;
            v67->DpcTimeCount = 0;
            v104 = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)v104->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v158 = *SchedulerAssist;
              do
              {
                v159 = v158;
                LODWORD(v159) = v158 & 0xFFDFFFFF;
                v160 = v158;
                v158 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v158 & 0xFFDFFFFF, v158);
              }
              while ( v160 != v158 );
              if ( (v158 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v104, v159, SchedulerAssist);
              }
            }
            _enable();
            v8 = 0;
          }
          else
          {
            v8 = 6;
          }
        }
        else if ( v67->NestingLevel )
        {
          if ( DpcWatchdogCount <= 7 )
          {
            goto LABEL_54;
          }
          if ( !v67->QuantumEnd )
          {
            goto LABEL_142;
          }
          v8 = 7;
        }
        else
        {
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v8 = 2;
            goto LABEL_229;
          }
          if ( !v67->QuantumEnd )
          {
            NextThread = v67->NextThread;
            if ( NextThread && NextThread != v67->CurrentThread )
            {
              v8 = 4;
              goto LABEL_229;
            }
LABEL_140:
            if ( DpcWatchdogCount <= 7 )
            {
              goto LABEL_54;
            }
            if ( v68 )
            {
              goto LABEL_142;
            }
            goto LABEL_239;
          }
          v8 = 3;
        }
LABEL_229:
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v8, DpcWatchdogCount, DpcTimeCount);
        }
        if ( !v8 )
        {
          goto LABEL_54;
        }
LABEL_22:
        v24 = v7[1];
        v25 = v7 + 1;
        v26 = v24;
        if ( (v24 & 0x1C) == 0 )
        {
          if ( v3 )
          {
            v25 = v7 + 1;
            if ( v17 != 3 )
            {
              v25 = v7 + 1;
              *((_QWORD *)v7 + 9) = v6;
              v26 = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(4 * v3)) & 0x1C;
            }
          }
        }
        v27 = (__int64 (__fastcall *)(__int64, unsigned __int64))*((_QWORD *)v7 + 22);
        v7[1] = v26 | 0x20;
        if ( v27 )
        {
          if ( (char *)v27 == (char *)MiAgeWorkingSetTail )
          {
            v28 = *((_QWORD *)v7 + 23);
            v29 = (*(_DWORD *)v28 & 3) != 0 || *((__int64 (__fastcall **)())v7 + 21) == MiSimpleAgePte;
            MiAgeTrimListsTail((__int64)v7, (__int64 *)(v28 + 56), 0LL, v29, (__int64)MiAgeWorkingSetVpabCallback);
            if ( (v7[1] & 0x20) != 0 )
            {
              *(_BYTE *)(v28 + 6) = 1;
            }
            v30 = 0;
          }
          else if ( (char *)v27 == (char *)MiUpdateOldWorkingSetPagesTail )
          {
            MiAgeTrimListsTail(
              (__int64)v7,
              (__int64 *)(*((_QWORD *)v7 + 23) + 48LL),
              0LL,
              0,
              (__int64)MiUpdateOldPagesVpabCallback);
            v30 = 0;
          }
          else
          {
            if ( v27 == MiDeleteVaTail )
            {
              v174 = MiDeleteVaTail((__int64)v7, (unsigned __int64)v27);
            }
            else
            {
              v174 = guard_dispatch_icall_no_overrides((__int64)v7);
            }
            v30 = v174;
          }
          v25 = v7 + 1;
        }
        else
        {
          v30 = 0;
        }
        *v25 &= ~0x20u;
        if ( (*v25 & 1) != 0 )
        {
LABEL_38:
          if ( v30 >= 4 )
          {
            goto LABEL_39;
          }
        }
        else
        {
          if ( v30 < 4 )
          {
            v31 = *v7;
            if ( (*v7 & 2) != 0 )
            {
              MiReleaseWalkLocks((__int64)v7);
            }
            else
            {
              v157 = *((_QWORD *)v7 + 7);
              if ( v157 )
              {
                *v25 |= 2u;
                if ( (v31 & 0x1000) == 0 || v157 != 0xFFFFF6FB7DBEDF68uLL )
                {
                  MiUnlockPageTable(*((_QWORD *)v7 + 4), v157);
                }
                *((_QWORD *)v7 + 7) = 0LL;
              }
            }
            goto LABEL_38;
          }
LABEL_39:
          v187 = v30;
        }
        LeafPte = v187;
        v5 = v178;
        v9 = v3;
        goto LABEL_41;
      }
LABEL_54:
      if ( (*v7 & 0x20) != 0 )
      {
        NextPageTablePte = MiGetNextPageTablePte((__int64)v7, (unsigned __int64 *)v6, (unsigned int)v3, v17);
      }
      else
      {
        NextPageTablePte = MiComputePxeWalkAction((__int64)v7, v6, v3, v17);
      }
      v37 = NextPageTablePte;
      if ( NextPageTablePte == 4 )
      {
        v5 = v178;
        LeafPte = 4;
        v187 = 4;
        v9 = v3;
        v6 = *v178;
        goto LABEL_41;
      }
      if ( !NextPageTablePte )
      {
        v5 = v178;
        LeafPte = 0;
        v187 = 0;
        v9 = v3;
        v6 = *v178;
        goto LABEL_41;
      }
      v38 = v7[1];
      if ( (v38 & 1) != 0 )
      {
        LeafPte = v187;
        v5 = v178;
        v9 = v3;
        goto LABEL_41;
      }
      v39 = v7[1];
      if ( v3 >= 1
        && NextPageTablePte != 3
        && (v38 & 0x1C) != 0
        && MiWalkGetResumptionPxe((__int64)v7, v3) == v6
        && v55 - 1 < v3 )
      {
        v39 &= 0xFFFFFFE3;
        *((_QWORD *)v7 + 9) = 0LL;
        v7[1] = v39;
      }
      if ( v37 == 1 )
      {
        goto LABEL_88;
      }
      if ( v37 != 2 )
      {
        if ( v3 <= (int)((v39 >> 6) & 7) )
        {
          goto LABEL_204;
        }
        v56 = (__int64 (__fastcall *)())*((_QWORD *)v7 + 22);
        v7[1] = v39 | 0x20;
        if ( v56 )
        {
          if ( v56 == MiAgeWorkingSetTail )
          {
            v57 = *((_QWORD *)v7 + 23);
            v58 = (*(_DWORD *)v57 & 3) != 0 || *((__int64 (__fastcall **)())v7 + 21) == MiSimpleAgePte;
            MiAgeTrimListsTail((__int64)v7, (__int64 *)(v57 + 56), 0LL, v58, (__int64)MiAgeWorkingSetVpabCallback);
            if ( (v7[1] & 0x20) != 0 )
            {
              *(_BYTE *)(v57 + 6) = 1;
            }
            goto LABEL_111;
          }
          if ( v56 == MiUpdateOldWorkingSetPagesTail )
          {
            MiAgeTrimListsTail(
              (__int64)v7,
              (__int64 *)(*((_QWORD *)v7 + 23) + 48LL),
              0LL,
              0,
              (__int64)MiUpdateOldPagesVpabCallback);
            goto LABEL_111;
          }
          if ( (char *)v56 == (char *)MiDeleteVaTail )
          {
            v59 = MiDeleteVaTail((__int64)v7, v36);
          }
          else
          {
            v59 = guard_dispatch_icall_no_overrides((__int64)v7);
          }
        }
        else
        {
LABEL_111:
          v59 = 0;
        }
        v60 = v7[1] & 0xFFFFFFDF;
        v7[1] = v60;
        if ( (v60 & 1) == 0 )
        {
          if ( v59 >= 4 )
          {
            goto LABEL_114;
          }
          if ( (*v7 & 4) != 0 )
          {
            v121 = (volatile signed __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            if ( v6 == 0xFFFFF6FB7DBEDF68uLL )
            {
              v122 = KeGetCurrentPrcb();
              v123 = *(_DWORD *)(v179 + 184) & 0xF;
              if ( v123 )
              {
                if ( v123 == 7 )
                {
                  v124 = 1;
                }
                else if ( v123 == 5 )
                {
                  v124 = 0;
                }
                else
                {
                  v124 = 3;
                }
                v125 = (volatile __int64 *)(&MiState + 2 * v124 + 3232);
              }
              else
              {
                v124 = 2;
                v125 = (volatile __int64 *)(v179 + 176);
              }
              v126 = &v122->SelfmapLockHandle[0].LockQueue.Next + 2 * v124 + v124;
              *((_QWORD *)v126 + 1) = v125;
              *v126 = 0LL;
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
              {
                v127 = (_QWORD *)_InterlockedExchange64(v125, (__int64)v126);
                if ( v127 )
                {
                  KxWaitForLockOwnerShip((__int64)v126, v127);
                }
              }
              else
              {
                KiAcquireQueuedSpinLockInstrumented((__int64)v126, v125);
              }
            }
            else if ( (*(_DWORD *)(v179 + 184) & 0xF) == 0
                   && v6 >= 0xFFFFF6FB7DBED000uLL
                   && v6 <= 0xFFFFF6FB7DBEDFFFuLL
                   && (v128 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
            {
              ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v128 + 4LL * (((unsigned int)v6 >> 3) & 0x1FF)));
            }
            else
            {
              if ( (*(_DWORD *)(v179 + 184) & 0xF) != 0 && v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBEDFFFuLL )
              {
                v165 = 0;
                v166 = (unsigned __int64)(2 * (unsigned int)((__int64)(v6 + 0x90482413000LL) >> 3)) >> 5;
                v167 = (2 * ((__int64)(v6 + 0x90482413000LL) >> 3)) & 0x1F;
                v168 = *(&MiState + v166 + 2459);
                v169 = (volatile signed __int32 *)(&MiState + v166 + 2459);
                do
                {
                  while ( ((v168 >> v167) & 1) != 0 )
                  {
                    if ( ((v168 >> v167) & 2) != 0 )
                    {
                      do
                      {
                        if ( (++v165 & HvlLongSpinCountMask) == 0
                          && (HvlEnlightenments & 0x40) != 0
                          && KiCheckVpBackingLongSpinWaitHypercall() )
                        {
                          HvlNotifyLongSpinWait(v165);
                        }
                        else
                        {
                          _mm_pause();
                        }
                        v168 = *v169;
                      }
                      while ( (((unsigned __int32)*v169 >> v167) & 1) != 0 );
                    }
                    else
                    {
                      v172 = v168 | (2 << v167);
                      v173 = _InterlockedCompareExchange(v169, v172, v168);
                      v66 = v168 == v173;
                      v168 = v173;
                      if ( v66 )
                      {
                        v168 = v172;
                      }
                    }
                  }
                  v170 = _InterlockedCompareExchange(v169, ~(2 << v167) & (v168 | (1 << v167)), v168);
                  v66 = v168 == v170;
                  v168 = v170;
                }
                while ( !v66 );
              }
              else
              {
                v129 = *(_QWORD *)v6;
                v130 = 0;
                if ( v6 >= 0xFFFFF6FB7DBED000uLL
                  && v6 <= 0xFFFFF6FB7DBED7F8uLL
                  && (v129 & 1) != 0
                  && ((v129 & 0x42) == 0 || (v129 & 0x20) == 0)
                  && (MiFlags & 0x600000) != 0 )
                {
                  v139 = KeGetCurrentThread()->ApcState.Process;
                  if ( v139->AddressPolicy != 1 )
                  {
                    v140 = v139[2].KernelWaitTime;
                    if ( v140 )
                    {
                      v141 = *(_QWORD *)(v140 + 8 * ((v6 >> 3) & 0x1FF));
                      if ( (v141 & 0x20) != 0 )
                      {
                        v129 |= 0x20uLL;
                      }
                      v142 = v129;
                      v129 |= 0x42uLL;
                      if ( (v141 & 0x42) == 0 )
                      {
                        v129 = v142;
                      }
                    }
                  }
                }
                while ( (v129 & 1) != 0 )
                {
                  if ( (v129 & 0x1000000000000000LL) != 0 )
                  {
                    if ( ((v129 >> 60) & 2) != 0 )
                    {
                      do
                      {
                        if ( (++v130 & HvlLongSpinCountMask) == 0
                          && (HvlEnlightenments & 0x40) != 0
                          && KiCheckVpBackingLongSpinWaitHypercall() )
                        {
                          HvlNotifyLongSpinWait(v130);
                        }
                        else
                        {
                          _mm_pause();
                        }
                        v129 = *(_QWORD *)v6;
                      }
                      while ( (*(_QWORD *)v6 & 0x1000000000000000LL) != 0 );
                    }
                    else
                    {
                      v153 = v129 | 0x2000000000000000LL;
                      if ( (MiFlags & 0x2000000) != 0 )
                      {
                        _mm_lfence();
                      }
                      if ( _bittest64(&MiFlags, 0x24u) && (v129 & 0x21) == 1 && v6 >= 0xFFFFF6C000000000uLL )
                      {
                        MiCheckLinearProtectedPteAccessedBit(v6, v129 | 0x2000000000000000LL, 128);
                      }
                      v154 = _InterlockedCompareExchange64((volatile signed __int64 *)v6, v153, v129);
                      v66 = v129 == v154;
                      v129 = v154;
                      if ( v66 )
                      {
                        v129 = v153;
                      }
                    }
                  }
                  else
                  {
                    if ( (MiFlags & 0x2000000) != 0 )
                    {
                      _mm_lfence();
                    }
                    v131 = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)v6,
                             v129 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                             v129);
                    v66 = v129 == v131;
                    v129 = v131;
                    if ( v66 )
                    {
                      break;
                    }
                  }
                }
                v121 = (volatile signed __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
                v7 = a1;
              }
              v3 = a3;
            }
            if ( (*v7 & 0x1000) != 0 )
            {
              if ( v121 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
              {
                goto LABEL_327;
              }
LABEL_354:
              if ( (*(_DWORD *)(v179 + 184) & 0xF) != 0
                || (unsigned __int64)v121 < 0xFFFFF6FB7DBED000uLL
                || (unsigned __int64)v121 > 0xFFFFF6FB7DBEDFFFuLL
                || (v143 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
              {
                if ( (*(_DWORD *)(v179 + 184) & 0xF) != 0
                  && (unsigned __int64)v121 >= 0xFFFFF6FB7DBED000uLL
                  && (unsigned __int64)v121 <= 0xFFFFF6FB7DBEDFFFuLL )
                {
                  _InterlockedAnd(
                    (volatile signed __int32 *)&MiState
                  + ((unsigned __int64)(2 * (unsigned int)((__int64)(v121 + 0x12090482600LL) >> 3)) >> 5)
                  + 2459,
                    ~(3 << ((2 * ((__int64)(v121 + 0x12090482600LL) >> 3)) & 0x1F)));
                }
                else
                {
                  _InterlockedAnd64(v121, 0xCFFFFFFFFFFFFFFFuLL);
                }
              }
              else
              {
                v144 = ((unsigned int)v121 >> 3) & 0x1FF;
                v145 = *(_DWORD *)(v143 + 4 * v144);
                v146 = (volatile signed __int32 *)(v143 + 4 * v144);
                if ( (v145 & 0x3FFFFFFF) != 0 )
                {
                  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
                  {
                    _InterlockedAnd(v146, 0xBFFFFFFF);
                    _InterlockedDecrement(v146);
                  }
                  else
                  {
                    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v146, retaddr);
                  }
                }
                else
                {
                  if ( v145 >= 0 )
                  {
                    KeBugCheckEx(0x10u, (ULONG_PTR)v146, 0x100uLL, 0LL, 0LL);
                  }
                  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
                  {
                    *v146 = 0;
                  }
                  else
                  {
                    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v146, retaddr);
                  }
                }
              }
            }
            else
            {
              if ( v121 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
              {
                goto LABEL_354;
              }
              v147 = KeGetCurrentPrcb();
              v148 = *(_DWORD *)(v179 + 184) & 0xF;
              if ( v148 )
              {
                if ( v148 == 7 )
                {
                  v149 = 1LL;
                }
                else if ( v148 == 5 )
                {
                  v149 = 0LL;
                }
                else
                {
                  v149 = 3LL;
                }
              }
              else
              {
                v149 = 2LL;
              }
              v150 = (volatile signed __int64 **)&v147->SelfmapLockHandle[v149];
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                _m_prefetchw(v150);
                v151 = (__int64)*v150;
                if ( !*v150 )
                {
                  if ( v150 == (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                             v150[1],
                                                             0LL,
                                                             (signed __int64)v150) )
                  {
                    goto LABEL_327;
                  }
                  v151 = KxWaitForLockChainValid((__int64 *)v150);
                }
                *v150 = 0LL;
                v152 = (__int64)v150[1];
                if ( (((unsigned __int8)v152 ^ (unsigned __int8)_InterlockedExchange64(
                                                                  (volatile __int64 *)(v151 + 8),
                                                                  v152)) & 4) != 0 )
                {
                  KeWakeAddressAll(v151 + 8);
                }
              }
              else
              {
                KiReleaseQueuedSpinLockInstrumented(v150, retaddr);
              }
            }
LABEL_327:
            *((_QWORD *)v7 + 7) = v6;
          }
          v132 = v6 << 25;
          v133 = MiWalkPageTablesRecursively(v7, (__int64)(v6 << 25) >> 16, (unsigned int)(v3 - 1));
          v134 = v7[1];
          LeafPte = v133;
          v187 = v133;
          if ( (v134 & 3) != 0 )
          {
            if ( (v134 & 0x1C) == 0
              && *(_QWORD *)&v7[2 * v3 + 22] >= (unsigned __int64)((__int64)(v132 + 0x10000000) >> 16)
              && v3 )
            {
              *((_QWORD *)v7 + 9) = v6;
              v7[1] = v134 ^ ((unsigned __int8)v134 ^ (unsigned __int8)(4 * v3)) & 0x1C;
            }
            v4 = 0;
          }
          else
          {
            if ( v133 >= 4 )
            {
              v10 = 0xFFFFF68000000000uLL;
              v135 = *(_QWORD *)&v7[2 * v3 + 22];
              if ( v135 < (__int64)(v132 + 0x10000000) >> 16 )
              {
                v9 = v3;
              }
              else
              {
                v6 = ((v135 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v9 = v3;
                v136 = v3;
                *v178 = v6;
                if ( v3 )
                {
                  v137 = v178;
                  v138 = v6;
                  do
                  {
                    --v137;
                    v138 = v138 << 25 >> 16;
                    *v137 = v138;
                    --v136;
                  }
                  while ( v136 );
                }
              }
              v11 = v177;
              v8 = 1;
              v5 = (unsigned __int64 *)&v7[2 * v9 + 24];
              v13 = 1;
              v189 = 1;
              v4 = 0;
              v12 = 2LL;
              goto LABEL_7;
            }
            if ( (*v7 & 4) == 0 )
            {
              goto LABEL_204;
            }
            v171 = MiReacquireHigherPageTableLock((__int64)v7, v6, v3);
            if ( !v171 )
            {
              goto LABEL_204;
            }
            v4 = 0;
            LeafPte = 0;
            if ( v171 != 2 )
            {
              LeafPte = v171;
            }
            v187 = LeafPte;
          }
          v11 = v177;
          v8 = 1;
          v5 = v178;
          v13 = 1;
          v189 = 1;
          v9 = v3;
          v12 = 2LL;
          v10 = 0xFFFFF68000000000uLL;
          goto LABEL_7;
        }
        if ( v59 >= 4 )
        {
LABEL_114:
          v61 = v187;
          if ( v59 == 5 )
          {
            v61 = 5;
          }
          v187 = v61;
        }
        LeafPte = v187;
        v5 = v178;
        v9 = v3;
LABEL_41:
        v11 = v177;
        v8 = 1;
        v13 = 1;
        v189 = 1;
LABEL_42:
        v12 = 2LL;
        v10 = 0xFFFFF68000000000uLL;
        goto LABEL_7;
      }
      if ( v3 || (*v7 & 1) != 0 || (*(_QWORD *)v6 & 1) == 0 )
      {
        goto LABEL_204;
      }
      v40 = HIBYTE(*(_QWORD *)(((((__int64)(v6 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL)) & 0xF;
      if ( v40 == 10 || v40 == 9 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v7 + 4) + 184LL) & 0xF) == 0 )
        {
          v41 = v6;
          if ( v6 >= 0xFFFFF68000000000uLL )
          {
            do
            {
              if ( v41 > 0xFFFFF6FFFFFFFFFFuLL )
              {
                break;
              }
              v41 = (__int64)(v41 << 25) >> 16;
            }
            while ( v41 >= 0xFFFFF68000000000uLL );
            v7 = a1;
          }
          LeafVa = MiGetLeafVa(v6);
          v43 = 0;
          MiLockVadTree(1);
          for ( k = (unsigned __int64)MiLocateAddress(LeafVa); k; k = MiGetNextVad(k) )
          {
            v156 = *(_DWORD *)(k + 48);
            if ( (*(_BYTE *)(k + 48) & 0x70) != 0x30
              && (v156 & 0x70) != 0x10
              && ((v156 & 0x200000) == 0 || (v156 & 0x800000) == 0 && (v156 & 0x180000u) < 0x100000)
              && (v156 & 0x70) != 0x50 )
            {
              break;
            }
            ++v43;
            LeafVa = ((*(unsigned int *)(k + 28) | ((unsigned __int64)*(unsigned __int8 *)(k + 33) << 32)) << 12) | 0xFFF;
            if ( !(_BYTE)v43 && MiPeriodicGoodCitizen((int *)v7, v6) )
            {
              break;
            }
          }
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
          if ( v41 != LeafVa )
          {
            v45 = ((LeafVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v46 = *v180;
            v47 = v45 + 8;
            if ( ((v6 ^ v45) & 0xFFFFFFFFF000LL) != 0 )
            {
              v48 = v45 + 8;
              if ( v47 >= 0xFFFFF68000000000uLL )
              {
                do
                {
                  if ( v48 > 0xFFFFF6FFFFFFFFFFuLL )
                  {
                    break;
                  }
                  v48 = (__int64)(v48 << 25) >> 16;
                }
                while ( v48 >= 0xFFFFF68000000000uLL );
                v4 = 0;
              }
              *((_QWORD *)v7 + 10) = v48;
              v49 = (v6 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) + 8;
            }
            else
            {
              v49 = v45 + 8;
            }
            v9 = v181;
            v5 = v178;
            v50 = v181;
            *v178 = v49;
            if ( v181 )
            {
              v51 = v178;
              do
              {
                --v51;
                v49 = v49 << 25 >> 16;
                *v51 = v49;
                --v50;
              }
              while ( v50 );
            }
            LeafPte = v187;
            v7[3] = 0;
            v6 = *v178;
            v3 = a3;
            if ( v47 > v46 )
            {
              LeafPte = 4;
            }
            v187 = LeafPte;
            goto LABEL_41;
          }
          v3 = a3;
        }
LABEL_212:
        LeafPte = v187;
        goto LABEL_208;
      }
      if ( v40 == 8 && (*v7 & 0x10000) == 0 )
      {
        goto LABEL_212;
      }
LABEL_204:
      if ( (*v7 & 0x40) != 0 || v3 >= 1 && (*v7 & 1) == 0 && (*(_DWORD *)(v179 + 184) & 0xF) != 0 )
      {
        v4 = 0;
LABEL_88:
        v187 = 0;
        LeafPte = 0;
LABEL_89:
        v5 = v178;
        v9 = v3;
        v52 = v3;
        v6 += 8LL * (v7[3] + 1);
        *v178 = v6;
        if ( v3 )
        {
          v53 = v178;
          v54 = v6;
          do
          {
            --v53;
            v54 = v54 << 25 >> 16;
            *v53 = v54;
            --v52;
          }
          while ( v52 );
        }
        v7[3] = 0;
LABEL_93:
        v13 = v189;
        goto LABEL_94;
      }
      if ( (char *)v182 == (char *)MiQueryLeafPte )
      {
        LeafPte = MiQueryLeafPte((__int64)v7, (_QWORD *)v6, v3);
        v187 = LeafPte;
      }
      else if ( (char *)v182 == (char *)MiAgePte )
      {
        LeafPte = MiAgePte((__int64)v7, v6, v3);
        v187 = LeafPte;
      }
      else
      {
        if ( v182 == MiOutSwapWorkingSetPte )
        {
          v155 = MiOutSwapWorkingSetPte((__int64)v7, v6, v3);
        }
        else
        {
          v155 = guard_dispatch_icall_no_overrides((__int64)v7, v6, (unsigned int)v3);
        }
        LeafPte = v155;
        v187 = v155;
      }
LABEL_208:
      v4 = 0;
      if ( LeafPte == 2 )
      {
        v5 = v178;
        LeafPte = 0;
        v187 = 0;
        v9 = v3;
        goto LABEL_93;
      }
      if ( LeafPte != 3 )
      {
        goto LABEL_89;
      }
      v187 = 0;
      LeafPte = 0;
      MiYieldPageTableWalk((__int64)v7, 1uLL);
      MiWaitForFreePage(*((_QWORD *)v7 + 11), 0);
      v5 = v178;
      v13 = 1;
      v189 = 1;
      v9 = v3;
LABEL_94:
      if ( (v7[1] & 1) == 0 )
      {
        v11 = v177;
        v8 = 1;
        v10 = 0xFFFFF68000000000uLL;
        v15 = 0xFFFFF6FB7DBEDF68uLL;
        v12 = 2LL;
        if ( LeafPte < 4 )
        {
          continue;
        }
      }
      goto LABEL_41;
    }
    ResumptionPxe = MiWalkGetResumptionPxe((__int64)v7, v3);
    *v5 = ResumptionPxe;
    v6 = ResumptionPxe;
    v87 = v9;
    if ( v9 )
    {
      v88 = v5;
      do
      {
        --v88;
        ResumptionPxe = (__int64)((ResumptionPxe << 25) - (v10 << 25)) >> 16;
        *v88 = ResumptionPxe;
        --v87;
      }
      while ( v87 );
    }
    v13 = v189;
    v12 = 2LL;
    v15 = 0xFFFFF6FB7DBEDF68uLL;
    if ( v6 <= v11 )
    {
      continue;
    }
    break;
  }
LABEL_263:
  v106 = v7[1];
  v107 = v7 + 1;
  if ( v3 != 3 )
  {
    if ( (v106 & 1) == 0 )
    {
      v108 = (__int64 (__fastcall *)(__int64, unsigned __int64))*((_QWORD *)v7 + 22);
      *v107 = v106 | 0x20;
      if ( v108 )
      {
        if ( (char *)v108 == (char *)MiAgeWorkingSetTail )
        {
          v109 = *((_QWORD *)v7 + 23);
          v110 = 1;
          if ( (*(_DWORD *)v109 & 3) == 0 )
          {
            v107 = v7 + 1;
            if ( *((__int64 (__fastcall **)())v7 + 21) != MiSimpleAgePte )
            {
              v110 = 0;
            }
          }
          MiAgeTrimListsTail((__int64)v7, (__int64 *)(v109 + 56), 0LL, v110, (__int64)MiAgeWorkingSetVpabCallback);
          if ( (*v107 & 0x20) != 0 )
          {
            *(_BYTE *)(v109 + 6) = 1;
          }
        }
        else if ( (char *)v108 == (char *)MiUpdateOldWorkingSetPagesTail )
        {
          MiAgeTrimListsTail(
            (__int64)v7,
            (__int64 *)(*((_QWORD *)v7 + 23) + 48LL),
            0LL,
            0,
            (__int64)MiUpdateOldPagesVpabCallback);
        }
        else
        {
          if ( v108 == MiDeleteVaTail )
          {
            v175 = MiDeleteVaTail((__int64)v7, v15);
          }
          else
          {
            v175 = guard_dispatch_icall_no_overrides((__int64)v7, v15, v12, v10);
          }
          v4 = v175;
        }
        v107 = v7 + 1;
      }
      v111 = *v107 & 0xFFFFFFDF;
      *v107 = v111;
      if ( ((v111 & 1) != 0 || v4 >= 4) && v4 == 5 )
      {
        return 5;
      }
    }
    return (unsigned int)LeafPte;
  }
  v113 = *((_QWORD *)v7 + 4);
  v114 = v7 + 1;
  if ( (v106 & 1) == 0 && ((*v7 & 0x40) == 0 || LeafPte != 4) )
  {
    v115 = (__int64 (__fastcall *)(__int64, unsigned __int64))*((_QWORD *)v7 + 22);
    *v107 = v106 | 0x20;
    if ( v115 )
    {
      if ( (char *)v115 == (char *)MiAgeWorkingSetTail )
      {
        v116 = *((_QWORD *)v7 + 23);
        v117 = (*(_DWORD *)v116 & 3) != 0 || *((__int64 (__fastcall **)())v7 + 21) == MiSimpleAgePte;
        MiAgeTrimListsTail((__int64)v7, (__int64 *)(v116 + 56), 0LL, v117, (__int64)MiAgeWorkingSetVpabCallback);
        if ( (v7[1] & 0x20) != 0 )
        {
          *(_BYTE *)(v116 + 6) = 1;
        }
        v118 = 0;
      }
      else if ( (char *)v115 == (char *)MiUpdateOldWorkingSetPagesTail )
      {
        MiAgeTrimListsTail(
          (__int64)v7,
          (__int64 *)(*((_QWORD *)v7 + 23) + 48LL),
          0LL,
          0,
          (__int64)MiUpdateOldPagesVpabCallback);
        v118 = 0;
      }
      else
      {
        if ( v115 == MiDeleteVaTail )
        {
          v176 = MiDeleteVaTail((__int64)v7, v15);
        }
        else
        {
          v176 = guard_dispatch_icall_no_overrides((__int64)v7, v15, v12, v10);
        }
        v118 = v176;
      }
      v114 = v7 + 1;
    }
    else
    {
      v118 = 0;
      v114 = v7 + 1;
    }
    *v114 &= ~0x20u;
    v119 = *((_QWORD *)v7 + 7);
    if ( !v119 )
    {
      goto LABEL_291;
    }
    if ( (*v7 & 0x1000) != 0 )
    {
      if ( v119 == 0xFFFFF6FB7DBEDF68uLL )
      {
        goto LABEL_290;
      }
    }
    else if ( v119 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v162 = KeGetCurrentPrcb();
      v163 = *(_DWORD *)(v113 + 184) & 0xF;
      if ( v163 )
      {
        if ( v163 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162->SelfmapLockHandle[1]);
          goto LABEL_290;
        }
        v164 = 3LL;
        if ( v163 == 5 )
        {
          v164 = 0LL;
        }
      }
      else
      {
        v164 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162->SelfmapLockHandle[v164]);
LABEL_290:
      *((_QWORD *)v7 + 7) = 0LL;
      v114 = v7 + 1;
LABEL_291:
      v66 = v118 == 5;
      LeafPte = 5;
      if ( !v66 )
      {
        LeafPte = v187;
      }
      goto LABEL_293;
    }
    if ( (*(_DWORD *)(v113 + 184) & 0xF) != 0
      || v119 < 0xFFFFF6FB7DBED000uLL
      || v119 > 0xFFFFF6FB7DBEDFFFuLL
      || (v161 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
    {
      if ( (*(_DWORD *)(v113 + 184) & 0xF) != 0 && v119 >= 0xFFFFF6FB7DBED000uLL && v119 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)&MiState
        + ((unsigned __int64)(2 * (unsigned int)((__int64)(v119 + 0x90482413000LL) >> 3)) >> 5)
        + 2459,
          ~(2 << ((2 * ((__int64)(v119 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                   * ((__int64)(v119 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v119, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v161 + 4 * ((v119 >> 3) & 0x1FF)));
    }
    goto LABEL_290;
  }
LABEL_293:
  if ( (*v114 & 1) != 0 )
  {
    v120 = *((_BYTE *)v7 + 9);
    if ( (*v7 & 4) != 0 )
    {
      if ( v120 == 17 )
      {
        MiLockWorkingSetSharedAtDpc(v113);
      }
      else
      {
        MiLockWorkingSetShared(v113);
      }
      *v114 &= ~1u;
    }
    else
    {
      if ( v120 == 17 )
      {
        MiLockWorkingSetExclusiveAtDpc(v113);
      }
      else
      {
        MiLockWorkingSetExclusive(v113);
      }
      *v114 &= ~1u;
    }
  }
  return (unsigned int)LeafPte;
}
