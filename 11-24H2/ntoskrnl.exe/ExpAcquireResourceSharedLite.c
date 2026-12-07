/*
 * XREFs of ExpAcquireResourceSharedLite
 * Callers:
 *     ExAcquireResourceSharedLite
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     SepAcquireOrderedReadLocks
 *     SepCanTokenMatchAllPackageSid
 *     SepMandatoryIntegrityCheck
 *     SeSecurityAttributePresent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpApplyPriorityBoost
 *     ExpExpandResourceOwnerTable
 *     ExpGetThreadResourceHint
 *     ExpWaitForResource
 *     IoBoostThreadIoPriority
 *     KeDisableInterrupts
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeAddressAll
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PsBoostThreadIoEx
 *     PsBoostThreadOutstandingIoQoS
 */

__int64 __fastcall ExpAcquireResourceSharedLite(__int64 a1, char a2, unsigned __int64 a3)
{
  volatile __int64 *v3; // rdi
  __int64 CurrentThread; // r14
  int v7; // r15d
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r11
  unsigned int ThreadResourceHint; // eax
  int v12; // r9d
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // r10
  unsigned __int64 v16; // rax
  int v17; // eax
  unsigned __int8 v18; // si
  int v19; // eax
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  bool v22; // di
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *v29; // r15
  unsigned __int64 v30; // r12
  struct _KTHREAD *v31; // r14
  int v32; // ecx
  signed __int64 Object; // rdi
  int v34; // r13d
  _QWORD *Pool2; // rax
  _QWORD *v36; // r8
  signed __int64 v37; // rax
  unsigned int i; // edx
  int v39; // ecx
  int v40; // eax
  int v41; // ecx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  int v46; // ecx
  int v47; // eax
  __int64 v48; // rax
  unsigned __int8 v49; // cl
  bool v50; // di
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  struct _KPRCB *v54; // rcx
  unsigned __int32 *v55; // r8
  unsigned __int64 v56; // rdi
  struct _KPRCB *v57; // rsi
  unsigned __int64 v58; // r8
  struct _KTHREAD *v59; // r14
  __int16 v60; // r13
  unsigned __int8 v61; // r12
  int v62; // ecx
  signed __int64 v63; // rdi
  int v64; // r15d
  _QWORD *v65; // rax
  _QWORD *v66; // rcx
  signed __int64 v67; // rax
  unsigned int k; // ecx
  int v69; // edx
  int v70; // eax
  unsigned int v71; // esi
  unsigned int v72; // esi
  __int64 v73; // rax
  unsigned __int8 v74; // dl
  unsigned __int64 v75; // rdi
  struct _KPRCB *v76; // r13
  int v77; // r12d
  __int16 v78; // ax
  struct _KTHREAD *v79; // r14
  signed __int64 v80; // rdi
  int v81; // r15d
  _QWORD *v82; // rax
  _QWORD *v83; // rcx
  unsigned int v84; // ecx
  signed __int64 v85; // rax
  int v86; // edx
  _QWORD *v87; // rdx
  int v88; // eax
  unsigned int v89; // esi
  __int16 Group; // ax
  struct _KTHREAD *v91; // r14
  _QWORD *v92; // rax
  unsigned int j; // edx
  int v94; // ecx
  unsigned __int32 v95; // eax
  __int64 v96; // rdx
  unsigned __int32 v97; // ett
  unsigned __int32 v98; // eax
  __int64 v99; // rdx
  unsigned __int32 v100; // ett
  signed __int64 v101; // rax
  signed __int64 v102; // rdi
  _QWORD *v103; // rcx
  struct _KTHREAD *v104; // r8
  int v105; // edx
  int v106; // ecx
  unsigned __int64 v107; // rax
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // ecx
  int v111; // edx
  unsigned int v112; // r12d
  __int16 v113; // ax
  int v114; // edx
  int v115; // ecx
  __int64 v116; // rax
  int v117; // eax
  int v118; // esi
  unsigned __int8 v119; // r13
  _QWORD *v120; // rdx
  __int64 v121; // rax
  __int64 v122; // rdi
  unsigned __int64 v123; // rcx
  __int64 v124; // rdi
  unsigned __int64 v125; // rdx
  struct _KPRCB *v126; // r15
  unsigned __int64 v127; // r14
  struct _KTHREAD *v128; // rsi
  unsigned __int8 v129; // r13
  int v130; // ecx
  signed __int64 v131; // rdi
  int v132; // r12d
  _QWORD *v133; // rax
  _QWORD *v134; // rcx
  signed __int64 v135; // rax
  unsigned int n; // edx
  int v137; // ecx
  int v138; // eax
  __int64 v139; // rax
  __int64 v140; // r8
  unsigned __int8 v141; // r12
  _KDPC *v142; // r13
  int v143; // eax
  __int64 v144; // rax
  struct _KPRCB *v145; // rsi
  __int16 v146; // cx
  struct _KTHREAD *v147; // r13
  int v148; // r12d
  _QWORD *v149; // rax
  unsigned int m; // edx
  int v151; // ecx
  _QWORD *v152; // rcx
  signed __int32 v153[8]; // [rsp+0h] [rbp-99h] BYREF
  int v154; // [rsp+20h] [rbp-79h]
  unsigned __int8 GroupIndex; // [rsp+24h] [rbp-75h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-71h] BYREF
  int v157; // [rsp+40h] [rbp-59h]
  unsigned __int64 v158; // [rsp+48h] [rbp-51h]
  __int128 v159; // [rsp+50h] [rbp-49h] BYREF
  __int128 v160; // [rsp+60h] [rbp-39h]
  __int128 v161; // [rsp+70h] [rbp-29h] BYREF
  __int64 v162; // [rsp+80h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE v163; // [rsp+88h] [rbp-11h] BYREF
  __int128 v164; // [rsp+A0h] [rbp+7h]
  __int128 v165; // [rsp+B0h] [rbp+17h]
  __int128 v166; // [rsp+C0h] [rbp+27h]
  __int64 retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = (volatile __int64 *)(a1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v159 = 0LL;
  v162 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  CurrentThread = (__int64)KeGetCurrentThread();
  v7 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x908Cu);
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != LOBYTE(LockHandle.LockQueue.Next) )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = _InterlockedExchange64(v3, (__int64)&LockHandle);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, (_QWORD *)v9);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v3);
  }
