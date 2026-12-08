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
  signed __int32 *SchedulerAssist; // r8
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
  signed __int32 *v57; // r8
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
  signed __int32 v97; // eax
  signed __int32 v98; // ett
  signed __int32 v99; // eax
  signed __int32 v100; // ett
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

  v2 = (volatile __int64 *)(a1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v159 = 0LL;
  v162 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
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
          _InterlockedOr(v153, 0);
          v24 = KeDisableInterrupts();
          KiHaltOnAddressWakeEntireList(v27, _InterlockedExchange64((volatile __int64 *)(v26 + 8 * v25), 0LL));
          if ( v24 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v97 = *SchedulerAssist;
              do
              {
                v98 = v97;
                v97 = _InterlockedCompareExchange(SchedulerAssist, v97 & 0xFFDFFFFF, v97);
              }
              while ( v98 != v97 );
              if ( (v97 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
      v157 = *(_DWORD *)(a1 + 68);
      v154 = 0;
      v31 = KeGetCurrentPrcb();
      v32 = __rdtsc();
      ++v31->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v33 = KeGetCurrentThread();
      LOWORD(v154) = v31->Group;
      GroupIndex = v31->GroupIndex;
      v34 = *((_DWORD *)&v33[1].SwapListEntry + 2);
      BYTE2(v154) = GroupIndex;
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
        if ( *((_WORD *)v38 + 12) == (_WORD)v154 && *((_BYTE *)v38 + 26) == GroupIndex )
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
      v43 = v154;
      *((_DWORD *)v38 + 8) = 1;
      *((_DWORD *)v38 + 9) = 1;
      *((_DWORD *)v38 + 11) = v157;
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
        HIBYTE(v154) = 0;
        Group = v78->Group;
        ++v78->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v93 = KeGetCurrentThread();
        LOWORD(v154) = Group;
        BYTE2(v154) = v78->GroupIndex;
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
    ThreadResourceHint = ExpGetThreadResourceHint((struct _KTHREAD *)CurrentThread);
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
        HIBYTE(v154) = 0;
        v80 = v78->Group;
        ++v78->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        v81 = KeGetCurrentThread();
        LOWORD(v154) = v80;
        BYTE2(v154) = v78->GroupIndex;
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
          v90 = v154;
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
        _InterlockedOr(v153, 0);
        v52 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v55, _InterlockedExchange64((volatile __int64 *)(v54 + 8 * v53), 0LL));
        if ( v52 )
        {
          v56 = KeGetCurrentPrcb();
          v57 = (signed __int32 *)v56->SchedulerAssist;
          if ( v57 )
          {
            _m_prefetchw(v57);
            v99 = *v57;
            do
            {
              v100 = v99;
              v99 = _InterlockedCompareExchange(v57, v99 & 0xFFDFFFFF, v99);
            }
            while ( v100 != v99 );
            if ( (v99 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v56);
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
      v157 = *(_DWORD *)(a1 + 68);
      v154 = 0;
      v59 = KeGetCurrentPrcb();
      v60 = __rdtsc();
      v158 = v60;
      ++v59->SynchCounters.ExEtwSynchTrackingNotificationsCount;
      v61 = KeGetCurrentThread();
      v62 = v59->Group;
      v63 = v59->GroupIndex;
      LOWORD(v154) = v62;
      v64 = *((_DWORD *)&v61[1].SwapListEntry + 2);
      BYTE2(v154) = v63;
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
              v60 = v158;
              goto LABEL_96;
            }
            v60 = v158;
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
            *((_DWORD *)v68 + 6) = v154;
            *((_DWORD *)v68 + 11) = v157;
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
    v143 = *(_DWORD *)(v12 + 8);
    *(_QWORD *)v12 = CurrentThread;
    *(_DWORD *)(v12 + 8) = v143 & 7 | 8;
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
    if ( v6 )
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
      ExpApplyPriorityBoost((PERESOURCE)a1, v111, (__int64)v104);
    }
    ExpWaitForResource((PERESOURCE)a1, (__int64)&v159, 66116);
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
            PsBoostThreadIoEx(CurrentThread, 0, 0, 0LL);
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
                                   (struct _KTHREAD *)CurrentThread,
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
    if ( v6 )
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
