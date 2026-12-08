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

__int64 __fastcall ExpAcquireResourceSharedLite(__int64 a1, char a2)
{
  volatile __int64 *v2; // rdi
  __int64 CurrentThread; // r14
  int v6; // r15d
  unsigned __int8 CurrentIrql; // si
  _QWORD *v8; // rdx
  unsigned __int64 v9; // r11
  unsigned int ThreadResourceHint; // eax
  int v11; // r9d
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  int v19; // eax
  unsigned __int8 v20; // si
  int v21; // eax
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  bool v24; // di
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *v31; // r15
  unsigned __int64 v32; // r12
  struct _KTHREAD *v33; // r14
  int v34; // ecx
  signed __int64 Object; // rdi
  int v36; // r13d
  _QWORD *Pool2; // rax
  _QWORD *v38; // r8
  signed __int64 v39; // rax
  unsigned int i; // edx
  int v41; // ecx
  int v42; // eax
  int v43; // ecx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  int v48; // ecx
  int v49; // eax
  __int64 v50; // rax
  unsigned __int8 v51; // cl
  bool v52; // di
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  struct _KPRCB *v56; // rcx
  unsigned __int32 *v57; // r8
  unsigned __int64 v58; // rdi
  struct _KPRCB *v59; // rsi
  unsigned __int64 v60; // r8
  struct _KTHREAD *v61; // r14
  __int16 v62; // r13
  unsigned __int8 v63; // r12
  int v64; // ecx
  signed __int64 v65; // rdi
  int v66; // r15d
  _QWORD *v67; // rax
  _QWORD *v68; // rcx
  signed __int64 v69; // rax
  unsigned int k; // ecx
  int v71; // edx
  int v72; // eax
  unsigned int v73; // esi
  unsigned int v74; // esi
  __int64 v75; // rax
  unsigned __int8 v76; // dl
  unsigned __int64 v77; // rdi
  struct _KPRCB *v78; // r13
  int v79; // r12d
  __int16 v80; // ax
  struct _KTHREAD *v81; // r14
  signed __int64 v82; // rdi
  int v83; // r15d
  _QWORD *v84; // rax
  _QWORD *v85; // rcx
  unsigned int v86; // ecx
  signed __int64 v87; // rax
  int v88; // edx
  _QWORD *v89; // rdx
  int v90; // eax
  unsigned int v91; // esi
  __int16 Group; // ax
  struct _KTHREAD *v93; // r14
  _QWORD *v94; // rax
  unsigned int j; // edx
  int v96; // ecx
  unsigned __int32 v97; // eax
  __int64 v98; // rdx
  unsigned __int32 v99; // ett
  unsigned __int32 v100; // eax
  __int64 v101; // rdx
  unsigned __int32 v102; // ett
  signed __int64 v103; // rax
  signed __int64 v104; // rdi
  _QWORD *v105; // rcx
  struct _KTHREAD *v106; // r8
  int v107; // edx
  int v108; // ecx
  unsigned __int64 v109; // rax
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // ecx
  int v113; // edx
  unsigned int v114; // r12d
  __int16 v115; // ax
  int v116; // edx
  int v117; // ecx
  __int64 v118; // rax
  int v119; // eax
  int v120; // esi
  unsigned __int8 v121; // r13
  _QWORD *v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rdi
  unsigned __int64 v125; // rcx
  __int64 v126; // rdi
  unsigned __int64 v127; // rdx
  struct _KPRCB *v128; // r15
  unsigned __int64 v129; // r14
  struct _KTHREAD *v130; // rsi
  unsigned __int8 v131; // r13
  int v132; // ecx
  signed __int64 v133; // rdi
  int v134; // r12d
  _QWORD *v135; // rax
  _QWORD *v136; // rcx
  signed __int64 v137; // rax
  unsigned int n; // edx
  int v139; // ecx
  int v140; // eax
  __int64 v141; // rax
  __int64 v142; // r8
  unsigned __int8 v143; // r12
  _KDPC *v144; // r13
  int v145; // eax
  __int64 v146; // rax
  struct _KPRCB *v147; // rsi
  __int16 v148; // cx
  struct _KTHREAD *v149; // r13
  int v150; // r12d
  _QWORD *v151; // rax
  unsigned int m; // edx
  int v153; // ecx
  _QWORD *v154; // rcx
  signed __int32 v155[8]; // [rsp+0h] [rbp-99h] BYREF
  int v156; // [rsp+20h] [rbp-79h]
  unsigned __int8 GroupIndex; // [rsp+24h] [rbp-75h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-71h] BYREF
  int v159; // [rsp+40h] [rbp-59h]
  unsigned __int64 v160; // [rsp+48h] [rbp-51h]
  __int128 v161; // [rsp+50h] [rbp-49h] BYREF
  __int128 v162; // [rsp+60h] [rbp-39h]
  __int128 v163; // [rsp+70h] [rbp-29h] BYREF
  __int64 v164; // [rsp+80h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE v165; // [rsp+88h] [rbp-11h] BYREF
  __int128 v166; // [rsp+A0h] [rbp+7h]
  __int128 v167; // [rsp+B0h] [rbp+17h]
  __int128 v168; // [rsp+C0h] [rbp+27h]
  __int64 retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = (volatile __int64 *)(a1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v161 = 0LL;
  v164 = 0LL;
  v162 = 0LL;
  v163 = 0LL;
  CurrentThread = (__int64)KeGetCurrentThread();
  v6 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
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
    v8 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v2);
  }