LABEL_6:
  LOWORD(v10) = 1;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 64) )
    {
      *(_WORD *)(a1 + 24) = v10;
      *(_DWORD *)(a1 + 64) = 1;
      v18 = 1;
      v19 = *(_DWORD *)(a1 + 56) & 7;
      *(_QWORD *)(a1 + 48) = CurrentThread;
      *(_DWORD *)(a1 + 56) = v19 | 8;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(&LockHandle);
        Next = (__int64)LockHandle.LockQueue.Next;
        if ( !LockHandle.LockQueue.Next )
        {
          if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                        0LL,
                                        (signed __int64)&LockHandle) == &LockHandle )
          {
            goto LABEL_29;
          }
          Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
        }
        LockHandle.LockQueue.Next = 0LL;
        Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
        if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                         (volatile __int64 *)(Next + 8),
                                         (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
        {
          _InterlockedOr(v153, 0);
          v22 = KeDisableInterrupts();
          KiHaltOnAddressWakeEntireList(v25, _InterlockedExchange64((volatile __int64 *)(v24 + 8 * v23), 0LL));
          if ( v22 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v95 = *SchedulerAssist;
              do
              {
                v96 = v95;
                LODWORD(v96) = v95 & 0xFFDFFFFF;
                v97 = v95;
                v95 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v95 & 0xFFDFFFFF, v95);
              }
              while ( v97 != v95 );
              if ( (v95 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb, v96, SchedulerAssist);
              }
            }
            _enable();
          }
        }
      }
      else
      {
        KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      }
