/*
 * XREFs of ExReleaseResourceAndLeaveCriticalRegion
 * Callers:
 *     DifExReleaseResourceAndLeaveCriticalRegionWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpFreeOwnerEntry
 *     ExReleaseFastResource
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegionThread
 *     KeWakeAddressAll
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlCaptureStackBackTrace
 */

void __stdcall ExReleaseResourceAndLeaveCriticalRegion(PERESOURCE Resource)
{
  USHORT Flag; // cx
  ULONG_PTR v3; // r14
  unsigned __int8 v4; // r15
  _QWORD *v5; // rdx
  struct _KTHREAD *v6; // r8
  USHORT v7; // dx
  ULONG v8; // r13d
  ULONG v9; // r13d
  ULONG TableSize; // eax
  ERESOURCE_THREAD OwnerThread; // rbx
  char v12; // r14
  KIRQL v13; // r15
  _QWORD *v14; // r13
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  ERESOURCE_THREAD v18; // r14
  ULONG v19; // ecx
  struct _KPRCB *v20; // rax
  ULONG v21; // edx
  int WaiterPriority; // r13d
  ULONG v23; // eax
  volatile signed __int64 *v24; // rax
  unsigned __int8 v25; // cl
  bool v26; // bl
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rcx
  struct _KPRCB *v30; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v32; // rbx
  char v33; // bl
  int v34; // r14d
  int v35; // r14d
  int v36; // r13d
  ULONG v37; // eax
  OWNER_ENTRY *p_OwnerEntry; // rdx
  unsigned __int64 v39; // rcx
  POWNER_ENTRY v40; // rdx
  unsigned __int64 v41; // r8
  ULONG v42; // eax
  unsigned __int64 v43; // rbx
  struct _KPRCB *v44; // r15
  struct _KTHREAD *v45; // rcx
  unsigned int v46; // edx
  signed __int64 v47; // r14
  int v48; // r8d
  _QWORD *v49; // rax
  _QWORD *v50; // rbx
  struct _KTHREAD *v51; // rcx
  signed __int64 v52; // rax
  unsigned int m; // ecx
  int v54; // r9d
  ULONG v55; // r13d
  volatile signed __int64 *v56; // rax
  unsigned __int8 v57; // cl
  bool v58; // bl
  __int64 v59; // r8
  __int64 v60; // r10
  __int64 v61; // rcx
  struct _KPRCB *v62; // rcx
  signed __int32 *v63; // r8
  POWNER_ENTRY OwnerTable; // r8
  OWNER_ENTRY *v65; // r9
  PVOID v66; // rcx
  _QWORD *v67; // rdx
  PVOID *v68; // rax
  struct _KTHREAD *v69; // rax
  struct _KPRCB *v70; // rax
  struct _KPRCB *k; // rcx
  _KTHREAD **v72; // r9
  _KTHREAD *v73; // rax
  _KTHREAD **v74; // rcx
  _KTHREAD *v75; // rdx
  __int64 v76; // rcx
  struct _LIST_ENTRY *Flink; // rax
  unsigned int v78; // r14d
  ERESOURCE_THREAD v79; // r14
  ULONG NumberOfSharedWaiters; // ecx
  ULONG v81; // eax
  ULONG v82; // eax
  volatile signed __int64 *v83; // rax
  unsigned __int8 v84; // dl
  unsigned __int64 v85; // rbx
  char v86; // bl
  int v87; // r14d
  int v88; // r14d
  ULONG v89; // eax
  unsigned __int64 v90; // rbx
  struct _KPRCB *v91; // r13
  struct _KTHREAD *v92; // rcx
  unsigned int v93; // r15d
  signed __int64 Object; // r14
  int v95; // r8d
  _QWORD *Pool2; // rax
  struct _KTHREAD *v97; // rcx
  signed __int64 v98; // rax
  unsigned int j; // edx
  int v100; // ecx
  unsigned __int64 v101; // rax
  char *v102; // r9
  ULONG v103; // ecx
  ULONG v104; // r10d
  unsigned __int64 v105; // rax
  char *v106; // r9
  ULONG v107; // ecx
  ULONG v108; // r10d
  char v109; // al
  char v110; // r14
  volatile signed __int64 *v111; // rax
  unsigned __int8 v112; // dl
  char v113; // al
  char v114; // al
  bool v115; // zf
  struct _KPRCB *v116; // r15
  int v117; // eax
  struct _KPRCB *v118; // rax
  signed __int32 v119; // eax
  signed __int32 v120; // ett
  struct _KTHREAD *v121; // rax
  struct _KPRCB *v122; // rax
  struct _KPRCB *i; // rcx
  struct _KPRCB *v124; // rax
  _KTHREAD **v125; // r9
  unsigned __int8 *v126; // rcx
  unsigned __int8 *p_NestingLevel; // rax
  unsigned __int8 *v128; // rdx
  __int64 v129; // rax
  unsigned __int8 **v130; // rcx
  char v131; // cl
  char v132; // al
  struct _KPRCB *v133; // r15
  int v134; // eax
  char v135; // r9
  signed __int32 v136; // eax
  signed __int32 v137; // ett
  _KTHREAD *v138; // rdx
  PVOID ExclusiveWaiters; // rax
  _QWORD *v140; // rdx
  PVOID *v141; // rcx
  __int128 *v142; // rax
  struct _KPRCB *SharedWaiters; // rax
  PVOID v144; // rax
  ULONG *p_ActiveEntries; // rbx
  struct _KTHREAD *v146; // r14
  unsigned __int8 v147; // si
  char v148; // cl
  volatile signed __int64 *v149; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v152; // rcx
  __int64 **v153; // r14
  __int64 *v154; // rcx
  __int64 **v155; // r14
  __int64 *v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rax
  signed __int32 v159[6]; // [rsp+8h] [rbp-100h] BYREF
  __int64 v160; // [rsp+38h] [rbp-D0h]
  _KTHREAD **p_IdleThread; // [rsp+40h] [rbp-C8h]
  __int16 Group; // [rsp+48h] [rbp-C0h]
  ULONG ContentionCount; // [rsp+4Ch] [rbp-BCh]
  volatile signed __int64 *v164; // [rsp+50h] [rbp-B8h] BYREF
  KSPIN_LOCK *p_SpinLock; // [rsp+58h] [rbp-B0h]
  __int64 v166; // [rsp+60h] [rbp-A8h]
  unsigned __int8 *v167; // [rsp+68h] [rbp-A0h]
  _KTHREAD *v168; // [rsp+70h] [rbp-98h]
  unsigned __int8 *v169; // [rsp+78h] [rbp-90h]
  struct _KPRCB *v170; // [rsp+80h] [rbp-88h]
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp-80h]
  struct _KPRCB *v172; // [rsp+90h] [rbp-78h]
  struct _KTHREAD *v173; // [rsp+98h] [rbp-70h]
  struct _KPRCB *v174; // [rsp+A0h] [rbp-68h]
  struct _KPRCB *v175; // [rsp+A8h] [rbp-60h]
  __int128 v176; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v177; // [rsp+C0h] [rbp-48h]
  __int128 v178; // [rsp+D0h] [rbp-38h]
  __int128 v179; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v180; // [rsp+F0h] [rbp-18h]
  __int128 v181; // [rsp+100h] [rbp-8h]
  _QWORD v182[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 retaddr; // [rsp+150h] [rbp+48h]

  Flag = Resource->Flag;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
    v146 = KeGetCurrentThread();
    v147 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v147, 2);
    }
    if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 && Resource->Reserved2 == v146 )
    {
      p_ActiveEntries = &Resource->ActiveEntries;
LABEL_310:
      if ( p_ActiveEntries )
      {
        v109 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v109 & 2) != 0 )
        {
          v110 = 0;
        }
        else
        {
          v110 = 1;
          *((_BYTE *)p_ActiveEntries + 37) = v109 & 0xFE;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v147);
        }
        __writecr8(v147);
        ExReleaseFastResource((ULONG_PTR)Resource, (__int64 *)p_ActiveEntries);
        if ( v110 )
        {
          ExFreePoolWithTag(p_ActiveEntries, 0);
        }
        goto LABEL_207;
      }
    }
    else
    {
      for ( p_ActiveEntries = (ULONG *)v146[1].WaitBlock[3].SparePtr;
            p_ActiveEntries != (ULONG *)&v146[1].LastXStateSaveDebugInfo;
            p_ActiveEntries = *(ULONG **)p_ActiveEntries )
      {
        v148 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v148 & 2) == 0 && *((PERESOURCE *)p_ActiveEntries + 3) == Resource && (v148 & 1) != 0 )
        {
          goto LABEL_310;
        }
      }
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, (ULONG_PTR)v146, 0LL, 0LL);
  }
  v3 = (ULONG_PTR)KeGetCurrentThread();
  v166 = 0LL;
  v164 = 0LL;
  p_SpinLock = &Resource->SpinLock;
  v4 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v166 )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 2);
  }
  LOBYTE(v166) = v4;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&v164);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v164, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v164, (volatile __int64 *)&Resource->SpinLock);
  }
  v6 = KeGetCurrentThread();
  v7 = Resource->Flag;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v3 & 3) != 3 && (struct _KTHREAD *)v3 != v6 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v6, v3, 0LL);
  }
  if ( (v7 & 0x80u) == 0 )
  {
    v36 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    v175 = 0LL;
    if ( (v3 & 3) != 0 )
    {
      v37 = 0;
    }
    else
    {
      v37 = *(unsigned __int8 *)(v3 + 1120);
    }
    p_OwnerEntry = &Resource->OwnerEntry;
    if ( Resource->OwnerEntry.OwnerThread == v3 )
    {
      goto LABEL_134;
    }
    v39 = Resource->OwnerEntry.OwnerThread != 0;
    if ( v37 )
    {
      OwnerTable = Resource->OwnerTable;
      if ( OwnerTable )
      {
        if ( v37 < OwnerTable->TableSize )
        {
          p_OwnerEntry = &OwnerTable[v37];
          if ( p_OwnerEntry->OwnerThread == v3 )
          {
            goto LABEL_134;
          }
        }
      }
    }
    v40 = Resource->OwnerTable;
    v41 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters;
    if ( v40 )
    {
      v65 = &v40[v40->TableSize];
      p_OwnerEntry = v40 + 1;
      if ( v39 < v41 )
      {
        while ( p_OwnerEntry->OwnerThread != v3 )
        {
          if ( !p_OwnerEntry->OwnerThread || (++v39, v39 != v41) )
          {
            if ( ++p_OwnerEntry != v65 )
            {
              continue;
            }
          }
          goto LABEL_116;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)p_OwnerEntry
                                                                    - LODWORD(Resource->OwnerTable)) >> 4;
LABEL_134:
        v78 = p_OwnerEntry->TableSize & 7 | (8 * (p_OwnerEntry->TableSize >> 3) - 8);
        p_OwnerEntry->TableSize = v78;
        LODWORD(v167) = v78 >> 3;
        if ( !(v78 >> 3) )
        {
          ExpFreeOwnerEntry((__int64)p_OwnerEntry);
          v16 = Resource->ActiveEntries <= 1;
          v79 = 0LL;
          ContentionCount = Resource->ContentionCount;
          if ( v16 )
          {
            if ( Resource->NumberOfExclusiveWaiters )
            {
              ExclusiveWaiters = Resource->ExclusiveWaiters;
              if ( ExclusiveWaiters )
              {
                if ( *(PVOID *)ExclusiveWaiters == ExclusiveWaiters )
                {
                  Resource->ExclusiveWaiters = 0LL;
                }
                else
                {
                  Resource->ExclusiveWaiters = *(PVOID *)ExclusiveWaiters;
                  v140 = *(_QWORD **)ExclusiveWaiters;
                  v141 = (PVOID *)*((_QWORD *)ExclusiveWaiters + 1);
                  if ( *(PVOID *)(*(_QWORD *)ExclusiveWaiters + 8LL) != ExclusiveWaiters || *v141 != ExclusiveWaiters )
                  {
                    goto LABEL_129;
                  }
                  *v141 = v140;
                  v140[1] = v141;
                }
                v79 = *((_QWORD *)ExclusiveWaiters + 2);
                *((_QWORD *)ExclusiveWaiters + 1) = ExclusiveWaiters;
                *(_QWORD *)ExclusiveWaiters = ExclusiveWaiters;
                v175 = (struct _KPRCB *)ExclusiveWaiters;
              }
              --Resource->NumberOfExclusiveWaiters;
              Resource->Flag |= 0x80u;
              NumberOfSharedWaiters = 1;
            }
            else
            {
              NumberOfSharedWaiters = Resource->NumberOfSharedWaiters;
              if ( !NumberOfSharedWaiters )
              {
                goto LABEL_138;
              }
              SharedWaiters = (struct _KPRCB *)Resource->SharedWaiters;
              Resource->SharedWaiters = 0LL;
              v175 = SharedWaiters;
              Resource->NumberOfSharedWaiters = 0;
            }
LABEL_139:
            v81 = Resource->ActiveEntries - 1;
            Resource->ActiveEntries = v81 + NumberOfSharedWaiters;
            if ( !(v81 + NumberOfSharedWaiters) )
            {
              Resource->ActiveCount = 0;
            }
            if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
            {
              Resource->Flag &= 0xF9u;
            }
            LODWORD(v168) = Resource->WaiterPriority;
            if ( v79 )
            {
              v82 = Resource->OwnerEntry.TableSize & 7;
              Resource->OwnerEntry.OwnerThread = v79;
              Resource->OwnerEntry.TableSize = v82 | 8;
            }
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
            {
              KiReleaseQueuedSpinLockInstrumented(&v164, retaddr);
              goto LABEL_154;
            }
            _m_prefetchw(&v164);
            v83 = v164;
            if ( !v164 )
            {
              if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                 (volatile signed __int64 *)p_SpinLock,
                                                 0LL,
                                                 (signed __int64)&v164) == &v164 )
              {
LABEL_154:
                v85 = (unsigned __int8)v166;
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v166);
                }
                __writecr8(v85);
                v86 = 1;
                if ( v79 )
                {
                  v86 = 3;
                }
                v87 = 1;
                if ( v175 )
                {
                  v121 = (struct _KTHREAD *)KeGetCurrentIrql();
                  v173 = v121;
                  __writecr8(2uLL);
                  if ( KiIrqlFlags )
                  {
                    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v121, 2);
                  }
                  CurrentPrcb = KeGetCurrentPrcb();
                  v122 = v175;
                  for ( i = *(struct _KPRCB **)&v175->MxCsr; ; i = *(struct _KPRCB **)&v170->MxCsr )
                  {
                    v172 = v122;
                    v170 = i;
                    p_IdleThread = &v122->IdleThread;
                    KiAcquireKobjectLockSafe((volatile signed __int32 *)&v122->IdleThread);
                    v124 = v172;
                    HIDWORD(v172->IdleThread) = 1;
                    v125 = &v124->IdleThread;
                    v126 = *(unsigned __int8 **)&v124->NestingLevel;
                    p_NestingLevel = &v124->NestingLevel;
                    v167 = p_NestingLevel;
                    while ( v126 != p_NestingLevel )
                    {
                      v128 = *(unsigned __int8 **)v126;
                      v129 = (__int64)v126;
                      v130 = (unsigned __int8 **)*((_QWORD *)v126 + 1);
                      v169 = v128;
                      if ( *((_QWORD *)v128 + 1) != v129 || *v130 != (unsigned __int8 *)v129 )
                      {
                        goto LABEL_129;
                      }
                      *v130 = v128;
                      *((_QWORD *)v128 + 1) = v130;
                      v131 = *(_BYTE *)(v129 + 16);
                      if ( v131 == 1 )
                      {
                        v132 = KiTryUnwaitThread((__int64)CurrentPrcb, v129, *(unsigned __int16 *)(v129 + 18), 0LL);
                        v126 = v169;
                        v115 = v132 == 0;
                        p_NestingLevel = v167;
                        v125 = p_IdleThread;
                        if ( !v115 )
                        {
                          v115 = (*((_DWORD *)p_IdleThread + 1))-- == 1;
                          if ( v115 )
                          {
                            break;
                          }
                        }
                      }
                      else if ( v131 == 2 )
                      {
                        *(_BYTE *)(v129 + 17) = 5;
                        KiInsertQueueInternal(*(_QWORD *)(v129 + 24), (__int64 *)v129);
                        v125 = p_IdleThread;
                        v115 = (*((_DWORD *)p_IdleThread + 1))-- == 1;
                        if ( v115 )
                        {
                          break;
                        }
                        v126 = v169;
                        p_NestingLevel = v167;
                      }
                      else
                      {
                        if ( v131 == 4 )
                        {
                          *(_BYTE *)(v129 + 17) = 5;
                          *((_DWORD *)v125 + 1) = 0;
                          KeInsertQueueDpc(*(PRKDPC *)(v129 + 24), v125, (PVOID)v129);
                        }
                        else
                        {
                          KiTryUnwaitThread((__int64)CurrentPrcb, v129, 256LL, 0LL);
                        }
                        v126 = v169;
                        p_NestingLevel = v167;
                        v125 = p_IdleThread;
                      }
                    }
                    _InterlockedAnd((volatile signed __int32 *)&v172->IdleThread, 0xFFFFFF7F);
                    if ( v170 == v175 )
                    {
                      break;
                    }
                    v122 = v170;
                  }
                  v133 = CurrentPrcb;
                  v134 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
                  v135 = (char)v168;
                  if ( (_DWORD)v168 )
                  {
                    v87 = 2;
                    if ( v134 > (int)v168 )
                    {
                      v135 = v134;
                    }
                  }
                  if ( (v86 & 2) != 0 && v87 == 1 )
                  {
                    v135 = 1;
                  }
                  KiExitDispatcher((unsigned __int64)v133, 0, v87, v135, (unsigned __int8)v173);
                }
                v88 = 65602;
                LODWORD(v167) = 0;
                LODWORD(p_IdleThread) = 65602;
LABEL_166:
                __incgsdword(0x9070u);
                if ( !v36 )
                {
                  goto LABEL_207;
                }
                v179 = 0LL;
                v180 = 0LL;
                v181 = 0LL;
                v91 = KeGetCurrentPrcb();
                v170 = (struct _KPRCB *)__rdtsc();
                ++v91->SynchCounters.ExEtwSynchTrackingNotificationsCount;
                Group = v91->Group;
                LOBYTE(v160) = v91->GroupIndex;
                if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
                {
                  goto LABEL_207;
                }
                v92 = KeGetCurrentThread();
                v93 = v88 & 0xFFFF0000;
                v173 = v92;
                if ( (*(_DWORD *)(&v92[1].SwapListEntry + 1) & 1) != 0 )
                {
                  goto LABEL_207;
                }
                Object = (signed __int64)v92[1].WaitBlock[0].Object;
                v95 = EtwpEthreadSyncTrackingSequence;
                LODWORD(v168) = EtwpEthreadSyncTrackingSequence;
                if ( !Object )
                {
                  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
                  v50 = Pool2;
                  if ( !Pool2 )
                  {
                    goto LABEL_207;
                  }
                  v97 = v173;
                  Pool2[2] = Resource;
                  *((_DWORD *)Pool2 + 7) = v93;
                  *((_DWORD *)Pool2 + 8) = 0;
                  *((_DWORD *)Pool2 + 10) = (_DWORD)v168;
                  Object = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v97[1].WaitBlock[0].Object,
                             (signed __int64)Pool2,
                             0LL);
                  if ( !Object )
                  {
LABEL_185:
                    if ( !*((_DWORD *)v50 + 8) )
                    {
                      goto LABEL_200;
                    }
                    ++v91->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                    if ( *((_DWORD *)v50 + 9) < (unsigned int)((_DWORD)v167 + 1) )
                    {
                      *((_DWORD *)v50 + 9) = (_DWORD)v167 + 1;
                    }
                    if ( (_DWORD)p_IdleThread == 65602 )
                    {
                      v101 = v50[1];
                      if ( v101 > 2 && *((_WORD *)v50 + 12) == Group && *((_BYTE *)v50 + 26) == (_BYTE)v160 )
                      {
                        v102 = (char *)v170 - v101;
                      }
                      else
                      {
                        v102 = 0LL;
                      }
                      if ( *v50 <= 1uLL
                        || (v91->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                          + v91->SynchCounters.ExecutiveResourceReleaseSharedCount)
                         % EtwpExecutiveResourceContentionSampleRate )
                      {
                        v103 = *((_DWORD *)v50 + 11);
                        v104 = ContentionCount;
                        if ( (ContentionCount <= v103
                           || (ContentionCount - v103) % EtwpExecutiveResourceContentionSampleRate)
                          && (v91->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                            + v91->SynchCounters.ExecutiveResourceReleaseSharedCount)
                           % EtwpExecutiveResourceReleaseSampleRate )
                        {
                          goto LABEL_200;
                        }
                      }
                      else
                      {
                        v104 = ContentionCount;
                      }
                      DWORD2(v181) = 65602;
                      *(_QWORD *)&v181 = Resource;
                      *(_QWORD *)&v179 = v50[1];
                      DWORD2(v180) = *((_DWORD *)v50 + 9);
                      *((_QWORD *)&v179 + 1) = v102;
                      *(_QWORD *)&v180 = *v50;
                      HIDWORD(v181) = v104 - *((_DWORD *)v50 + 11);
                      v142 = &v179;
                      HIDWORD(v180) = KeGetCurrentThread()[1].CurrentRunTime;
LABEL_267:
                      v182[0] = v142;
                      v182[1] = 48LL;
                      EtwTraceKernelEvent((char *)v182, 1u, 0x20020000u, 1323, 23074818);
                      goto LABEL_200;
                    }
                    if ( (_DWORD)p_IdleThread == 65618 )
                    {
                      *((_DWORD *)v50 + 8) = 2;
                    }
                    goto LABEL_207;
                  }
                  ExFreePoolWithTag(Pool2, 0);
                  v95 = (int)v168;
                }
                v98 = 0LL;
                for ( j = 0; j < 8; ++j )
                {
                  v100 = *(_DWORD *)(Object + 28);
                  if ( v100 == v93 && *(PERESOURCE *)(Object + 16) == Resource && *(_DWORD *)(Object + 40) == v95 )
                  {
                    goto LABEL_184;
                  }
                  if ( !v98 )
                  {
                    if ( v100 )
                    {
                      if ( *(_DWORD *)(Object + 40) < v95 )
                      {
                        v98 = Object;
                        break;
                      }
                    }
                    else
                    {
                      v98 = Object;
                    }
                  }
                  Object += 64LL;
                }
                Object = v98;
                if ( v98 )
                {
                  *(_QWORD *)(v98 + 16) = Resource;
                  *(_DWORD *)(v98 + 28) = v93;
                  *(_QWORD *)(v98 + 32) = 0LL;
                  *(_QWORD *)v98 = 0LL;
                  *(_QWORD *)(v98 + 8) = 0LL;
                  *(_DWORD *)(v98 + 24) = 0;
                  *(_DWORD *)(v98 + 40) = v95;
                  *(_DWORD *)(v98 + 44) = 0;
                }
