/*
 * XREFs of MiDeleteVaDirect
 * Callers:
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceShouldYieldProcessor
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxTryToAcquireQueuedSpinLock
 *     KxWaitForLockChainValid
 *     MiDecommitPagesTail
 *     MiDeleteEmptyPageTable
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteVa
 *     MiFastLockLeafPageTable
 *     MiGetLeafVa
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiReleaseWalkLocks
 *     MiUnlockPageTable
 */

char __fastcall MiDeleteVaDirect(__int64 a1)
{
  __int64 v1; // r14
  bool v3; // zf
  unsigned int v4; // r8d
  __int64 v5; // r13
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rcx
  ULONG_PTR i; // rdx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  int v16; // r12d
  unsigned __int64 v17; // rcx
  __int64 v18; // rbp
  _QWORD *v19; // rcx
  __int64 (__fastcall *v20)(__int64, unsigned __int64, int); // r9
  unsigned __int64 v21; // r13
  _QWORD *v22; // r15
  int v23; // esi
  __int64 v24; // r9
  __int64 *v25; // rdx
  __int64 v26; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int j; // r8d
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rax
  int v34; // eax
  bool v35; // zf
  struct _KPRCB *v36; // rcx
  int v37; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebp
  unsigned int DpcTimeCount; // r14d
  _KTHREAD *NextThread; // rax
  unsigned __int64 v42; // rcx
  _KPROCESS *v43; // rdx
  unsigned __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rbp
  int v49; // edi
  int v50; // eax
  int v51; // ecx
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rdi
  __int64 v54; // rcx
  unsigned __int64 k; // rcx
  char result; // al
  struct _KPRCB *CurrentPrcb; // rdx
  char v58; // al
  __int64 v59; // rcx
  struct _KPRCB *v60; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned __int64 v66; // rdx
  volatile unsigned __int64 v67; // rdx
  _KPROCESS *v68; // rcx
  unsigned __int64 v69; // r8
  __int64 v70; // rax
  volatile unsigned __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned __int64 v74; // r8
  __int64 v75; // r14
  struct _KPRCB *v76; // r8
  char v77; // al
  unsigned int v78; // ecx
  _DWORD *v79; // rdx
  _KSPIN_LOCK_QUEUE *volatile *v80; // rcx
  int v81; // eax
  _KPROCESS *v82; // rdx
  unsigned __int64 v83; // r9
  __int64 v84; // rcx
  signed __int64 v85; // rax
  signed __int64 v86; // rdx
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // rcx
  volatile signed __int32 *v89; // rcx
  struct _KPRCB *v90; // rdx
  char v91; // al
  __int64 v92; // rcx
  volatile signed __int64 **v93; // rdi
  __int64 v94; // rax
  __int64 v95; // rcx
  bool v96; // di
  __int64 v97; // r8
  __int64 v98; // rcx
  struct _KPRCB *v99; // rcx
  unsigned __int32 *v100; // r8
  char v101; // cl
  __int64 v102; // r8
  unsigned __int64 v103; // rax
  signed __int32 v104; // r10d
  char v105; // cl
  __int64 v106; // rcx
  unsigned __int32 v107; // eax
  __int64 v108; // rdx
  unsigned __int32 v109; // ett
  unsigned __int64 v110; // rcx
  struct _KPRCB *v111; // rdx
  char v112; // al
  __int64 v113; // rcx
  unsigned __int32 v114; // eax
  __int64 v115; // rdx
  unsigned __int32 v116; // ett
  unsigned __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rcx
  signed __int32 v120[8]; // [rsp+0h] [rbp-118h] BYREF
  __int64 v121; // [rsp+30h] [rbp-E8h]
  __int64 v122; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v123; // [rsp+40h] [rbp-D8h]
  unsigned __int64 LeafVa; // [rsp+48h] [rbp-D0h]
  __int64 v125; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v126; // [rsp+58h] [rbp-C0h]
  __int64 v127; // [rsp+60h] [rbp-B8h]
  __int64 v128; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v129; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v130; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v131; // [rsp+80h] [rbp-98h]
  unsigned __int64 v132; // [rsp+88h] [rbp-90h]
  __int64 v133; // [rsp+90h] [rbp-88h]
  __int64 (__fastcall *v134)(__int64, unsigned __int64, int); // [rsp+98h] [rbp-80h]
  __int64 (__fastcall *v135)(__int64 *); // [rsp+A0h] [rbp-78h]
  unsigned __int64 v136; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v137; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v138; // [rsp+B8h] [rbp-60h]
  __int64 v139; // [rsp+C0h] [rbp-58h]
  __int64 retaddr; // [rsp+118h] [rbp+0h]
  int v141; // [rsp+120h] [rbp+8h]
  unsigned int v142; // [rsp+128h] [rbp+10h]
  int v143; // [rsp+130h] [rbp+18h]
  __int64 v144; // [rsp+138h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 32);
  v135 = *(__int64 (__fastcall **)(__int64 *))(a1 + 176);
  v3 = *(_QWORD *)(a1 + 168) == (_QWORD)MiDeleteVa;
  v4 = 0;
  v122 = v1;
  if ( !v3 )
  {
    v4 = 8;
  }
  v142 = v4;
  v5 = (unsigned int)!v3 + 1;
  v6 = *(_QWORD *)(a1 + 184);
  v128 = v5;
  v143 = *(_DWORD *)(*(_QWORD *)v6 + 160LL);
  v130 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v131 = ((v130 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v132 = ((v131 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v133 = ((v132 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v136 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v137 = ((v136 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v138 = ((v137 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = *(&v130 + v5);
  v139 = ((v138 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = *(&v136 + v5);
  v129 = v8;
  v144 = -1LL;
  v126 = v7;
  v9 = 0LL;
  v125 = 0LL;
  v10 = 0LL;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v7 > v8 )
      {
        return 1;
      }
      for ( i = v7; i >= 0xFFFFF68000000000uLL; i = v12 >> 16 )
      {
        if ( i > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v12 = (i << 25) - v10;
        v10 = v9;
      }
      v13 = MiFastLockLeafPageTable(v1, i, v4);
      if ( !v13 )
      {
        return 0;
      }
      v123 = v7;
      v14 = v7;
      v127 = v9;
      v15 = (__int64)((v7 << 25) - v9) >> 16;
      if ( (int)v5 < v13 )
      {
        v119 = (unsigned int)(v13 - v5);
        do
        {
          v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v15 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v119;
        }
        while ( v119 );
        v123 = v14;
      }
      v16 = v13 - 1;
      if ( v13 == 1 )
      {
        v17 = v14 + 8;
        LeafVa = v14 + 8;
        if ( v14 + 8 >= 0xFFFFF68000000000uLL )
        {
          do
          {
            if ( v17 > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
            v17 = (__int64)((v17 << 25) - v9) >> 16;
          }
          while ( v17 >= 0xFFFFF68000000000uLL );
          LeafVa = v17;
        }
        v18 = 0LL;
        v121 = 0LL;
      }
      else
      {
        v18 = v16;
        v121 = v16;
        if ( v15 < *(&v130 + v16) )
        {
          v15 = *(&v130 + v16);
        }
        LeafVa = MiGetLeafVa(v15 + 8);
      }
LABEL_16:
      *(_QWORD *)(a1 + 56) = v14;
      v19 = *(_QWORD **)(a1 + 184);
      v20 = *(__int64 (__fastcall **)(__int64, unsigned __int64, int))(a1 + 168);
      if ( v15 < *(&v130 + v18) )
      {
        v15 = *(&v130 + v18);
      }
      v134 = *(__int64 (__fastcall **)(__int64, unsigned __int64, int))(a1 + 168);
      v21 = v15;
      v22 = (_QWORD *)*v19;
      if ( !v16 )
      {
        v21 = v15 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
        if ( v21 > *(&v136 + v18) )
        {
          v21 = *(&v136 + v18);
        }
      }
      v23 = 0;
      v141 = 0;
      while ( 1 )
      {
        if ( v15 > v21 )
        {
          v48 = v121;
LABEL_236:
          v49 = v141;
          goto LABEL_94;
        }
        if ( v16 )
        {
          v47 = *(_QWORD *)v15;
          if ( v15 >= 0xFFFFF6FB7DBED000uLL
            && v15 <= 0xFFFFF6FB7DBED7F8uLL
            && (v47 & 1) != 0
            && ((v47 & 0x42) == 0 || (v47 & 0x20) == 0)
            && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v64 = *(_QWORD *)(KernelWaitTime + 8 * ((v15 >> 3) & 0x1FF));
                if ( (v64 & 0x20) != 0 )
                {
                  v47 |= 0x20uLL;
                }
                v65 = v47;
                v47 |= 0x42uLL;
                if ( (v64 & 0x42) == 0 )
                {
                  v47 = v65;
                }
              }
            }
          }
          if ( v47 && (v47 & 1) == 0 )
          {
            v48 = v121;
            v49 = 5;
            goto LABEL_94;
          }
        }
        if ( v20 == MiDeleteVa )
        {
          MiDeleteVa(a1, v15, v16);
        }
        else if ( v20 == MiDeleteEmptyPageTable )
        {
          MiDeleteEmptyPageTable(a1, v15, v16);
        }
        else
        {
          guard_dispatch_icall_no_overrides(a1);
        }
        ++*(_QWORD *)(a1 + 160);
        if ( (*(_DWORD *)a1 & 2) == 0 || ((unsigned __int8)*(_QWORD *)(a1 + 160) & *(_BYTE *)(a1 + 8)) != 0 )
        {
          goto LABEL_37;
        }
        v24 = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(v24 + 184) & 0xFu) <= 5 )
        {
          if ( (*(_DWORD *)(v24 + 184) & 0xF) == 1 )
          {
            v25 = (__int64 *)&unk_140E388C0;
          }
          else
          {
            v25 = (__int64 *)(v24 + 192);
          }
          v26 = *v25;
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
            if ( MmInternal )
            {
              v28 = MmInternal[81];
            }
            else
            {
              v28 = 0LL;
            }
            if ( (*(_DWORD *)(v26 + (v28 << 6)) & 0x40000000) != 0 )
            {
              goto LABEL_35;
            }
          }
          else
          {
            for ( j = 0; j < 4; ++j )
            {
              if ( (*(_DWORD *)(((unsigned __int64)j << 6) + v26) & 0x40000000) != 0 )
              {
                goto LABEL_35;
              }
            }
          }
        }
        if ( (*(_DWORD *)a1 & 4) == 0 )
        {
          goto LABEL_57;
        }
        v32 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( ((v15 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v58 = *(_DWORD *)(v24 + 184) & 0xF;
          if ( v58 )
          {
            if ( v58 == 7 )
            {
              v35 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
LABEL_56:
              if ( !v35 )
              {
                goto LABEL_35;
              }
              goto LABEL_57;
            }
            v59 = 3LL;
            if ( v58 == 5 )
            {
              v59 = 0LL;
            }
          }
          else
          {
            v59 = 2LL;
          }
          v35 = CurrentPrcb->SelfmapLockHandle[v59].LockQueue.Next == 0LL;
          goto LABEL_56;
        }
        if ( (*(_DWORD *)(v24 + 184) & 0xF) == 0 && v32 >= 0xFFFFF6FB7DBED000uLL && v32 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v42 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
          if ( v42 )
          {
            v34 = (*(_DWORD *)(v42 + 4 * ((((v15 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) & 0x40000000) != 0;
LABEL_55:
            v35 = v34 == 0;
            goto LABEL_56;
          }
        }
        if ( (*(_DWORD *)(v24 + 184) & 0xF) == 0 || v32 < 0xFFFFF6FB7DBED000uLL || v32 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          v33 = *(_QWORD *)v32;
          if ( v32 >= 0xFFFFF6FB7DBED000uLL
            && v32 <= 0xFFFFF6FB7DBED7F8uLL
            && (v33 & 1) != 0
            && ((v33 & 0x42) == 0 || (v33 & 0x20) == 0)
            && (MiFlags & 0x600000) != 0 )
          {
            v43 = KeGetCurrentThread()->ApcState.Process;
            if ( v43->AddressPolicy != 1 )
            {
              v44 = v43[2].KernelWaitTime;
              if ( v44 )
              {
                v45 = *(_QWORD *)(v44 + 8 * ((v32 >> 3) & 0x1FF));
                if ( (v45 & 0x20) != 0 )
                {
                  v33 |= 0x20uLL;
                }
                v46 = v33;
                v33 |= 0x42uLL;
                if ( (v45 & 0x42) == 0 )
                {
                  v33 = v46;
                }
              }
            }
          }
          v34 = (v33 >> 60) & 2;
          goto LABEL_55;
        }
        if ( (((unsigned int)dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v32 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v32 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) != 0 )
        {
          goto LABEL_35;
        }
LABEL_57:
        if ( *(_BYTE *)(a1 + 9) >= 2u )
        {
          goto LABEL_37;
        }
        v36 = KeGetCurrentPrcb();
        v37 = 0;
        DpcRequestSummary = v36->DpcRequestSummary;
        DpcWatchdogCount = v36->DpcWatchdogCount;
        DpcTimeCount = v36->DpcTimeCount;
        if ( (DpcRequestSummary & 1) == 0 )
        {
          if ( v36->NestingLevel )
          {
            if ( DpcWatchdogCount <= 7 )
            {
              goto LABEL_37;
            }
            if ( v36->QuantumEnd )
            {
              v23 = 7;
              goto LABEL_83;
            }
            goto LABEL_65;
          }
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v23 = 2;
            goto LABEL_83;
          }
          if ( v36->QuantumEnd )
          {
            v23 = 3;
            goto LABEL_83;
          }
          NextThread = v36->NextThread;
          if ( NextThread && NextThread != v36->CurrentThread )
          {
            v23 = 4;
            goto LABEL_83;
          }
LABEL_63:
          if ( DpcWatchdogCount <= 7 )
          {
            goto LABEL_37;
          }
          if ( !v37 )
          {
LABEL_123:
            _disable();
            v36->DpcWatchdogCount = 0;
            v36->DpcTimeCount = 0;
            v60 = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)v60->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v107 = *SchedulerAssist;
              do
              {
                v108 = v107;
                LODWORD(v108) = v107 & 0xFFDFFFFF;
                v109 = v107;
                v107 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v107 & 0xFFDFFFFF, v107);
              }
              while ( v109 != v107 );
              if ( (v107 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v60, v108, SchedulerAssist);
              }
            }
            _enable();
            goto LABEL_83;
          }
          goto LABEL_65;
        }
        v37 = 1;
        if ( DpcTimeCount <= 7 )
        {
          goto LABEL_63;
        }
        if ( v36->QuantumEnd )
        {
          v23 = 1;
          goto LABEL_83;
        }
LABEL_65:
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v23 = 5;
        }
        else
        {
          if ( v36->CurrentThread == v36->IdleThread )
          {
            goto LABEL_123;
          }
          v23 = 6;
        }
LABEL_83:
        if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v23, DpcWatchdogCount, DpcTimeCount);
        }
        if ( v23 )
        {
          v23 = 0;
LABEL_35:
          v141 = 2;
          goto LABEL_37;
        }
        v23 = 0;
LABEL_37:
        v29 = v125;
        v30 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
        *(_DWORD *)(a1 + 12) = 0;
        v15 += 8 * v30;
        v22[9] = v15;
        v22[11] = v15;
        v22[7] = (__int64)((v15 << 25) - v29) >> 16;
        if ( v141 == 2 )
        {
          break;
        }
        v20 = v134;
      }
      v48 = v121;
      if ( v15 > *(&v136 + v121) )
      {
        v49 = 0;
        goto LABEL_94;
      }
      if ( v144 != -1 )
      {
        goto LABEL_236;
      }
      v66 = v15;
      v144 = v15;
      if ( v15 >= 0xFFFFF68000000000uLL )
      {
        do
        {
          if ( v66 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v66 = (__int64)((v66 << 25) - v29) >> 16;
        }
        while ( v66 >= 0xFFFFF68000000000uLL );
        v48 = v121;
        v144 = v66;
      }
      v49 = 2;
LABEL_94:
      if ( (char *)v135 == (char *)MiDeleteVaTail )
      {
        MiDecommitPagesTail(**(_QWORD **)(a1 + 184));
      }
      else if ( v135 == MiDeleteEmptyPageTableTail )
      {
        MiDeleteEmptyPageTableTail((__int64 *)a1);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a1);
      }
      if ( v49 == 5 )
      {
        v117 = *(_QWORD *)(a1 + 56);
        if ( v117 )
        {
          MiUnlockPageTable(v122, v117);
          *(_QWORD *)(a1 + 56) = 0LL;
        }
        return 0;
      }
      v50 = *(_DWORD *)(a1 + 4);
      v51 = *(_DWORD *)a1;
      if ( (v50 & 1) != 0 )
      {
        v144 = -1LL;
        *(_DWORD *)(a1 + 4) = v50 & 0xFFFFFFFE;
        v3 = (v51 & 4) == 0;
        v106 = *(_QWORD *)(a1 + 32);
        if ( v3 )
        {
          MiLockWorkingSetExclusive(v106);
        }
        else
        {
          MiLockWorkingSetShared(v106);
        }
        v10 = v127;
        v9 = v125;
        v1 = v122;
        v7 = v126;
        LODWORD(v5) = v128;
        v4 = v142;
        v8 = v129;
        continue;
      }
      break;
    }
    v52 = v123;
    if ( (*(_DWORD *)a1 & 0x800) == 0 && (v143 & 0x80u) == 0 || v16 == 3 )
    {
      goto LABEL_99;
    }
    v67 = *(_QWORD *)v123;
    if ( v123 >= 0xFFFFF6FB7DBED000uLL
      && v123 <= 0xFFFFF6FB7DBED7F8uLL
      && (v67 & 1) != 0
      && ((v67 & 0x42) == 0 || (v67 & 0x20) == 0)
      && (MiFlags & 0x600000) != 0 )
    {
      v68 = KeGetCurrentThread()->ApcState.Process;
      if ( v68->AddressPolicy != 1 )
      {
        v69 = v68[2].KernelWaitTime;
        if ( v69 )
        {
          v70 = *(_QWORD *)(v69 + 8 * ((v123 >> 3) & 0x1FF));
          if ( (v70 & 0x20) != 0 )
          {
            v67 |= 0x20uLL;
          }
          v71 = v67;
          v67 |= 0x42uLL;
          if ( (v70 & 0x42) == 0 )
          {
            v67 = v71;
          }
        }
      }
    }
    v72 = 48 * ((v67 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v73 = (*(_DWORD *)(v72 + 36) & 0x4000000) != 0 ? HIDWORD(*(_QWORD *)v72) : *(_QWORD *)(v72 + 16) >> 16;
    if ( (v73 & 0x3FF) != 0 )
    {
LABEL_99:
      v1 = v122;
      if ( v123 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( (*(_DWORD *)(v122 + 184) & 0xF) != 0
          || v123 < 0xFFFFF6FB7DBED000uLL
          || v123 > 0xFFFFF6FB7DBEDFFFuLL
          || (v110 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
        {
          if ( (*(_DWORD *)(v122 + 184) & 0xF) != 0 && v123 >= 0xFFFFF6FB7DBED000uLL && v123 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v123 + 0x90482413000LL) >> 3)) >> 5],
              ~(2 << ((2 * ((__int64)(v123 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                       * ((__int64)(v123
                                                                                                  + 0x90482413000LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v123, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v110 + 4 * ((v123 >> 3) & 0x1FF)));
        }
        goto LABEL_103;
      }
      v111 = KeGetCurrentPrcb();
      v112 = *(_DWORD *)(v122 + 184) & 0xF;
      if ( v112 )
      {
        if ( v112 == 7 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111->SelfmapLockHandle[1]);
          goto LABEL_103;
        }
        v113 = 3LL;
        if ( v112 == 5 )
        {
          v113 = 0LL;
        }
      }
      else
      {
        v113 = 2LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111->SelfmapLockHandle[v113]);
LABEL_103:
      *(_QWORD *)(a1 + 56) = 0LL;
      if ( v49 == 2 )
      {
        MiReleaseWalkLocks(a1);
        *(_DWORD *)(a1 + 4) &= ~1u;
        v53 = v144;
        v54 = *(_QWORD *)(a1 + 32);
        v144 = -1LL;
        if ( (*(_DWORD *)a1 & 4) != 0 )
        {
          MiLockWorkingSetShared(v54);
        }
        else
        {
          MiLockWorkingSetExclusive(v54);
        }
      }
      else
      {
        v53 = LeafVa;
      }
      LODWORD(v5) = v128;
      v7 = ((v53 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v126 = v7;
      if ( (unsigned int)v128 > 1 )
      {
        v118 = (unsigned int)(v128 - 1);
        do
        {
          v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v118;
        }
        while ( v118 );
        v126 = v7;
      }
      for ( k = v136; k >= 0xFFFFF68000000000uLL; k = (__int64)(k << 25) >> 16 )
      {
        if ( k > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
      }
      if ( v53 > k )
      {
        return 1;
      }
      v130 = ((v53 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v131 = ((v130 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v132 = ((v131 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v9 = v125;
      v10 = v127;
      v4 = v142;
      v8 = v129;
      v133 = ((v132 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      continue;
    }
    break;
  }
  v74 = ((v123 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v75 = v122;
  if ( ((v123 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    v76 = KeGetCurrentPrcb();
    v77 = *(_DWORD *)(v122 + 184) & 0xF;
    if ( v77 )
    {
      if ( v77 == 7 )
      {
        v78 = 1;
      }
      else
      {
        v78 = 3;
        if ( v77 == 5 )
        {
          v78 = 0;
        }
      }
      v79 = (_DWORD *)((char *)&unk_140E2FE40 + 8 * v78);
    }
    else
    {
      v78 = 2;
      v79 = (_DWORD *)(v122 + 176);
    }
    v80 = &v76->SelfmapLockHandle[0].LockQueue.Next + 2 * v78 + v78;
    *((_QWORD *)v80 + 1) = v79;
    *v80 = 0LL;
    v81 = KxTryToAcquireQueuedSpinLock((signed __int64)v80, v79);
    goto LABEL_178;
  }
  if ( (*(_DWORD *)(v122 + 184) & 0xF) == 0 && v74 >= 0xFFFFF6FB7DBED000uLL && v74 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v87 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
    if ( v87 )
    {
      v81 = ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v87 + 4
                                                                        * ((((v123 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)));
LABEL_178:
      if ( v81 )
      {
        goto LABEL_179;
      }
      goto LABEL_262;
    }
  }
  if ( (*(_DWORD *)(v122 + 184) & 0xF) == 0 || v74 < 0xFFFFF6FB7DBED000uLL || v74 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    v85 = *(_QWORD *)v74;
    if ( v74 >= 0xFFFFF6FB7DBED000uLL && v74 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v85 & 1) == 0 )
      {
LABEL_234:
        v81 = 0;
        goto LABEL_178;
      }
      if ( ((v85 & 0x42) == 0 || (v85 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v82 = KeGetCurrentThread()->ApcState.Process;
        if ( v82->AddressPolicy != 1 )
        {
          v83 = v82[2].KernelWaitTime;
          if ( v83 )
          {
            v84 = *(_QWORD *)(v83 + 8 * ((v74 >> 3) & 0x1FF));
            if ( (v84 & 0x20) != 0 )
            {
              v85 |= 0x20uLL;
            }
            v86 = v85;
            v85 |= 0x42uLL;
            if ( (v84 & 0x42) == 0 )
            {
              v85 = v86;
            }
          }
        }
      }
    }
    if ( (v85 & 1) != 0 && (v85 & 0x1000000000000000LL) == 0 )
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v81 = v85 == _InterlockedCompareExchange64(
                     (volatile signed __int64 *)v74,
                     v85 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                     v85);
      goto LABEL_178;
    }
    goto LABEL_234;
  }
  v102 = (__int64)(v74 + 0x90482413000LL) >> 3;
  v103 = (unsigned __int64)(unsigned int)(2 * v102) >> 5;
  v105 = (2 * v102) & 0x1F;
  if ( (((unsigned int)dword_140E2F22C[v103] >> v105) & 1) == 0 )
  {
    v104 = dword_140E2F22C[v103];
    if ( v104 == _InterlockedCompareExchange(&dword_140E2F22C[v103], ~(2 << v105) & (v104 | (1 << v105)), v104) )
    {
LABEL_179:
      if ( v52 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( (*(_DWORD *)(v75 + 184) & 0xF) != 0
          || v52 < 0xFFFFF6FB7DBED000uLL
          || v52 > 0xFFFFF6FB7DBEDFFFuLL
          || (v88 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
        {
          if ( (*(_DWORD *)(v75 + 184) & 0xF) != 0 && v52 >= 0xFFFFF6FB7DBED000uLL && v52 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v101 = (2 * ((__int64)(v52 + 0x90482413000LL) >> 3)) & 0x1F;
            _InterlockedAnd(
              &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v52 + 0x90482413000LL) >> 3)) >> 5],
              ~(2 << v101) & ~(1 << v101));
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v52, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          v89 = (volatile signed __int32 *)(v88 + 4 * ((v52 >> 3) & 0x1FF));
          if ( (*v89 & 0x3FFFFFFF) != 0 )
          {
            if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
            {
              _InterlockedAnd(v89, 0xBFFFFFFF);
              _InterlockedDecrement(v89);
            }
            else
            {
              ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v89, retaddr);
            }
          }
          else
          {
            if ( *(int *)v89 >= 0 )
            {
              KeBugCheckEx(0x10u, (ULONG_PTR)v89, 0x100uLL, 0LL, 0LL);
            }
            if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
            {
              *v89 = 0;
            }
            else
            {
              ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v89, retaddr);
            }
          }
        }
        goto LABEL_183;
      }
      v90 = KeGetCurrentPrcb();
      v91 = *(_DWORD *)(v75 + 184) & 0xF;
      if ( v91 )
      {
        if ( v91 == 7 )
        {
          v92 = 1LL;
        }
        else
        {
          v92 = 3LL;
          if ( v91 == 5 )
          {
            v92 = 0LL;
          }
        }
      }
      else
      {
        v92 = 2LL;
      }
      v93 = (volatile signed __int64 **)&v90->SelfmapLockHandle[v92];
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented(v93, retaddr);
        goto LABEL_183;
      }
      _m_prefetchw(v93);
      v94 = (__int64)*v93;
      if ( !*v93 )
      {
        if ( v93 == (volatile signed __int64 **)_InterlockedCompareExchange64(v93[1], 0LL, (signed __int64)v93) )
        {
LABEL_183:
          v15 = v52;
          v14 = ((v52 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          ++v16;
          v18 = v48 + 1;
          v123 = v14;
          v121 = v18;
          goto LABEL_16;
        }
        v94 = KxWaitForLockChainValid((__int64 *)v93);
      }
      *v93 = 0LL;
      v95 = (__int64)v93[1];
      if ( (((unsigned __int8)v95 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v94 + 8), v95)) & 4) != 0 )
      {
        _InterlockedOr(v120, 0);
        v96 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v98, _InterlockedExchange64(&KiHaltOnAddressHashTable[v97], 0LL));
        if ( v96 )
        {
          v99 = KeGetCurrentPrcb();
          v100 = (unsigned __int32 *)v99->SchedulerAssist;
          if ( v100 )
          {
            _m_prefetchw(v100);
            v114 = *v100;
            do
            {
              v115 = v114;
              LODWORD(v115) = v114 & 0xFFDFFFFF;
              v116 = v114;
              v114 = _InterlockedCompareExchange((volatile signed __int32 *)v100, v114 & 0xFFDFFFFF, v114);
            }
            while ( v116 != v114 );
            if ( (v114 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v99, v115, v100);
            }
          }
          _enable();
        }
      }
      goto LABEL_183;
    }
  }
LABEL_262:
  MiUnlockPageTable(v75, v52);
  result = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