LABEL_29:
      OldIrql = LockHandle.OldIrql;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
      }
      __writecr8(OldIrql);
      __incgsdword(0x9094u);
      __incgsdword(0x9064u);
      if ( !v7 )
      {
        return v18;
      }
      v157 = *(_DWORD *)(a1 + 68);
      v154 = 0;
      v29 = KeGetCurrentPrcb();
      v30 = __rdtsc();
      ++v29->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v31 = KeGetCurrentThread();
      LOWORD(v154) = v29->Group;
      GroupIndex = v29->GroupIndex;
      v32 = *((_DWORD *)&v31[1].SwapListEntry + 2);
      BYTE2(v154) = GroupIndex;
      if ( (v32 & 1) != 0 )
      {
        return v18;
      }
      Object = (signed __int64)v31[1].WaitBlock[0].Object;
      v34 = EtwpEthreadSyncTrackingSequence;
      if ( !Object )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
        v36 = Pool2;
        if ( !Pool2 )
        {
          return v18;
        }
        Pool2[2] = a1;
        *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
        *((_DWORD *)Pool2 + 10) = v34;
        Object = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&v31[1].WaitBlock[0].Object,
                   (signed __int64)Pool2,
                   0LL);
        if ( !Object )
        {
          goto LABEL_49;
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      v37 = 0LL;
      for ( i = 0; i < 8; ++i )
      {
        v39 = *(_DWORD *)(Object + 28);
        if ( v39 == 0x10000 && *(_QWORD *)(Object + 16) == a1 && *(_DWORD *)(Object + 40) == v34 )
        {
          goto LABEL_48;
        }
        if ( !v37 )
        {
          if ( v39 )
          {
            if ( *(_DWORD *)(Object + 40) < v34 )
            {
              v37 = Object;
              break;
            }
          }
          else
          {
            v37 = Object;
          }
        }
        Object += 64LL;
      }
      Object = v37;
      if ( v37 )
      {
        *(_QWORD *)(v37 + 16) = a1;
        *(_QWORD *)(v37 + 28) = 0x10000LL;
        *(_DWORD *)(v37 + 36) = 0;
        *(_QWORD *)v37 = 0LL;
        *(_QWORD *)(v37 + 8) = 0LL;
        *(_DWORD *)(v37 + 24) = 0;
        *(_DWORD *)(v37 + 40) = v34;
        *(_DWORD *)(v37 + 44) = 0;
      }
LABEL_48:
      v36 = (_QWORD *)Object;
      if ( !Object )
      {
        return v18;
      }
LABEL_49:
      ++v29->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
      v40 = *((_DWORD *)v36 + 8);
      v36[1] = v30;
      if ( v40 == 4 )
      {
        if ( *((_WORD *)v36 + 12) == (_WORD)v154 && *((_BYTE *)v36 + 26) == GroupIndex )
        {
          *v36 = v30 - *v36;
        }
        else
        {
          *v36 = 1LL;
        }
      }
      else
      {
        *v36 = 0LL;
      }
      v41 = v154;
      *((_DWORD *)v36 + 8) = 1;
      *((_DWORD *)v36 + 9) = 1;
      *((_DWORD *)v36 + 11) = v157;
      *((_DWORD *)v36 + 6) = v41;
      return v18;
    }
    if ( *(char *)(a1 + 26) < 0 )
    {
      if ( *(_QWORD *)(a1 + 48) == CurrentThread )
      {
        v89 = (*(_DWORD *)(a1 + 56) + 8) ^ ((unsigned __int8)(*(_DWORD *)(a1 + 56) + 8) ^ (unsigned __int8)*(_DWORD *)(a1 + 56)) & 7;
        *(_DWORD *)(a1 + 56) = v89;
        v72 = v89 >> 3;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x9090u);
        __incgsdword(0x9064u);
        if ( !v7 )
        {
          return 1;
        }
        v76 = KeGetCurrentPrcb();
        v77 = *(_DWORD *)(a1 + 68);
        HIBYTE(v154) = 0;
        Group = v76->Group;
        ++v76->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v91 = KeGetCurrentThread();
        LOWORD(v154) = Group;
        BYTE2(v154) = v76->GroupIndex;
        if ( (*(_DWORD *)(&v91[1].SwapListEntry + 1) & 1) != 0 )
        {
          return 1;
        }
        v80 = (signed __int64)v91[1].WaitBlock[0].Object;
        v81 = EtwpEthreadSyncTrackingSequence;
        if ( !v80 )
        {
          v92 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v83 = v92;
          if ( !v92 )
          {
            return 1;
          }
          v92[2] = a1;
          *(_QWORD *)((char *)v92 + 28) = 0x10000LL;
          *((_DWORD *)v92 + 10) = v81;
          v80 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&v91[1].WaitBlock[0].Object,
                  (signed __int64)v92,
                  0LL);
          if ( !v80 )
          {
            v87 = v92;
            goto LABEL_150;
          }
          ExFreePoolWithTag(v92, 0);
        }
        v85 = 0LL;
        for ( j = 0; j < 8; ++j )
        {
          v94 = *(_DWORD *)(v80 + 28);
          if ( v94 == 0x10000 && *(_QWORD *)(v80 + 16) == a1 && *(_DWORD *)(v80 + 40) == v81 )
          {
            goto LABEL_149;
          }
          if ( !v85 )
          {
            if ( v94 )
            {
              if ( *(_DWORD *)(v80 + 40) < v81 )
              {
                v85 = v80;
                break;
              }
            }
            else
            {
              v85 = v80;
            }
          }
          v80 += 64LL;
        }
        v80 = v85;
        if ( v85 )
        {
          *(_DWORD *)(v85 + 36) = 0;
          *(_QWORD *)v85 = 0LL;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_DWORD *)(v85 + 24) = 0;
          *(_DWORD *)(v85 + 44) = 0;
          goto LABEL_148;
        }
LABEL_149:
        v83 = (_QWORD *)v80;
        v87 = (_QWORD *)v80;
        if ( v80 )
        {
          goto LABEL_150;
        }
        return 1;
      }
      v44 = *(_QWORD *)(a1 + 16);
      if ( v44 )
      {
        v45 = v44 + 16LL * *(unsigned int *)(v44 + 8);
        v9 = v44 + 16;
        while ( *(_QWORD *)v9 )
        {
          v9 += 16LL;
          if ( v9 == v45 )
          {
            goto LABEL_117;
          }
        }
        v17 = v9;
        goto LABEL_73;
      }