LABEL_184:
                v50 = (_QWORD *)Object;
                if ( !Object )
                {
                  goto LABEL_207;
                }
                goto LABEL_185;
              }
              v83 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v164);
            }
            v164 = 0LL;
            v84 = (unsigned __int8)p_SpinLock;
            if ( ((v84 ^ (unsigned __int8)_InterlockedExchange64(v83 + 1, (__int64)p_SpinLock)) & 4) != 0 )
            {
              KeWakeAddressAll((__int64)(v83 + 1));
            }
            goto LABEL_154;
          }
LABEL_138:
          NumberOfSharedWaiters = 0;
          goto LABEL_139;
        }
        v88 = 65618;
        v89 = Resource->ContentionCount;
        LODWORD(p_IdleThread) = 65618;
        ContentionCount = v89;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
        {
          KiReleaseQueuedSpinLockInstrumented(&v164, retaddr);
LABEL_163:
          v90 = (unsigned __int8)v166;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v166);
          }
          __writecr8(v90);
          goto LABEL_166;
        }
        _m_prefetchw(&v164);
        v111 = v164;
        if ( !v164 )
        {
          if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                             (volatile signed __int64 *)p_SpinLock,
                                             0LL,
                                             (signed __int64)&v164) == &v164 )
          {
            goto LABEL_163;
          }
          v111 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v164);
        }
        v164 = 0LL;
        v112 = (unsigned __int8)p_SpinLock;
        if ( ((v112 ^ (unsigned __int8)_InterlockedExchange64(v111 + 1, (__int64)p_SpinLock)) & 4) != 0 )
        {
          KeWakeAddressAll((__int64)(v111 + 1));
        }
        goto LABEL_163;
      }