LABEL_6:
  LOWORD(v9) = 1;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 64) )
    {
      *(_WORD *)(a1 + 24) = v9;
      *(_DWORD *)(a1 + 64) = 1;
      v20 = 1;
      v21 = *(_DWORD *)(a1 + 56) & 7;
      *(_QWORD *)(a1 + 48) = CurrentThread;
      *(_DWORD *)(a1 + 56) = v21 | 8;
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
          _InterlockedOr(v155, 0);
          v24 = KeDisableInterrupts();
          KiHaltOnAddressWakeEntireList(v27, _InterlockedExchange64((volatile __int64 *)(v26 + 8 * v25), 0LL));
          if ( v24 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v97 = *SchedulerAssist;
              do
              {
                v98 = v97;
                LODWORD(v98) = v97 & 0xFFDFFFFF;
                v99 = v97;
                v97 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v97 & 0xFFDFFFFF, v97);
              }
              while ( v99 != v97 );
              if ( (v97 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb, v98, SchedulerAssist);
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
      if ( !v6 )
      {
        return v20;
      }
      v159 = *(_DWORD *)(a1 + 68);
      v156 = 0;
      v31 = KeGetCurrentPrcb();
      v32 = __rdtsc();
      ++v31->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v33 = KeGetCurrentThread();
      LOWORD(v156) = v31->Group;
      GroupIndex = v31->GroupIndex;
      v34 = *((_DWORD *)&v33[1].SwapListEntry + 2);
      BYTE2(v156) = GroupIndex;
      if ( (v34 & 1) != 0 )
      {
        return v20;
      }
      Object = (signed __int64)v33[1].WaitBlock[0].Object;
      v36 = EtwpEthreadSyncTrackingSequence;
      if ( !Object )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
        v38 = Pool2;
        if ( !Pool2 )
        {
          return v20;
        }
        Pool2[2] = a1;
        *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
        *((_DWORD *)Pool2 + 10) = v36;
        Object = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&v33[1].WaitBlock[0].Object,
                   (signed __int64)Pool2,
                   0LL);
        if ( !Object )
        {
          goto LABEL_49;
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      v39 = 0LL;
      for ( i = 0; i < 8; ++i )
      {
        v41 = *(_DWORD *)(Object + 28);
        if ( v41 == 0x10000 && *(_QWORD *)(Object + 16) == a1 && *(_DWORD *)(Object + 40) == v36 )
        {
          goto LABEL_48;
        }
        if ( !v39 )
        {
          if ( v41 )
          {
            if ( *(_DWORD *)(Object + 40) < v36 )
            {
              v39 = Object;
              break;
            }
          }
          else
          {
            v39 = Object;
          }
        }
        Object += 64LL;
      }
      Object = v39;
      if ( v39 )
      {
        *(_QWORD *)(v39 + 16) = a1;
        *(_QWORD *)(v39 + 28) = 0x10000LL;
        *(_DWORD *)(v39 + 36) = 0;
        *(_QWORD *)v39 = 0LL;
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_DWORD *)(v39 + 24) = 0;
        *(_DWORD *)(v39 + 40) = v36;
        *(_DWORD *)(v39 + 44) = 0;
      }
LABEL_48:
      v38 = (_QWORD *)Object;
      if ( !Object )
      {
        return v20;
      }
LABEL_49:
      ++v31->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
      v42 = *((_DWORD *)v38 + 8);
      v38[1] = v32;
      if ( v42 == 4 )
      {
        if ( *((_WORD *)v38 + 12) == (_WORD)v156 && *((_BYTE *)v38 + 26) == GroupIndex )
        {
          *v38 = v32 - *v38;
        }
        else
        {
          *v38 = 1LL;
        }
      }
      else
      {
        *v38 = 0LL;
      }
      v43 = v156;
      *((_DWORD *)v38 + 8) = 1;
      *((_DWORD *)v38 + 9) = 1;
      *((_DWORD *)v38 + 11) = v159;
      *((_DWORD *)v38 + 6) = v43;
      return v20;
    }
    if ( *(char *)(a1 + 26) < 0 )
    {
      if ( *(_QWORD *)(a1 + 48) == CurrentThread )
      {
        v91 = (*(_DWORD *)(a1 + 56) + 8) ^ ((unsigned __int8)(*(_DWORD *)(a1 + 56) + 8) ^ (unsigned __int8)*(_DWORD *)(a1 + 56)) & 7;
        *(_DWORD *)(a1 + 56) = v91;
        v74 = v91 >> 3;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x9090u);
        __incgsdword(0x9064u);
        if ( !v6 )
        {
          return 1;
        }
        v78 = KeGetCurrentPrcb();
        v79 = *(_DWORD *)(a1 + 68);
        HIBYTE(v156) = 0;
        Group = v78->Group;
        ++v78->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v93 = KeGetCurrentThread();
        LOWORD(v156) = Group;
        BYTE2(v156) = v78->GroupIndex;
        if ( (*(_DWORD *)(&v93[1].SwapListEntry + 1) & 1) != 0 )
        {
          return 1;
        }
        v82 = (signed __int64)v93[1].WaitBlock[0].Object;
        v83 = EtwpEthreadSyncTrackingSequence;
        if ( !v82 )
        {
          v94 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v85 = v94;
          if ( !v94 )
          {
            return 1;
          }
          v94[2] = a1;
          *(_QWORD *)((char *)v94 + 28) = 0x10000LL;
          *((_DWORD *)v94 + 10) = v83;
          v82 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&v93[1].WaitBlock[0].Object,
                  (signed __int64)v94,
                  0LL);
          if ( !v82 )
          {
            v89 = v94;
            goto LABEL_150;
          }
          ExFreePoolWithTag(v94, 0);
        }
        v87 = 0LL;
        for ( j = 0; j < 8; ++j )
        {
          v96 = *(_DWORD *)(v82 + 28);
          if ( v96 == 0x10000 && *(_QWORD *)(v82 + 16) == a1 && *(_DWORD *)(v82 + 40) == v83 )
          {
            goto LABEL_149;
          }
          if ( !v87 )
          {
            if ( v96 )
            {
              if ( *(_DWORD *)(v82 + 40) < v83 )
              {
                v87 = v82;
                break;
              }
            }
            else
            {
              v87 = v82;
            }
          }
          v82 += 64LL;
        }
        v82 = v87;
        if ( v87 )
        {
          *(_DWORD *)(v87 + 36) = 0;
          *(_QWORD *)v87 = 0LL;
          *(_QWORD *)(v87 + 8) = 0LL;
          *(_DWORD *)(v87 + 24) = 0;
          *(_DWORD *)(v87 + 44) = 0;
          goto LABEL_148;
        }