LABEL_117:
      ExpExpandResourceOwnerTable(a1, &LockHandle);
      goto LABEL_6;
    }
    ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread, v9, a3, *(unsigned int *)(a1 + 76));
    v9 = a1 + 48;
    a3 = ThreadResourceHint;
    v13 = *(_QWORD *)(a1 + 48);
    if ( v13 != CurrentThread )
    {
      v14 = 0LL;
      v15 = 0LL;
      if ( v13 )
      {
        v14 = v10;
      }
      else if ( !v12 )
      {
        v15 = a1 + 48;
      }
      if ( !(_DWORD)a3 )
      {
        break;
      }
      v43 = *(_QWORD *)(a1 + 16);
      if ( !v43 )
      {
        break;
      }
      if ( (unsigned int)a3 >= *(_DWORD *)(v43 + 8) )
      {
        break;
      }
      v9 = v43 + 16 * a3;
      if ( *(_QWORD *)v9 != CurrentThread )
      {
        break;
      }
    }
LABEL_160:
    if ( v9 )
    {
      goto LABEL_74;
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  a3 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
  if ( v9 )
  {
    v16 = v9 + 16LL * *(unsigned int *)(v9 + 8);
    v9 += 16LL;
    if ( v14 < a3 )
    {
      do
      {
        if ( *(_QWORD *)v9 == CurrentThread )
        {
          KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v9 - *(_DWORD *)(a1 + 16)) >> 4;
          goto LABEL_160;
        }
        if ( *(_QWORD *)v9 )
        {
          if ( ++v14 == a3 )
          {
            v9 += 16LL;
            break;
          }
        }
        else if ( !v15 )
        {
          v15 = v9;
        }
        v9 += 16LL;
      }
      while ( v9 != v16 );
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v15 )
  {
    if ( v9 >= v16 )
    {
      goto LABEL_117;
    }
    v15 = v9;
    if ( !v9 )
    {
      goto LABEL_117;
    }
  }
  v17 = v15;
  v9 = v15;
LABEL_73:
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v17 - *(_DWORD *)(a1 + 16)) >> 4;
LABEL_74:
  if ( *(_QWORD *)v9 == CurrentThread )
  {
    v71 = (*(_DWORD *)(v9 + 8) + 8) ^ ((unsigned __int8)(*(_DWORD *)(v9 + 8) + 8) ^ (unsigned __int8)*(_DWORD *)(v9 + 8)) & 7;
    *(_DWORD *)(v9 + 8) = v71;
    v72 = v71 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      goto LABEL_129;
    }
    _m_prefetchw(&LockHandle);
    v73 = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
LABEL_129:
        v75 = LockHandle.OldIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
        }
        __writecr8(v75);
        __incgsdword(0x9098u);
        __incgsdword(0x9064u);
        if ( !v7 )
        {
          return 1;
        }
        v76 = KeGetCurrentPrcb();
        v77 = *(_DWORD *)(a1 + 68);
        HIBYTE(v154) = 0;
        v78 = v76->Group;
        ++v76->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v79 = KeGetCurrentThread();
        LOWORD(v154) = v78;
        BYTE2(v154) = v76->GroupIndex;
        if ( (*(_DWORD *)(&v79[1].SwapListEntry + 1) & 1) != 0 )
        {
          return 1;
        }
        v80 = (signed __int64)v79[1].WaitBlock[0].Object;
        v81 = EtwpEthreadSyncTrackingSequence;
        if ( v80 )
        {
LABEL_137:
          v84 = 0;
          v85 = 0LL;
          while ( v84 < 8 )
          {
            v86 = *(_DWORD *)(v80 + 28);
            if ( v86 == 0x10000 && *(_QWORD *)(v80 + 16) == a1 && *(_DWORD *)(v80 + 40) == v81 )
            {
              goto LABEL_149;
            }
            if ( !v85 )
            {
              if ( v86 )
              {
                if ( *(_DWORD *)(v80 + 40) < v81 )
                {
                  v85 = v80;
                  break;
                }
              }
              else
              {
                v85 = v80;
              }
            }
            v80 += 64LL;
            ++v84;
          }
          v80 = v85;
          if ( v85 )
          {
            *(_DWORD *)(v85 + 36) = 0;
            *(_QWORD *)v85 = 0LL;
            *(_QWORD *)(v85 + 8) = 0LL;
            *(_DWORD *)(v85 + 24) = 0;
            *(_DWORD *)(v85 + 44) = 0;
LABEL_148:
            *(_DWORD *)(v85 + 40) = v81;
            *(_QWORD *)(v85 + 28) = 0x10000LL;
            *(_QWORD *)(v85 + 16) = a1;
            goto LABEL_149;
          }
          goto LABEL_149;
        }
        v82 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
        v83 = v82;
        if ( !v82 )
        {
          return 1;
        }
        v82[2] = a1;
        *(_QWORD *)((char *)v82 + 28) = 0x10000LL;
        *((_DWORD *)v82 + 10) = v81;
        v80 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)&v79[1].WaitBlock[0].Object,
                (signed __int64)v82,
                0LL);
        if ( v80 )
        {
          ExFreePoolWithTag(v82, 0);
          goto LABEL_137;
        }
        v87 = v82;