LABEL_116:
      v40 = Resource->OwnerTable;
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)v40, 2uLL);
  }
  v174 = 0LL;
  LODWORD(v167) = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && Resource->OwnerEntry.OwnerThread != v3 )
  {
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 1uLL);
  }
  v8 = Resource->OwnerEntry.TableSize & 7 | (8 * (Resource->OwnerEntry.TableSize >> 3) - 8);
  Resource->OwnerEntry.TableSize = v8;
  v9 = v8 >> 3;
  if ( !v9 )
  {
    TableSize = Resource->OwnerEntry.TableSize;
    OwnerThread = Resource->OwnerEntry.OwnerThread;
    if ( (TableSize & 2) != 0 )
    {
      OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    else if ( (OwnerThread & 3) != 0 )
    {
      goto LABEL_33;
    }
    if ( OwnerThread )
    {
      if ( (TableSize & 1) == 0 )
      {
LABEL_26:
        if ( (TableSize & 4) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1508));
          TableSize = Resource->OwnerEntry.TableSize & 0xFFFFFFFB;
          Resource->OwnerEntry.TableSize = TableSize;
        }
        if ( (TableSize & 2) != 0 )
        {
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(OwnerThread - 48, 0, 1u, 0x746C6644u);
          }
          v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(OwnerThread - 48), 0xFFFFFFFFFFFFFFFFuLL);
          v16 = v15 <= 1;
          v17 = v15 - 1;
          if ( v16 )
          {
            if ( *(_QWORD *)(OwnerThread - 40) )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(OwnerThread - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(OwnerThread - 48) >> 8)],
                OwnerThread,
                3uLL,
                *(_QWORD *)(OwnerThread - 40));
            }
            if ( v17 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, OwnerThread, 4uLL, v17);
            }
            ObpDeferObjectDeletion(OwnerThread - 48);
          }
          Resource->OwnerEntry.TableSize &= ~2u;
        }
        goto LABEL_33;
      }
      v12 = 0;
      v13 = 0;
      v14 = 0LL;
      if ( PspAlwaysTrackIoBoosting )
      {
        v12 = 1;
        v144 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
        v14 = v144;
        if ( v144 )
        {
          RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v144 + 2, 0LL);
          v14[12] = KeGetCurrentThread();
          v14[13] = 0LL;
        }
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(OwnerThread + 1552));
      }
      if ( *(_DWORD *)(OwnerThread + 1504) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1504));
        if ( !v12 )
        {
LABEL_25:
          TableSize = Resource->OwnerEntry.TableSize & 0xFFFFFFFE;
          Resource->OwnerEntry.TableSize = TableSize;
          goto LABEL_26;
        }
        if ( *(_DWORD *)(OwnerThread + 1504) )
        {
          if ( v14 )
          {
            v152 = *(_QWORD **)(OwnerThread + 1544);
            if ( *v152 != OwnerThread + 1536 )
            {
              goto LABEL_129;
            }
            *v14 = OwnerThread + 1536;
            v14[1] = v152;
            *v152 = v14;
            *(_QWORD *)(OwnerThread + 1544) = v14;
          }
        }
        else
        {
          if ( v14 )
          {
            ExFreePoolWithTag(v14, 'sooB');
          }
          v153 = (__int64 **)(OwnerThread + 1520);
          while ( 1 )
          {
            v154 = *v153;
            if ( *v153 == (__int64 *)v153 )
            {
              break;
            }
            v158 = *v154;
            if ( (__int64 **)v154[1] != v153 || *(__int64 **)(v158 + 8) != v154 )
            {
              goto LABEL_129;
            }
            *v153 = (__int64 *)v158;
            *(_QWORD *)(v158 + 8) = v153;
            ExFreePoolWithTag(v154, 'sooB');
          }
          v155 = (__int64 **)(OwnerThread + 1536);
          while ( 1 )
          {
            v156 = *v155;
            if ( *v155 == (__int64 *)v155 )
            {
              break;
            }
            v157 = *v156;
            if ( (__int64 **)v156[1] != v155 || *(__int64 **)(v157 + 8) != v156 )
            {
              goto LABEL_129;
            }
            *v155 = (__int64 *)v157;
            *(_QWORD *)(v157 + 8) = v155;
            ExFreePoolWithTag(v156, 'sooB');
          }
        }
      }
      else if ( !v12 )
      {
        goto LABEL_25;
      }
      v149 = (volatile signed __int64 *)(OwnerThread + 1552);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64(v149, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented(v149, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
      goto LABEL_25;
    }
LABEL_33:
    Resource->OwnerEntry.OwnerThread = 0LL;
    v18 = 0LL;
    v19 = Resource->NumberOfSharedWaiters;
    ContentionCount = Resource->ContentionCount;
    if ( v19 )
    {
      v20 = (struct _KPRCB *)Resource->SharedWaiters;
      Resource->SharedWaiters = 0LL;
      Resource->Flag &= ~0x80u;
      v174 = v20;
      Resource->NumberOfSharedWaiters = 0;
LABEL_35:
      v21 = v19 + Resource->ActiveEntries - 1;
LABEL_36:
      Resource->ActiveEntries = v21;
      if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
      {
        Resource->Flag &= 0xF9u;
      }
      WaiterPriority = Resource->WaiterPriority;
      if ( v18 )
      {
        v23 = Resource->OwnerEntry.TableSize & 7;
        Resource->OwnerEntry.OwnerThread = v18;
        Resource->OwnerEntry.TableSize = v23 | 8;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented(&v164, retaddr);
        goto LABEL_51;
      }
      _m_prefetchw(&v164);
      v24 = v164;
      if ( !v164 )
      {
        if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                           (volatile signed __int64 *)p_SpinLock,
                                           0LL,
                                           (signed __int64)&v164) == &v164 )
        {
LABEL_51:
          v32 = (unsigned __int8)v166;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v166);
          }
          __writecr8(v32);
          v33 = 1;
          if ( v18 )
          {
            v33 = 3;
          }
          v34 = 1;
          if ( v174 )
          {
            v69 = (struct _KTHREAD *)KeGetCurrentIrql();
            v173 = v69;
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v69, 2);
            }
            v172 = KeGetCurrentPrcb();
            v70 = v174;
            for ( k = *(struct _KPRCB **)&v174->MxCsr; ; k = *(struct _KPRCB **)&v170->MxCsr )
            {
              CurrentPrcb = v70;
              v170 = k;
              v169 = (unsigned __int8 *)&v70->IdleThread;
              KiAcquireKobjectLockSafe((volatile signed __int32 *)&v70->IdleThread);
              v72 = &CurrentPrcb->IdleThread;
              HIDWORD(CurrentPrcb->IdleThread) = 1;
              v73 = v72[1];
              v74 = v72 + 1;
              p_IdleThread = v72 + 1;
              while ( v73 != (_KTHREAD *)v74 )
              {
                v75 = *(_KTHREAD **)&v73->Header.Lock;
                v76 = (__int64)v73;
                Flink = v73->Header.WaitListHead.Flink;
                v168 = v75;
                if ( v75->Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v76
                  || Flink->Flink != (struct _LIST_ENTRY *)v76 )
                {
                  goto LABEL_129;
                }
                Flink->Flink = (struct _LIST_ENTRY *)v75;
                v75->Header.WaitListHead.Flink = Flink;
                v113 = *(_BYTE *)(v76 + 16);
                if ( v113 == 1 )
                {
                  v114 = KiTryUnwaitThread((__int64)v172, v76, *(unsigned __int16 *)(v76 + 18), 0LL);
                  v74 = p_IdleThread;
                  v115 = v114 == 0;
                  v73 = v168;
                  v72 = (_KTHREAD **)v169;
                  if ( !v115 )
                  {
                    v115 = (*((_DWORD *)v169 + 1))-- == 1;
                    if ( v115 )
                    {
                      break;
                    }
                  }
                }
                else if ( v113 == 2 )
                {
                  *(_BYTE *)(v76 + 17) = 5;
                  KiInsertQueueInternal(*(_QWORD *)(v76 + 24), (__int64 *)v76);
                  v72 = (_KTHREAD **)v169;
                  v115 = (*((_DWORD *)v169 + 1))-- == 1;
                  if ( v115 )
                  {
                    break;
                  }
                  v73 = v168;
                  v74 = p_IdleThread;
                }
                else
                {
                  if ( v113 == 4 )
                  {
                    *(_BYTE *)(v76 + 17) = 5;
                    *((_DWORD *)v72 + 1) = 0;
                    KeInsertQueueDpc(*(PRKDPC *)(v76 + 24), v72, (PVOID)v76);
                  }
                  else
                  {
                    KiTryUnwaitThread((__int64)v172, v76, 256LL, 0LL);
                  }
                  v73 = v168;
                  v74 = p_IdleThread;
                  v72 = (_KTHREAD **)v169;
                }
              }
              _InterlockedAnd((volatile signed __int32 *)&CurrentPrcb->IdleThread, 0xFFFFFF7F);
              if ( v170 == v174 )
              {
                break;
              }
              v70 = v170;
            }
            v116 = v172;
            v117 = KiRemoveBoostThread(v172, (__int64)v172->CurrentThread);
            if ( WaiterPriority )
            {
              v34 = 2;
              if ( v117 > WaiterPriority )
              {
                LOBYTE(WaiterPriority) = v117;
              }
            }
            if ( (v33 & 2) != 0 && v34 == 1 )
            {
              LOBYTE(WaiterPriority) = 1;
            }
            KiExitDispatcher((unsigned __int64)v116, 0, v34, WaiterPriority, (unsigned __int8)v173);
          }
          v35 = 65570;
          v9 = 0;
          LODWORD(v168) = 65570;
          goto LABEL_71;
        }
        v24 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v164);
      }
      v164 = 0LL;
      v25 = (unsigned __int8)p_SpinLock;
      if ( ((v25 ^ (unsigned __int8)_InterlockedExchange64(v24 + 1, (__int64)p_SpinLock)) & 4) != 0 )
      {
        _InterlockedOr(v159, 0);
        v26 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v29, _InterlockedExchange64((volatile __int64 *)(v28 + 8 * v27 + 15867616), 0LL));
        if ( v26 )
        {
          v30 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v30->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v136 = *SchedulerAssist;
            do
            {
              v137 = v136;
              v136 = _InterlockedCompareExchange(SchedulerAssist, v136 & 0xFFDFFFFF, v136);
            }
            while ( v137 != v136 );
            if ( (v136 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v30);
            }
          }
          _enable();
        }
      }
      goto LABEL_51;
    }
    if ( !Resource->NumberOfExclusiveWaiters )
    {
      Resource->ActiveCount = 0;
      Resource->Flag &= ~0x80u;
      v21 = 0;
      goto LABEL_36;
    }
    v66 = Resource->ExclusiveWaiters;
    if ( !v66 )
    {
LABEL_226:
      --Resource->NumberOfExclusiveWaiters;
      v19 = 1;
      goto LABEL_35;
    }
    if ( *(PVOID *)v66 == v66 )
    {
      Resource->ExclusiveWaiters = 0LL;
    }
    else
    {
      Resource->ExclusiveWaiters = *(PVOID *)v66;
      v67 = *(_QWORD **)v66;
      v68 = (PVOID *)*((_QWORD *)v66 + 1);
      if ( *(PVOID *)(*(_QWORD *)v66 + 8LL) != v66 || *v68 != v66 )
      {
        goto LABEL_129;
      }
      *v68 = v67;
      v67[1] = v68;
    }
    v118 = v174;
    v18 = *((_QWORD *)v66 + 2);
    if ( !v174 )
    {
      *((_QWORD *)v66 + 1) = v66;
      *(_QWORD *)v66 = v66;
      v174 = (struct _KPRCB *)v66;
      goto LABEL_226;
    }
    v138 = v174->CurrentThread;
    if ( *(struct _KPRCB **)&v138->Header.Lock == v174 )
    {
      *(_QWORD *)v66 = v174;
      *((_QWORD *)v66 + 1) = v138;
      *(_QWORD *)&v138->Header.Lock = v66;
      v118->CurrentThread = (_KTHREAD *)v66;
      --Resource->NumberOfExclusiveWaiters;
      v174 = (struct _KPRCB *)v66;
      v19 = 1;
      goto LABEL_35;
    }