LABEL_149:
        v85 = (_QWORD *)v82;
        v89 = (_QWORD *)v82;
        if ( v82 )
        {
          goto LABEL_150;
        }
        return 1;
      }
      v46 = *(_QWORD *)(a1 + 16);
      if ( v46 )
      {
        v47 = v46 + 16LL * *(unsigned int *)(v46 + 8);
        v12 = v46 + 16;
        while ( *(_QWORD *)v12 )
        {
          v12 += 16LL;
          if ( v12 == v47 )
          {
            goto LABEL_117;
          }
        }
        v19 = v12;
        goto LABEL_73;
      }
LABEL_117:
      ExpExpandResourceOwnerTable(a1, &LockHandle);
      goto LABEL_6;
    }
    ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
    v12 = a1 + 48;
    v13 = ThreadResourceHint;
    v14 = *(_QWORD *)(a1 + 48);
    if ( v14 != CurrentThread )
    {
      v15 = 0LL;
      v16 = 0LL;
      if ( v14 )
      {
        v15 = v9;
      }
      else if ( !v11 )
      {
        v16 = a1 + 48;
      }
      if ( !(_DWORD)v13 )
      {
        break;
      }
      v45 = *(_QWORD *)(a1 + 16);
      if ( !v45 )
      {
        break;
      }
      if ( (unsigned int)v13 >= *(_DWORD *)(v45 + 8) )
      {
        break;
      }
      v12 = v45 + 16 * v13;
      if ( *(_QWORD *)v12 != CurrentThread )
      {
        break;
      }
    }