LABEL_150:
        ++v76->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
        if ( *((_DWORD *)v83 + 8) )
        {
          if ( *((_DWORD *)v87 + 9) >= v72 )
          {
            goto LABEL_153;
          }
        }
        else
        {
          v83[1] = 2LL;
          v88 = v154;
          *v83 = 1LL;
          *((_DWORD *)v83 + 6) = v88;
          *((_DWORD *)v83 + 11) = v77;
        }
        *((_DWORD *)v87 + 9) = v72;
LABEL_153:
        *((_DWORD *)v83 + 8) = 1;
        return 1;
      }
      v73 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    v74 = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((v74 ^ (unsigned __int8)_InterlockedExchange64(
                                    (volatile __int64 *)(v73 + 8),
                                    (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(v73 + 8);
    }
    goto LABEL_129;
  }
  v46 = *(_DWORD *)(a1 + 64);
  if ( !v46 || *(char *)(a1 + 26) >= 0 && !*(_DWORD *)(a1 + 76) )
  {
    *(_WORD *)(a1 + 24) = v10;
    *(_DWORD *)(a1 + 64) = v46 + 1;
    v47 = *(_DWORD *)(v9 + 8) & 7;
    *(_QWORD *)v9 = CurrentThread;
    *(_DWORD *)(v9 + 8) = v47 | 8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&LockHandle);
      v48 = (__int64)LockHandle.LockQueue.Next;
      if ( !LockHandle.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) == &LockHandle )
        {
          goto LABEL_88;
        }
        v48 = KxWaitForLockChainValid((__int64 *)&LockHandle);
      }
      LockHandle.LockQueue.Next = 0LL;
      v49 = (unsigned __int8)LockHandle.LockQueue.Lock;
      if ( ((v49 ^ (unsigned __int8)_InterlockedExchange64(
                                      (volatile __int64 *)(v48 + 8),
                                      (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v153, 0);
        v50 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v53, _InterlockedExchange64((volatile __int64 *)(v52 + 8 * v51), 0LL));
        if ( v50 )
        {
          v54 = KeGetCurrentPrcb();
          v55 = (unsigned __int32 *)v54->SchedulerAssist;
          if ( v55 )
          {
            _m_prefetchw(v55);
            v98 = *v55;
            do
            {
              v99 = v98;
              LODWORD(v99) = v98 & 0xFFDFFFFF;
              v100 = v98;
              v98 = _InterlockedCompareExchange((volatile signed __int32 *)v55, v98 & 0xFFDFFFFF, v98);
            }
            while ( v100 != v98 );
            if ( (v98 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v54, v99, v55);
            }
          }
          _enable();
        }
      }
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
    }
LABEL_88:
    v56 = LockHandle.OldIrql;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
    }
    __writecr8(v56);
    __incgsdword(0x9094u);
    __incgsdword(0x9064u);
    if ( v7 )
    {
      v157 = *(_DWORD *)(a1 + 68);
      v154 = 0;
      v57 = KeGetCurrentPrcb();
      v58 = __rdtsc();
      v158 = v58;
      ++v57->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v59 = KeGetCurrentThread();
      v60 = v57->Group;
      v61 = v57->GroupIndex;
      LOWORD(v154) = v60;
      v62 = *((_DWORD *)&v59[1].SwapListEntry + 2);
      BYTE2(v154) = v61;
      if ( (v62 & 1) == 0 )
      {
        v63 = (signed __int64)v59[1].WaitBlock[0].Object;
        v64 = EtwpEthreadSyncTrackingSequence;
        if ( v63 )
        {
LABEL_96:
          v67 = 0LL;
          for ( k = 0; k < 8; ++k )
          {
            v69 = *(_DWORD *)(v63 + 28);
            if ( v69 == 0x10000 && *(_QWORD *)(v63 + 16) == a1 && *(_DWORD *)(v63 + 40) == v64 )
            {
              goto LABEL_107;
            }
            if ( !v67 )
            {
              if ( v69 )
              {
                if ( *(_DWORD *)(v63 + 40) < v64 )
                {
                  v67 = v63;
                  break;
                }
              }
              else
              {
                v67 = v63;
              }
            }
            v63 += 64LL;
          }
          v63 = v67;
          if ( v67 )
          {
            *(_QWORD *)(v67 + 16) = a1;
            *(_QWORD *)(v67 + 28) = 0x10000LL;
            *(_DWORD *)(v67 + 36) = 0;
            *(_QWORD *)v67 = 0LL;
            *(_QWORD *)(v67 + 8) = 0LL;
            *(_DWORD *)(v67 + 24) = 0;
            *(_DWORD *)(v67 + 40) = v64;
            *(_DWORD *)(v67 + 44) = 0;
          }
LABEL_107:
          v66 = (_QWORD *)v63;
          if ( v63 )
          {
            goto LABEL_108;
          }
        }
        else
        {
          v65 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v66 = v65;
          if ( v65 )
          {
            v65[2] = a1;
            *(_QWORD *)((char *)v65 + 28) = 0x10000LL;
            *((_DWORD *)v65 + 10) = v64;
            v63 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)&v59[1].WaitBlock[0].Object,
                    (signed __int64)v65,
                    0LL);
            if ( v63 )
            {
              ExFreePoolWithTag(v65, 0);
              v58 = v158;
              goto LABEL_96;
            }
            v58 = v158;
LABEL_108:
            ++v57->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v70 = *((_DWORD *)v66 + 8);
            v66[1] = v58;
            if ( v70 == 4 )
            {
              if ( *((_WORD *)v66 + 12) == v60 && *((_BYTE *)v66 + 26) == v61 )
              {
                *v66 = v58 - *v66;
              }
              else
              {
                *v66 = 1LL;
              }
            }
            else
            {
              *v66 = 0LL;
            }
            *((_DWORD *)v66 + 6) = v154;
            *((_DWORD *)v66 + 11) = v157;
            *((_DWORD *)v66 + 8) = 1;
            *((_DWORD *)v66 + 9) = 1;
          }
        }
      }
    }
    return 1;
  }
  if ( a2 )
  {
    v143 = *(_DWORD *)(v9 + 8);
    *(_QWORD *)v9 = CurrentThread;
    *(_DWORD *)(v9 + 8) = v143 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v161 + 1) = &v161;
    *(_QWORD *)&v161 = &v161;
    v144 = *(_QWORD *)(a1 + 32);
    *((_QWORD *)&v159 + 1) = 0LL;
    *((_QWORD *)&v160 + 1) = 393217LL;
    *(_QWORD *)&v160 = CurrentThread;
    v162 = 0LL;
    if ( v144 )
    {
      v152 = *(_QWORD **)(v144 + 8);
      if ( *v152 != v144 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)&v159 + 1) = *(_QWORD *)(v144 + 8);
      *(_QWORD *)&v159 = v144;
      *v152 = &v159;
      *(_QWORD *)(v144 + 8) = &v159;
    }
    else
    {
      *((_QWORD *)&v159 + 1) = &v159;
      *(_QWORD *)&v159 = &v159;
    }
    *(_QWORD *)(a1 + 32) = &v159;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x909Cu);
    if ( v7 )
    {
      v164 = 0LL;
      v165 = 0LL;
      v166 = 0LL;
      v145 = KeGetCurrentPrcb();
      HIBYTE(v154) = 0;
      v158 = __rdtsc();
      v146 = v145->Group;
      ++v145->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v147 = KeGetCurrentThread();
      LOWORD(v154) = v146;
      BYTE2(v154) = v145->GroupIndex;
      if ( (*(_DWORD *)(&v147[1].SwapListEntry + 1) & 1) == 0 )
      {
        v102 = (signed __int64)v147[1].WaitBlock[0].Object;
        v148 = EtwpEthreadSyncTrackingSequence;
        if ( v102 )
        {
LABEL_313:
          v101 = 0LL;
          for ( m = 0; m < 8; ++m )
          {
            v151 = *(_DWORD *)(v102 + 28);
            if ( v151 == 0x10000 && *(_QWORD *)(v102 + 16) == a1 && *(_DWORD *)(v102 + 40) == v148 )
            {
              goto LABEL_201;
            }
            if ( !v101 )
            {
              if ( v151 )
              {
                if ( *(_DWORD *)(v102 + 40) < v148 )
                {
                  v101 = v102;
                  break;
                }
              }
              else
              {
                v101 = v102;
              }
            }
            v102 += 64LL;
          }
          v102 = v101;
          if ( v101 )
          {
            *(_QWORD *)(v101 + 16) = a1;
            *(_QWORD *)(v101 + 28) = 0x10000LL;
            *(_DWORD *)(v101 + 36) = 0;
            *(_QWORD *)v101 = 0LL;
            *(_QWORD *)(v101 + 8) = 0LL;
            *(_DWORD *)(v101 + 24) = 0;
            *(_DWORD *)(v101 + 40) = v148;
            *(_DWORD *)(v101 + 44) = 0;
          }
LABEL_201:
          v103 = (_QWORD *)v102;
          if ( v102 )
          {
            goto LABEL_202;
          }
        }
        else
        {
          v149 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v103 = v149;
          if ( v149 )
          {
            v149[2] = a1;
            *(_QWORD *)((char *)v149 + 28) = 0x10000LL;
            *((_DWORD *)v149 + 10) = v148;
            v102 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v147[1].WaitBlock[0].Object,
                     (signed __int64)v149,
                     0LL);
            if ( v102 )
            {
              ExFreePoolWithTag(v149, 0);
              goto LABEL_313;
            }
LABEL_202:
            ++v145->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            *v103 = v158;
            *((_DWORD *)v103 + 6) = v154;
            *((_DWORD *)v103 + 8) = 4;
          }
        }
      }
    }
    v104 = KeGetCurrentThread();
    v105 = 0;
    v106 = (*((_DWORD *)&v104[1].SwapListEntry + 2) >> 9) & 7;
    v107 = v104->Process[1].Padding[3];
    if ( v107 )
    {
      v108 = *(_DWORD *)(v107 + 1084);
      if ( v106 >= v108 )
      {
        v106 = v108;
      }
    }
    if ( (v106 < 2 && v104 == KeGetCurrentThread() && LODWORD(v104[1].Timer.TimerListEntry.Flink) || v106 > 1)
      && (*(_BYTE *)(a1 + 26) & 4) == 0 )
    {
      v105 = 4;
    }
    v109 = *(unsigned __int16 *)(a1 + 26);
    v110 = v105 | 2;
    if ( (v109 & 2) != 0 )
    {
      v110 = v105;
    }
    v111 = v110 | 0xFF00;
    if ( v104->Priority <= (int)(v109 >> 8) )
    {
      v111 = v110;
    }
    if ( v111 )
    {
      ExpApplyPriorityBoost(a1, v111, (__int64)v104);
    }
    ExpWaitForResource((_DWORD *)a1, (__int64)&v159, 66116);
    if ( (CurrentThread & 3) != 0 )
    {
      v112 = 0;
    }
    else
    {
      v112 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    v113 = *(_WORD *)(a1 + 26);
    memset(&v163, 0, sizeof(v163));
    if ( (v113 & 8) == 0 )
    {
      v114 = 0;
      if ( (v113 & 4) != 0 )
      {
        v115 = (*(_DWORD *)(CurrentThread + 1440) >> 9) & 7;
        v116 = *(_QWORD *)(*(_QWORD *)(CurrentThread + 544) + 672LL);
        if ( v116 )
        {
          v117 = *(_DWORD *)(v116 + 1084);
          if ( v115 >= v117 )
          {
            v115 = v117;
          }
        }
        if ( v115 < 2 )
        {
          v114 = 4;
        }
      }
      v118 = v114 | 2;
      if ( (*(_BYTE *)(a1 + 26) & 2) == 0 )
      {
        v118 = v114;
      }
      if ( v118 )
      {
        v163.LockQueue.Next = 0LL;
        v163.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
        v119 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v119, 2);
        }
        v163.OldIrql = v119;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v120 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)&v163);
          if ( v120 )
          {
            KxWaitForLockOwnerShip((__int64)&v163, v120);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&v163, (volatile __int64 *)(a1 + 96));
        }
        v121 = *(_QWORD *)(a1 + 48);
        v122 = a1 + 48;
        if ( v121 != CurrentThread )
        {
          v123 = v121 != 0;
          if ( !v112
            || (v139 = *(_QWORD *)(a1 + 16)) == 0
            || v112 >= *(_DWORD *)(v139 + 8)
            || (v122 = v139 + 16LL * v112, *(_QWORD *)v122 != CurrentThread) )
          {
            v124 = *(_QWORD *)(a1 + 16);
            v125 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
            if ( v124 && (v140 = v124 + 16LL * *(unsigned int *)(v124 + 8), v122 = v124 + 16, v123 < v125) )
            {
              while ( *(_QWORD *)v122 != CurrentThread )
              {
                if ( !*(_QWORD *)v122 || (++v123, v123 != v125) )
                {
                  v122 += 16LL;
                  if ( v122 != v140 )
                  {
                    continue;
                  }
                }
                goto LABEL_236;
              }
              KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v122 - *(_DWORD *)(a1 + 16)) >> 4;
            }
            else
            {
LABEL_236:
              v122 = 0LL;
            }
          }
        }
        if ( (v118 & 4) != 0 )
        {
          if ( (*(_DWORD *)(v122 + 8) & 1) != 0 )
          {
            v118 &= ~4u;
          }
          else
          {
            PsBoostThreadIoEx(CurrentThread, 0LL, 0LL, 0LL);
            *(_DWORD *)(v122 + 8) |= 1u;
          }
        }
        if ( (v118 & 2) != 0 )
        {
          if ( (*(_DWORD *)(v122 + 8) & 4) != 0 )
          {
            v118 &= ~2u;
          }
          else
          {
            if ( _InterlockedIncrement((volatile signed __int32 *)(CurrentThread + 1508)) == 1
              && *(_BYTE *)(CurrentThread + 792) )
            {
              v141 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(v141, 2);
              }
              v142 = (_KDPC *)KeGetCurrentPrcb();
              if ( (unsigned int)KiAbThreadInsertList(
                                   CurrentThread,
                                   &v142[581].DpcData,
                                   (_QWORD *)(CurrentThread + 808)) )
              {
                KiAbQueueAutoBoostDpc(v142);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v141);
              }
              __writecr8(v141);
            }
            *(_DWORD *)(v122 + 8) |= 4u;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v163);
        if ( v118 )
        {
          if ( (v118 & 4) != 0 )
          {
            IoBoostThreadIoPriority((KSPIN_LOCK *)CurrentThread, 2, 0);
          }
          if ( (v118 & 2) != 0 )
          {
            PsBoostThreadOutstandingIoQoS(CurrentThread);
          }
        }
      }
    }
    __incgsdword(0x9094u);
    __incgsdword(0x9064u);
    if ( v7 )
    {
      v157 = *(_DWORD *)(a1 + 68);
      v154 = 0;
      v126 = KeGetCurrentPrcb();
      v127 = __rdtsc();
      ++v126->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v128 = KeGetCurrentThread();
      v129 = v126->GroupIndex;
      LOWORD(v154) = v126->Group;
      v130 = *((_DWORD *)&v128[1].SwapListEntry + 2);
      BYTE2(v154) = v129;
      if ( (v130 & 1) == 0 )
      {
        v131 = (signed __int64)v128[1].WaitBlock[0].Object;
        v132 = EtwpEthreadSyncTrackingSequence;
        if ( v131 )
        {
LABEL_254:
          v135 = 0LL;
          for ( n = 0; n < 8; ++n )
          {
            v137 = *(_DWORD *)(v131 + 28);
            if ( v137 == 0x10000 && *(_QWORD *)(v131 + 16) == a1 && *(_DWORD *)(v131 + 40) == v132 )
            {
              goto LABEL_265;
            }
            if ( !v135 )
            {
              if ( v137 )
              {
                if ( *(_DWORD *)(v131 + 40) < v132 )
                {
                  v135 = v131;
                  break;
                }
              }
              else
              {
                v135 = v131;
              }
            }
            v131 += 64LL;
          }
          v131 = v135;
          if ( v135 )
          {
            *(_QWORD *)(v135 + 16) = a1;
            *(_QWORD *)(v135 + 28) = 0x10000LL;
            *(_DWORD *)(v135 + 36) = 0;
            *(_QWORD *)v135 = 0LL;
            *(_QWORD *)(v135 + 8) = 0LL;
            *(_DWORD *)(v135 + 24) = 0;
            *(_DWORD *)(v135 + 40) = v132;
            *(_DWORD *)(v135 + 44) = 0;
          }
LABEL_265:
          v134 = (_QWORD *)v131;
          if ( v131 )
          {
            goto LABEL_266;
          }
        }
        else
        {
          v133 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v134 = v133;
          if ( v133 )
          {
            v133[2] = a1;
            *(_QWORD *)((char *)v133 + 28) = 0x10000LL;
            *((_DWORD *)v133 + 10) = v132;
            v131 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v128[1].WaitBlock[0].Object,
                     (signed __int64)v133,
                     0LL);
            if ( v131 )
            {
              ExFreePoolWithTag(v133, 0);
              goto LABEL_254;
            }
LABEL_266:
            ++v126->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v138 = *((_DWORD *)v134 + 8);
            v134[1] = v127;
            if ( v138 == 4 )
            {
              if ( *((_WORD *)v134 + 12) == (_WORD)v154 && *((_BYTE *)v134 + 26) == v129 )
              {
                *v134 = v127 - *v134;
              }
              else
              {
                *v134 = 1LL;
              }
            }
            else
            {
              *v134 = 0LL;
            }
            *((_DWORD *)v134 + 6) = v154;
            *((_DWORD *)v134 + 11) = v157;
            *((_DWORD *)v134 + 8) = 1;
            *((_DWORD *)v134 + 9) = 1;
          }
        }
      }
    }
    return 1;
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90A0u);
    return 0;
  }
}