LABEL_129:
    __fastfail(3u);
  }
  v35 = 65586;
  v42 = Resource->ContentionCount;
  LODWORD(v168) = 65586;
  ContentionCount = v42;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&v164);
    v56 = v164;
    if ( !v164 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)p_SpinLock,
                                         0LL,
                                         (signed __int64)&v164) == &v164 )
      {
        goto LABEL_68;
      }
      v56 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v164);
    }
    v164 = 0LL;
    v57 = (unsigned __int8)p_SpinLock;
    if ( ((v57 ^ (unsigned __int8)_InterlockedExchange64(v56 + 1, (__int64)p_SpinLock)) & 4) != 0 )
    {
      _InterlockedOr(v159, 0);
      v58 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v61, _InterlockedExchange64((volatile __int64 *)(v60 + 8 * v59 + 15867616), 0LL));
      if ( v58 )
      {
        v62 = KeGetCurrentPrcb();
        v63 = (signed __int32 *)v62->SchedulerAssist;
        if ( v63 )
        {
          _m_prefetchw(v63);
          v119 = *v63;
          do
          {
            v120 = v119;
            v119 = _InterlockedCompareExchange(v63, v119 & 0xFFDFFFFF, v119);
          }
          while ( v120 != v119 );
          if ( (v119 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v62);
          }
        }
        _enable();
      }
    }
    goto LABEL_68;
  }
  KiReleaseQueuedSpinLockInstrumented(&v164, retaddr);