LABEL_160:
    if ( v12 )
    {
      goto LABEL_74;
    }
  }
  v12 = *(_QWORD *)(a1 + 16);
  v17 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
  if ( v12 )
  {
    v18 = v12 + 16LL * *(unsigned int *)(v12 + 8);
    v12 += 16LL;
    if ( v15 < v17 )
    {
      do
      {
        if ( *(_QWORD *)v12 == CurrentThread )
        {
          KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v12 - *(_DWORD *)(a1 + 16)) >> 4;
          goto LABEL_160;
        }
        if ( *(_QWORD *)v12 )
        {
          if ( ++v15 == v17 )
          {
            v12 += 16LL;
            break;
          }
        }
        else if ( !v16 )
        {
          v16 = v12;
        }
        v12 += 16LL;
      }
      while ( v12 != v18 );
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( !v16 )
  {
    if ( v12 >= v18 )
    {
      goto LABEL_117;
    }
    v16 = v12;
    if ( !v12 )
    {
      goto LABEL_117;
    }
  }
  v19 = v16;
  v12 = v16;
LABEL_73:
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v19 - *(_DWORD *)(a1 + 16)) >> 4;
LABEL_74:
  if ( *(_QWORD *)v12 == CurrentThread )
  {
    v73 = (*(_DWORD *)(v12 + 8) + 8) ^ ((unsigned __int8)(*(_DWORD *)(v12 + 8) + 8) ^ (unsigned __int8)*(_DWORD *)(v12 + 8)) & 7;
    *(_DWORD *)(v12 + 8) = v73;
    v74 = v73 >> 3;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      goto LABEL_129;
    }
    _m_prefetchw(&LockHandle);
    v75 = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
LABEL_129:
        v77 = LockHandle.OldIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
        }
        __writecr8(v77);
        __incgsdword(0x9098u);
        __incgsdword(0x9064u);
        if ( !v6 )
        {
          return 1;
        }
        v78 = KeGetCurrentPrcb();
        v79 = *(_DWORD *)(a1 + 68);
        HIBYTE(v156) = 0;
        v80 = v78->Group;
        ++v78->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v81 = KeGetCurrentThread();
        LOWORD(v156) = v80;
        BYTE2(v156) = v78->GroupIndex;
        if ( (*(_DWORD *)(&v81[1].SwapListEntry + 1) & 1) != 0 )
        {
          return 1;
        }
        v82 = (signed __int64)v81[1].WaitBlock[0].Object;
        v83 = EtwpEthreadSyncTrackingSequence;
        if ( v82 )
        {
LABEL_137:
          v86 = 0;
          v87 = 0LL;
          while ( v86 < 8 )
          {
            v88 = *(_DWORD *)(v82 + 28);
            if ( v88 == 0x10000 && *(_QWORD *)(v82 + 16) == a1 && *(_DWORD *)(v82 + 40) == v83 )
            {
              goto LABEL_149;
            }
            if ( !v87 )
            {
              if ( v88 )
              {
                if ( *(_DWORD *)(v82 + 40) < v83 )
                {
                  v87 = v82;
                  break;
                }
              }
              else
              {
                v87 = v82;
              }
            }
            v82 += 64LL;
            ++v86;
          }
          v82 = v87;
          if ( v87 )
          {
            *(_DWORD *)(v87 + 36) = 0;
            *(_QWORD *)v87 = 0LL;
            *(_QWORD *)(v87 + 8) = 0LL;
            *(_DWORD *)(v87 + 24) = 0;
            *(_DWORD *)(v87 + 44) = 0;
LABEL_148:
            *(_DWORD *)(v87 + 40) = v83;
            *(_QWORD *)(v87 + 28) = 0x10000LL;
            *(_QWORD *)(v87 + 16) = a1;
            goto LABEL_149;
          }
          goto LABEL_149;
        }
        v84 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
        v85 = v84;
        if ( !v84 )
        {
          return 1;
        }
        v84[2] = a1;
        *(_QWORD *)((char *)v84 + 28) = 0x10000LL;
        *((_DWORD *)v84 + 10) = v83;
        v82 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)&v81[1].WaitBlock[0].Object,
                (signed __int64)v84,
                0LL);
        if ( v82 )
        {
          ExFreePoolWithTag(v84, 0);
          goto LABEL_137;
        }
        v89 = v84;