LABEL_68:
  v43 = (unsigned __int8)v166;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v166);
  }
  __writecr8(v43);
LABEL_71:
  __incgsdword(0x906Cu);
  if ( !(_DWORD)v167 )
  {
    goto LABEL_207;
  }
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v44 = KeGetCurrentPrcb();
  v170 = (struct _KPRCB *)__rdtsc();
  ++v44->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  Group = v44->Group;
  LOBYTE(v160) = v44->GroupIndex;
  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
  {
    goto LABEL_207;
  }
  v45 = KeGetCurrentThread();
  v46 = v35 & 0xFFFF0000;
  v173 = v45;
  LODWORD(p_IdleThread) = v35 & 0xFFFF0000;
  if ( (*(_DWORD *)(&v45[1].SwapListEntry + 1) & 1) != 0 )
  {
    goto LABEL_207;
  }
  v47 = (signed __int64)v45[1].WaitBlock[0].Object;
  v48 = EtwpEthreadSyncTrackingSequence;
  LODWORD(v167) = EtwpEthreadSyncTrackingSequence;
  if ( !v47 )
  {
    v49 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
    v50 = v49;
    if ( !v49 )
    {
      goto LABEL_207;
    }
    v51 = v173;
    v49[2] = Resource;
    *((_DWORD *)v49 + 7) = (_DWORD)p_IdleThread;
    *((_DWORD *)v49 + 10) = (_DWORD)v167;
    *((_DWORD *)v49 + 8) = 0;
    v47 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)&v51[1].WaitBlock[0].Object,
            (signed __int64)v49,
            0LL);
    if ( !v47 )
    {
LABEL_90:
      if ( *((_DWORD *)v50 + 8) )
      {
        ++v44->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
        v55 = v9 + 1;
        if ( *((_DWORD *)v50 + 9) < v55 )
        {
          *((_DWORD *)v50 + 9) = v55;
        }
        if ( (_DWORD)v168 != 65570 )
        {
          if ( (_DWORD)v168 == 65586 )
          {
            *((_DWORD *)v50 + 8) = 2;
          }
          goto LABEL_207;
        }
        v105 = v50[1];
        if ( v105 > 2 && *((_WORD *)v50 + 12) == Group && *((_BYTE *)v50 + 26) == (_BYTE)v160 )
        {
          v106 = (char *)v170 - v105;
        }
        else
        {
          v106 = 0LL;
        }
        if ( *v50 <= 1uLL
          || (v44->SynchCounters.ExecutiveResourceReleaseExclusiveCount
            + v44->SynchCounters.ExecutiveResourceReleaseSharedCount)
           % EtwpExecutiveResourceContentionSampleRate )
        {
          v107 = *((_DWORD *)v50 + 11);
          v108 = ContentionCount;
          if ( (ContentionCount <= v107 || (ContentionCount - v107) % EtwpExecutiveResourceContentionSampleRate)
            && (v44->SynchCounters.ExecutiveResourceReleaseExclusiveCount
              + v44->SynchCounters.ExecutiveResourceReleaseSharedCount)
             % EtwpExecutiveResourceReleaseSampleRate )
          {
            goto LABEL_200;
          }
        }
        else
        {
          v108 = ContentionCount;
        }
        DWORD2(v178) = 65570;
        *(_QWORD *)&v178 = Resource;
        *(_QWORD *)&v176 = v50[1];
        DWORD2(v177) = *((_DWORD *)v50 + 9);
        *((_QWORD *)&v176 + 1) = v106;
        *(_QWORD *)&v177 = *v50;
        HIDWORD(v178) = v108 - *((_DWORD *)v50 + 11);
        v142 = &v176;
        HIDWORD(v177) = KeGetCurrentThread()[1].CurrentRunTime;
        goto LABEL_267;
      }
LABEL_200:
      *((_DWORD *)v50 + 7) = 0;
      goto LABEL_207;
    }
    ExFreePoolWithTag(v49, 0);
    v46 = (unsigned int)p_IdleThread;
    v48 = (int)v167;
  }
  v52 = 0LL;
  for ( m = 0; m < 8; ++m )
  {
    v54 = *(_DWORD *)(v47 + 28);
    if ( v54 == v46 && *(PERESOURCE *)(v47 + 16) == Resource && *(_DWORD *)(v47 + 40) == v48 )
    {
      goto LABEL_89;
    }
    if ( !v52 )
    {
      if ( v54 )
      {
        if ( *(_DWORD *)(v47 + 40) < v48 )
        {
          v52 = v47;
          break;
        }
      }
      else
      {
        v52 = v47;
      }
    }
    v47 += 64LL;
  }
  v47 = v52;
  if ( v52 )
  {
    *(_QWORD *)(v52 + 16) = Resource;
    *(_DWORD *)(v52 + 28) = v46;
    *(_QWORD *)(v52 + 32) = 0LL;
    *(_QWORD *)v52 = 0LL;
    *(_QWORD *)(v52 + 8) = 0LL;
    *(_DWORD *)(v52 + 24) = 0;
    *(_DWORD *)(v52 + 40) = v48;
    *(_DWORD *)(v52 + 44) = 0;
  }
LABEL_89:
  v50 = (_QWORD *)v47;
  if ( v47 )
  {
    goto LABEL_90;
  }
LABEL_207:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