LABEL_150:
        ++v78->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
        if ( *((_DWORD *)v85 + 8) )
        {
          if ( *((_DWORD *)v89 + 9) >= v74 )
          {
            goto LABEL_153;
          }
        }
        else
        {
          v85[1] = 2LL;
          v90 = v156;
          *v85 = 1LL;
          *((_DWORD *)v85 + 6) = v90;
          *((_DWORD *)v85 + 11) = v79;
        }
        *((_DWORD *)v89 + 9) = v74;
LABEL_153:
        *((_DWORD *)v85 + 8) = 1;
        return 1;
      }
      v75 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    v76 = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((v76 ^ (unsigned __int8)_InterlockedExchange64(
                                    (volatile __int64 *)(v75 + 8),
                                    (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(v75 + 8);
    }
    goto LABEL_129;
  }
  v48 = *(_DWORD *)(a1 + 64);
  if ( !v48 || *(char *)(a1 + 26) >= 0 && !*(_DWORD *)(a1 + 76) )
  {
    *(_WORD *)(a1 + 24) = v9;
    *(_DWORD *)(a1 + 64) = v48 + 1;
    v49 = *(_DWORD *)(v12 + 8) & 7;
    *(_QWORD *)v12 = CurrentThread;
    *(_DWORD *)(v12 + 8) = v49 | 8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&LockHandle);
      v50 = (__int64)LockHandle.LockQueue.Next;
      if ( !LockHandle.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) == &LockHandle )
        {
          goto LABEL_88;
        }
        v50 = KxWaitForLockChainValid((__int64 *)&LockHandle);
      }
      LockHandle.LockQueue.Next = 0LL;
      v51 = (unsigned __int8)LockHandle.LockQueue.Lock;
      if ( ((v51 ^ (unsigned __int8)_InterlockedExchange64(
                                      (volatile __int64 *)(v50 + 8),
                                      (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v155, 0);
        v52 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v55, _InterlockedExchange64((volatile __int64 *)(v54 + 8 * v53), 0LL));
        if ( v52 )
        {
          v56 = KeGetCurrentPrcb();
          v57 = (unsigned __int32 *)v56->SchedulerAssist;
          if ( v57 )
          {
            _m_prefetchw(v57);
            v100 = *v57;
            do
            {
              v101 = v100;
              LODWORD(v101) = v100 & 0xFFDFFFFF;
              v102 = v100;
              v100 = _InterlockedCompareExchange((volatile signed __int32 *)v57, v100 & 0xFFDFFFFF, v100);
            }
            while ( v102 != v100 );
            if ( (v100 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v56, v101, v57);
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
    v58 = LockHandle.OldIrql;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
    }
    __writecr8(v58);
    __incgsdword(0x9094u);
    __incgsdword(0x9064u);
    if ( v6 )
    {
      v159 = *(_DWORD *)(a1 + 68);
      v156 = 0;
      v59 = KeGetCurrentPrcb();
      v60 = __rdtsc();
      v160 = v60;
      ++v59->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v61 = KeGetCurrentThread();
      v62 = v59->Group;
      v63 = v59->GroupIndex;
      LOWORD(v156) = v62;
      v64 = *((_DWORD *)&v61[1].SwapListEntry + 2);
      BYTE2(v156) = v63;
      if ( (v64 & 1) == 0 )
      {
        v65 = (signed __int64)v61[1].WaitBlock[0].Object;
        v66 = EtwpEthreadSyncTrackingSequence;
        if ( v65 )
        {
LABEL_96:
          v69 = 0LL;
          for ( k = 0; k < 8; ++k )
          {
            v71 = *(_DWORD *)(v65 + 28);
            if ( v71 == 0x10000 && *(_QWORD *)(v65 + 16) == a1 && *(_DWORD *)(v65 + 40) == v66 )
            {
              goto LABEL_107;
            }
            if ( !v69 )
            {
              if ( v71 )
              {
                if ( *(_DWORD *)(v65 + 40) < v66 )
                {
                  v69 = v65;
                  break;
                }
              }
              else
              {
                v69 = v65;
              }
            }
            v65 += 64LL;
          }
          v65 = v69;
          if ( v69 )
          {
            *(_QWORD *)(v69 + 16) = a1;
            *(_QWORD *)(v69 + 28) = 0x10000LL;
            *(_DWORD *)(v69 + 36) = 0;
            *(_QWORD *)v69 = 0LL;
            *(_QWORD *)(v69 + 8) = 0LL;
            *(_DWORD *)(v69 + 24) = 0;
            *(_DWORD *)(v69 + 40) = v66;
            *(_DWORD *)(v69 + 44) = 0;
          }
LABEL_107:
          v68 = (_QWORD *)v65;
          if ( v65 )
          {
            goto LABEL_108;
          }
        }
        else
        {
          v67 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v68 = v67;
          if ( v67 )
          {
            v67[2] = a1;
            *(_QWORD *)((char *)v67 + 28) = 0x10000LL;
            *((_DWORD *)v67 + 10) = v66;
            v65 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)&v61[1].WaitBlock[0].Object,
                    (signed __int64)v67,
                    0LL);
            if ( v65 )
            {
              ExFreePoolWithTag(v67, 0);
              v60 = v160;
              goto LABEL_96;
            }
            v60 = v160;
LABEL_108:
            ++v59->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v72 = *((_DWORD *)v68 + 8);
            v68[1] = v60;
            if ( v72 == 4 )
            {
              if ( *((_WORD *)v68 + 12) == v62 && *((_BYTE *)v68 + 26) == v63 )
              {
                *v68 = v60 - *v68;
              }
              else
              {
                *v68 = 1LL;
              }
            }
            else
            {
              *v68 = 0LL;
            }
            *((_DWORD *)v68 + 6) = v156;
            *((_DWORD *)v68 + 11) = v159;
            *((_DWORD *)v68 + 8) = 1;
            *((_DWORD *)v68 + 9) = 1;
          }
        }
      }
    }
    return 1;
  }
  if ( a2 )
  {
    v145 = *(_DWORD *)(v12 + 8);
    *(_QWORD *)v12 = CurrentThread;
    *(_DWORD *)(v12 + 8) = v145 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v163 + 1) = &v163;
    *(_QWORD *)&v163 = &v163;
    v146 = *(_QWORD *)(a1 + 32);
    *((_QWORD *)&v161 + 1) = 0LL;
    *((_QWORD *)&v162 + 1) = 393217LL;
    *(_QWORD *)&v162 = CurrentThread;
    v164 = 0LL;
    if ( v146 )
    {
      v154 = *(_QWORD **)(v146 + 8);
      if ( *v154 != v146 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)&v161 + 1) = *(_QWORD *)(v146 + 8);
      *(_QWORD *)&v161 = v146;
      *v154 = &v161;
      *(_QWORD *)(v146 + 8) = &v161;
    }
    else
    {
      *((_QWORD *)&v161 + 1) = &v161;
      *(_QWORD *)&v161 = &v161;
    }
    *(_QWORD *)(a1 + 32) = &v161;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x909Cu);
    if ( v6 )
    {
      v166 = 0LL;
      v167 = 0LL;
      v168 = 0LL;
      v147 = KeGetCurrentPrcb();
      HIBYTE(v156) = 0;
      v160 = __rdtsc();
      v148 = v147->Group;
      ++v147->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v149 = KeGetCurrentThread();
      LOWORD(v156) = v148;
      BYTE2(v156) = v147->GroupIndex;
      if ( (*(_DWORD *)(&v149[1].SwapListEntry + 1) & 1) == 0 )
      {
        v104 = (signed __int64)v149[1].WaitBlock[0].Object;
        v150 = EtwpEthreadSyncTrackingSequence;
        if ( v104 )
        {
LABEL_313:
          v103 = 0LL;
          for ( m = 0; m < 8; ++m )
          {
            v153 = *(_DWORD *)(v104 + 28);
            if ( v153 == 0x10000 && *(_QWORD *)(v104 + 16) == a1 && *(_DWORD *)(v104 + 40) == v150 )
            {
              goto LABEL_201;
            }
            if ( !v103 )
            {
              if ( v153 )
              {
                if ( *(_DWORD *)(v104 + 40) < v150 )
                {
                  v103 = v104;
                  break;
                }
              }
              else
              {
                v103 = v104;
              }
            }
            v104 += 64LL;
          }
          v104 = v103;
          if ( v103 )
          {
            *(_QWORD *)(v103 + 16) = a1;
            *(_QWORD *)(v103 + 28) = 0x10000LL;
            *(_DWORD *)(v103 + 36) = 0;
            *(_QWORD *)v103 = 0LL;
            *(_QWORD *)(v103 + 8) = 0LL;
            *(_DWORD *)(v103 + 24) = 0;
            *(_DWORD *)(v103 + 40) = v150;
            *(_DWORD *)(v103 + 44) = 0;
          }
LABEL_201:
          v105 = (_QWORD *)v104;
          if ( v104 )
          {
            goto LABEL_202;
          }
        }
        else
        {
          v151 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v105 = v151;
          if ( v151 )
          {
            v151[2] = a1;
            *(_QWORD *)((char *)v151 + 28) = 0x10000LL;
            *((_DWORD *)v151 + 10) = v150;
            v104 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v149[1].WaitBlock[0].Object,
                     (signed __int64)v151,
                     0LL);
            if ( v104 )
            {
              ExFreePoolWithTag(v151, 0);
              goto LABEL_313;
            }
LABEL_202:
            ++v147->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            *v105 = v160;
            *((_DWORD *)v105 + 6) = v156;
            *((_DWORD *)v105 + 8) = 4;
          }
        }
      }
    }
    v106 = KeGetCurrentThread();
    v107 = 0;
    v108 = (*((_DWORD *)&v106[1].SwapListEntry + 2) >> 9) & 7;
    v109 = v106->Process[1].Padding[3];
    if ( v109 )
    {
      v110 = *(_DWORD *)(v109 + 1084);
      if ( v108 >= v110 )
      {
        v108 = v110;
      }
    }
    if ( (v108 < 2 && v106 == KeGetCurrentThread() && LODWORD(v106[1].Timer.TimerListEntry.Flink) || v108 > 1)
      && (*(_BYTE *)(a1 + 26) & 4) == 0 )
    {
      v107 = 4;
    }
    v111 = *(unsigned __int16 *)(a1 + 26);
    v112 = v107 | 2;
    if ( (v111 & 2) != 0 )
    {
      v112 = v107;
    }
    v113 = v112 | 0xFF00;
    if ( v106->Priority <= (int)(v111 >> 8) )
    {
      v113 = v112;
    }
    if ( v113 )
    {
      ExpApplyPriorityBoost(a1, v113, (__int64)v106);
    }
    ExpWaitForResource((_DWORD *)a1, (__int64)&v161, 66116);
    if ( (CurrentThread & 3) != 0 )
    {
      v114 = 0;
    }
    else
    {
      v114 = *(unsigned __int8 *)(CurrentThread + 1120);
    }
    v115 = *(_WORD *)(a1 + 26);
    memset(&v165, 0, sizeof(v165));
    if ( (v115 & 8) == 0 )
    {
      v116 = 0;
      if ( (v115 & 4) != 0 )
      {
        v117 = (*(_DWORD *)(CurrentThread + 1440) >> 9) & 7;
        v118 = *(_QWORD *)(*(_QWORD *)(CurrentThread + 544) + 672LL);
        if ( v118 )
        {
          v119 = *(_DWORD *)(v118 + 1084);
          if ( v117 >= v119 )
          {
            v117 = v119;
          }
        }
        if ( v117 < 2 )
        {
          v116 = 4;
        }
      }
      v120 = v116 | 2;
      if ( (*(_BYTE *)(a1 + 26) & 2) == 0 )
      {
        v120 = v116;
      }
      if ( v120 )
      {
        v165.LockQueue.Next = 0LL;
        v165.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
        v121 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v121, 2);
        }
        v165.OldIrql = v121;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v122 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)&v165);
          if ( v122 )
          {
            KxWaitForLockOwnerShip((__int64)&v165, v122);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&v165, (volatile __int64 *)(a1 + 96));
        }
        v123 = *(_QWORD *)(a1 + 48);
        v124 = a1 + 48;
        if ( v123 != CurrentThread )
        {
          v125 = v123 != 0;
          if ( !v114
            || (v141 = *(_QWORD *)(a1 + 16)) == 0
            || v114 >= *(_DWORD *)(v141 + 8)
            || (v124 = v141 + 16LL * v114, *(_QWORD *)v124 != CurrentThread) )
          {
            v126 = *(_QWORD *)(a1 + 16);
            v127 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
            if ( v126 && (v142 = v126 + 16LL * *(unsigned int *)(v126 + 8), v124 = v126 + 16, v125 < v127) )
            {
              while ( *(_QWORD *)v124 != CurrentThread )
              {
                if ( !*(_QWORD *)v124 || (++v125, v125 != v127) )
                {
                  v124 += 16LL;
                  if ( v124 != v142 )
                  {
                    continue;
                  }
                }
                goto LABEL_236;
              }
              KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v124 - *(_DWORD *)(a1 + 16)) >> 4;
            }
            else
            {
LABEL_236:
              v124 = 0LL;
            }
          }
        }
        if ( (v120 & 4) != 0 )
        {
          if ( (*(_DWORD *)(v124 + 8) & 1) != 0 )
          {
            v120 &= ~4u;
          }
          else
          {
            PsBoostThreadIoEx(CurrentThread, 0LL, 0LL, 0LL);
            *(_DWORD *)(v124 + 8) |= 1u;
          }
        }
        if ( (v120 & 2) != 0 )
        {
          if ( (*(_DWORD *)(v124 + 8) & 4) != 0 )
          {
            v120 &= ~2u;
          }
          else
          {
            if ( _InterlockedIncrement((volatile signed __int32 *)(CurrentThread + 1508)) == 1
              && *(_BYTE *)(CurrentThread + 792) )
            {
              v143 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(v143, 2);
              }
              v144 = (_KDPC *)KeGetCurrentPrcb();
              if ( (unsigned int)KiAbThreadInsertList(
                                   CurrentThread,
                                   &v144[581].DpcData,
                                   (_QWORD *)(CurrentThread + 808)) )
              {
                KiAbQueueAutoBoostDpc(v144);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v143);
              }
              __writecr8(v143);
            }
            *(_DWORD *)(v124 + 8) |= 4u;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v165);
        if ( v120 )
        {
          if ( (v120 & 4) != 0 )
          {
            IoBoostThreadIoPriority((KSPIN_LOCK *)CurrentThread, 2, 0);
          }
          if ( (v120 & 2) != 0 )
          {
            PsBoostThreadOutstandingIoQoS(CurrentThread);
          }
        }
      }
    }
    __incgsdword(0x9094u);
    __incgsdword(0x9064u);
    if ( v6 )
    {
      v159 = *(_DWORD *)(a1 + 68);
      v156 = 0;
      v128 = KeGetCurrentPrcb();
      v129 = __rdtsc();
      ++v128->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v130 = KeGetCurrentThread();
      v131 = v128->GroupIndex;
      LOWORD(v156) = v128->Group;
      v132 = *((_DWORD *)&v130[1].SwapListEntry + 2);
      BYTE2(v156) = v131;
      if ( (v132 & 1) == 0 )
      {
        v133 = (signed __int64)v130[1].WaitBlock[0].Object;
        v134 = EtwpEthreadSyncTrackingSequence;
        if ( v133 )
        {
LABEL_254:
          v137 = 0LL;
          for ( n = 0; n < 8; ++n )
          {
            v139 = *(_DWORD *)(v133 + 28);
            if ( v139 == 0x10000 && *(_QWORD *)(v133 + 16) == a1 && *(_DWORD *)(v133 + 40) == v134 )
            {
              goto LABEL_265;
            }
            if ( !v137 )
            {
              if ( v139 )
              {
                if ( *(_DWORD *)(v133 + 40) < v134 )
                {
                  v137 = v133;
                  break;
                }
              }
              else
              {
                v137 = v133;
              }
            }
            v133 += 64LL;
          }
          v133 = v137;
          if ( v137 )
          {
            *(_QWORD *)(v137 + 16) = a1;
            *(_QWORD *)(v137 + 28) = 0x10000LL;
            *(_DWORD *)(v137 + 36) = 0;
            *(_QWORD *)v137 = 0LL;
            *(_QWORD *)(v137 + 8) = 0LL;
            *(_DWORD *)(v137 + 24) = 0;
            *(_DWORD *)(v137 + 40) = v134;
            *(_DWORD *)(v137 + 44) = 0;
          }
LABEL_265:
          v136 = (_QWORD *)v133;
          if ( v133 )
          {
            goto LABEL_266;
          }
        }
        else
        {
          v135 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v136 = v135;
          if ( v135 )
          {
            v135[2] = a1;
            *(_QWORD *)((char *)v135 + 28) = 0x10000LL;
            *((_DWORD *)v135 + 10) = v134;
            v133 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v130[1].WaitBlock[0].Object,
                     (signed __int64)v135,
                     0LL);
            if ( v133 )
            {
              ExFreePoolWithTag(v135, 0);
              goto LABEL_254;
            }
LABEL_266:
            ++v128->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v140 = *((_DWORD *)v136 + 8);
            v136[1] = v129;
            if ( v140 == 4 )
            {
              if ( *((_WORD *)v136 + 12) == (_WORD)v156 && *((_BYTE *)v136 + 26) == v131 )
              {
                *v136 = v129 - *v136;
              }
              else
              {
                *v136 = 1LL;
              }
            }
            else
            {
              *v136 = 0LL;
            }
            *((_DWORD *)v136 + 6) = v156;
            *((_DWORD *)v136 + 11) = v159;
            *((_DWORD *)v136 + 8) = 1;
            *((_DWORD *)v136 + 9) = 1;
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
