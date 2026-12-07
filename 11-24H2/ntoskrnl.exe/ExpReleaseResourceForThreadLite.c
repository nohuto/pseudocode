/*
 * XREFs of ExpReleaseResourceForThreadLite
 * Callers:
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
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
 *     RtlRemoveHeadCircularList
 */

void __fastcall ExpReleaseResourceForThreadLite(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter3)
{
  volatile __int64 *v2; // rdi
  KIRQL v3; // r15
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v7; // rdx
  struct _KTHREAD *CurrentThread; // r8
  __int16 v9; // dx
  int v10; // r12d
  unsigned int v11; // r15d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  ULONG_PTR v14; // rdi
  char v15; // si
  KIRQL v16; // r14
  _QWORD *v17; // r15
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  volatile signed __int32 *v21; // rsi
  int v22; // ecx
  volatile signed __int32 *v23; // rax
  int v24; // edx
  int v25; // r15d
  int v26; // eax
  volatile signed __int64 *v27; // rax
  unsigned __int8 v28; // cl
  bool v29; // di
  __int64 v30; // r8
  __int64 v31; // r10
  __int64 v32; // rcx
  struct _KPRCB *v33; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v35; // rdi
  bool v36; // zf
  char v37; // di
  int v38; // esi
  int v39; // esi
  int v40; // r13d
  unsigned int v41; // eax
  ULONG_PTR v42; // rdi
  unsigned __int64 v43; // rcx
  ULONG_PTR v44; // rdi
  unsigned __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned __int64 v47; // rdi
  struct _KPRCB *v48; // r14
  struct _KTHREAD *v49; // r13
  unsigned int v50; // r12d
  signed __int64 Object; // rsi
  int v52; // edx
  _QWORD *Pool2; // rax
  _QWORD *v54; // rdi
  signed __int64 v55; // rax
  unsigned int j; // ecx
  int v57; // r8d
  unsigned int v58; // r15d
  volatile signed __int64 *v59; // rax
  unsigned __int8 v60; // cl
  unsigned int v61; // r9d
  bool v62; // di
  __int64 v63; // r8
  __int64 v64; // r10
  __int64 v65; // rcx
  struct _KPRCB *v66; // rcx
  signed __int32 *v67; // r8
  __int64 v68; // rdx
  ULONG_PTR v69; // r8
  volatile signed __int32 **v70; // rcx
  volatile signed __int32 *v71; // rdx
  volatile signed __int32 ***v72; // rax
  _QWORD *v73; // rax
  volatile signed __int32 *v74; // r13
  volatile signed __int32 *i; // rax
  _DWORD *v76; // r9
  _QWORD *v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // rdx
  __int64 v80; // rax
  _QWORD *v81; // rcx
  unsigned __int64 v82; // rax
  char *v83; // r9
  unsigned int v84; // ecx
  unsigned int v85; // r10d
  unsigned int v86; // eax
  ULONG_PTR v87; // rsi
  char v88; // r14
  _QWORD *v89; // r12
  signed __int64 v90; // rax
  signed __int64 v91; // rax
  __int64 v92; // rsi
  int v93; // ecx
  int v94; // eax
  int v95; // r15d
  int v96; // eax
  volatile signed __int64 *v97; // rax
  unsigned __int8 v98; // cl
  unsigned int v99; // r9d
  bool v100; // di
  __int64 v101; // r8
  __int64 v102; // r10
  __int64 v103; // rcx
  struct _KPRCB *v104; // rcx
  signed __int32 *v105; // r8
  unsigned __int64 v106; // rdi
  char v107; // di
  int v108; // esi
  int v109; // esi
  unsigned int v110; // r12d
  unsigned __int64 v111; // rdi
  struct _KPRCB *v112; // r14
  struct _KTHREAD *v113; // r15
  unsigned int v114; // r12d
  signed __int64 v115; // rsi
  int v116; // r13d
  _QWORD *v117; // rax
  _QWORD *v118; // rdi
  signed __int64 v119; // rax
  unsigned int k; // ecx
  int v121; // edx
  unsigned __int64 v122; // rax
  unsigned __int64 v123; // r9
  unsigned int v124; // ecx
  unsigned int v125; // r10d
  volatile signed __int64 *v126; // rax
  unsigned __int8 v127; // cl
  bool v128; // di
  __int64 v129; // r8
  __int64 v130; // r10
  __int64 v131; // rcx
  struct _KPRCB *v132; // rcx
  signed __int32 *v133; // r8
  char v134; // cl
  char v135; // al
  struct _KPRCB *v136; // r14
  int v137; // eax
  volatile signed __int32 *v138; // rax
  signed __int32 v139; // eax
  signed __int32 v140; // ett
  unsigned __int64 v141; // rax
  _QWORD *v142; // r12
  _QWORD *v143; // rax
  _QWORD *v144; // r13
  _QWORD *v145; // r12
  _DWORD *v146; // r9
  _QWORD *v147; // rdx
  __int64 v148; // rax
  _QWORD *v149; // rcx
  char v150; // cl
  char v151; // al
  struct _KPRCB *v152; // r14
  int v153; // eax
  signed __int32 v154; // eax
  signed __int32 v155; // ett
  signed __int32 v156; // eax
  signed __int32 v157; // ett
  volatile signed __int32 **v158; // rdx
  _QWORD *v159; // rax
  signed __int32 v160; // eax
  signed __int32 v161; // ett
  _QWORD *v162; // rax
  PVOID v163; // rax
  PVOID v164; // rax
  volatile signed __int64 *v165; // rcx
  volatile signed __int64 *v166; // rcx
  _QWORD *v167; // rcx
  __int64 **v168; // rsi
  __int64 *v169; // rcx
  __int64 **v170; // rsi
  __int64 *v171; // rcx
  __int64 v172; // rax
  __int64 v173; // rax
  _QWORD *v174; // rcx
  __int64 **v175; // r14
  __int64 *v176; // rcx
  __int64 **v177; // r14
  __int64 *v178; // rcx
  __int64 v179; // rax
  __int64 v180; // rax
  signed __int32 v181[8]; // [rsp+0h] [rbp-100h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  unsigned __int8 GroupIndex; // [rsp+30h] [rbp-D0h]
  PVOID SystemArgument1; // [rsp+38h] [rbp-C8h]
  __int16 Group; // [rsp+40h] [rbp-C0h]
  unsigned int v186; // [rsp+44h] [rbp-BCh]
  volatile signed __int64 *v187; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int64 *v188; // [rsp+50h] [rbp-B0h]
  __int64 v189; // [rsp+58h] [rbp-A8h]
  _QWORD *v190; // [rsp+60h] [rbp-A0h]
  struct _KPRCB *CurrentPrcb; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v192; // [rsp+70h] [rbp-90h]
  _QWORD *v193; // [rsp+78h] [rbp-88h]
  _QWORD *v194; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v195; // [rsp+88h] [rbp-78h]
  unsigned __int64 v196; // [rsp+90h] [rbp-70h]
  __int128 v197; // [rsp+98h] [rbp-68h] BYREF
  __int128 v198; // [rsp+A8h] [rbp-58h]
  __int128 v199; // [rsp+B8h] [rbp-48h]
  __int128 v200; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v201; // [rsp+D8h] [rbp-28h]
  __int128 v202; // [rsp+E8h] [rbp-18h]
  __int128 *v203; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v204; // [rsp+100h] [rbp+0h]
  __int64 retaddr; // [rsp+148h] [rbp+48h]

  v2 = (volatile __int64 *)(BugCheckParameter1 + 96);
  v189 = 0LL;
  v3 = 0;
  v188 = (volatile signed __int64 *)(BugCheckParameter1 + 96);
  v187 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v189 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LOBYTE(v189) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&v187);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&v187, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v187, v2);
  }
  CurrentThread = KeGetCurrentThread();
  v9 = *(_WORD *)(BugCheckParameter1 + 26);
  if ( ((v9 & 1) != 0 || ExpResourceEnforceOwnerTransfer)
    && (BugCheckParameter3 & 3) != 3
    && (struct _KTHREAD *)BugCheckParameter3 != CurrentThread )
  {
    KeBugCheckEx(0x16Eu, BugCheckParameter1, (ULONG_PTR)CurrentThread, BugCheckParameter3, 0LL);
  }
  if ( (v9 & 0x80u) != 0 )
  {
    v10 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    v192 = 0LL;
    if ( ((v9 & 1) != 0 || ExpResourceEnforceOwnerTransfer)
      && *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter3 )
    {
      KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter3, *(_QWORD *)(BugCheckParameter1 + 16), 1uLL);
    }
    v11 = *(_DWORD *)(BugCheckParameter1 + 56) & 7 | (8 * (*(_DWORD *)(BugCheckParameter1 + 56) >> 3) - 8);
    *(_DWORD *)(BugCheckParameter1 + 56) = v11;
    v12 = v11 >> 3;
    if ( !v12 )
    {
      v13 = *(_DWORD *)(BugCheckParameter1 + 56);
      v14 = *(_QWORD *)(BugCheckParameter1 + 48);
      if ( (v13 & 2) != 0 )
      {
        v14 &= 0xFFFFFFFFFFFFFFFCuLL;
      }
      else if ( (v14 & 3) != 0 )
      {
        goto LABEL_31;
      }
      if ( !v14 )
      {
        goto LABEL_31;
      }
      if ( (v13 & 1) == 0 )
      {
LABEL_24:
        if ( (v13 & 4) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 1508));
          v13 = *(_DWORD *)(BugCheckParameter1 + 56) & 0xFFFFFFFB;
          *(_DWORD *)(BugCheckParameter1 + 56) = v13;
        }
        if ( (v13 & 2) != 0 )
        {
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(v14 - 48, 0, 1u, 0x746C6644u);
          }
          v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 - 48), 0xFFFFFFFFFFFFFFFFuLL);
          v19 = v18 <= 1;
          v20 = v18 - 1;
          if ( v19 )
          {
            if ( *(_QWORD *)(v14 - 40) )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v14 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v14 - 48) >> 8)],
                v14,
                3uLL,
                *(_QWORD *)(v14 - 40));
            }
            if ( v20 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, v14, 4uLL, v20);
            }
            ObpDeferObjectDeletion(v14 - 48);
          }
          *(_DWORD *)(BugCheckParameter1 + 56) &= ~2u;
        }
LABEL_31:
        *(_QWORD *)(BugCheckParameter1 + 48) = 0LL;
        v21 = 0LL;
        v22 = *(_DWORD *)(BugCheckParameter1 + 72);
        v186 = *(_DWORD *)(BugCheckParameter1 + 68);
        if ( v22 )
        {
          v23 = *(volatile signed __int32 **)(BugCheckParameter1 + 32);
          *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
          *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
          v192 = v23;
          *(_DWORD *)(BugCheckParameter1 + 72) = 0;
LABEL_33:
          v24 = v22 + *(_DWORD *)(BugCheckParameter1 + 64) - 1;
LABEL_34:
          *(_DWORD *)(BugCheckParameter1 + 64) = v24;
          if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
          {
            *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
          }
          v25 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
          if ( v21 )
          {
            v26 = *(_DWORD *)(BugCheckParameter1 + 56) & 7;
            *(_QWORD *)(BugCheckParameter1 + 48) = v21;
            *(_DWORD *)(BugCheckParameter1 + 56) = v26 | 8;
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
          {
            KiReleaseQueuedSpinLockInstrumented(&v187, retaddr);
            goto LABEL_49;
          }
          _m_prefetchw(&v187);
          v27 = v187;
          if ( !v187 )
          {
            if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v188, 0LL, (signed __int64)&v187) == &v187 )
            {
LABEL_49:
              v35 = (unsigned __int8)v189;
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v189);
              }
              __writecr8(v35);
              v36 = v21 == 0LL;
              v37 = 1;
              v38 = 1;
              if ( !v36 )
              {
                v37 = 3;
              }
              if ( v192 )
              {
                v73 = (_QWORD *)KeGetCurrentIrql();
                v193 = v73;
                __writecr8(2uLL);
                if ( KiIrqlFlags )
                {
                  KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v73, 2);
                }
                v74 = v192;
                CurrentPrcb = KeGetCurrentPrcb();
                for ( i = *(volatile signed __int32 **)v192; ; i = *(volatile signed __int32 **)v195 )
                {
                  v195 = i;
                  KiAcquireKobjectLockSafe(v74 + 6);
                  v76 = v74 + 6;
                  *((_DWORD *)v74 + 7) = 1;
                  v77 = (_QWORD *)*((_QWORD *)v74 + 4);
                  v78 = v74 + 8;
                  v190 = v74 + 8;
                  while ( v77 != v78 )
                  {
                    v79 = (_QWORD *)*v77;
                    v80 = (__int64)v77;
                    v81 = (_QWORD *)v77[1];
                    SystemArgument1 = v79;
                    if ( v79[1] != v80 || *v81 != v80 )
                    {
                      goto LABEL_128;
                    }
                    *v81 = v79;
                    v79[1] = v81;
                    v134 = *(_BYTE *)(v80 + 16);
                    if ( v134 == 1 )
                    {
                      v135 = KiTryUnwaitThread((__int64)CurrentPrcb, v80, *(unsigned __int16 *)(v80 + 18), 0LL);
                      v77 = SystemArgument1;
                      v76 = v74 + 6;
                      v36 = v135 == 0;
                      v78 = v190;
                      if ( !v36 )
                      {
                        v36 = (*((_DWORD *)v74 + 7))-- == 1;
                        v76 = v74 + 6;
                        if ( v36 )
                        {
                          break;
                        }
                      }
                    }
                    else if ( v134 == 2 )
                    {
                      *(_BYTE *)(v80 + 17) = 5;
                      KiInsertQueueInternal(*(_QWORD *)(v80 + 24), (__int64 *)v80);
                      v36 = (*((_DWORD *)v74 + 7))-- == 1;
                      v76 = v74 + 6;
                      if ( v36 )
                      {
                        break;
                      }
                      v77 = SystemArgument1;
                      v78 = v190;
                    }
                    else
                    {
                      if ( v134 == 4 )
                      {
                        *(_BYTE *)(v80 + 17) = 5;
                        v76[1] = 0;
                        KeInsertQueueDpc(*(PRKDPC *)(v80 + 24), v76, (PVOID)v80);
                      }
                      else
                      {
                        KiTryUnwaitThread((__int64)CurrentPrcb, v80, 256LL, 0LL);
                      }
                      v77 = SystemArgument1;
                      v76 = v74 + 6;
                      v78 = v190;
                    }
                  }
                  _InterlockedAnd(v74 + 6, 0xFFFFFF7F);
                  if ( v195 == v192 )
                  {
                    break;
                  }
                  v74 = v195;
                }
                v136 = CurrentPrcb;
                v137 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
                if ( v25 )
                {
                  v38 = 2;
                  if ( v137 > v25 )
                  {
                    LOBYTE(v25) = v137;
                  }
                }
                if ( (v37 & 2) != 0 && v38 == 1 )
                {
                  LOBYTE(v25) = 1;
                }
                KiExitDispatcher((unsigned __int64)v136, 0, v38, v25, (unsigned __int8)v193);
              }
              v39 = 65570;
              LODWORD(SystemArgument1) = 65570;
              v12 = 0;
LABEL_69:
              __incgsdword(0x906Cu);
              if ( !v10 )
              {
                return;
              }
              v197 = 0LL;
              v198 = 0LL;
              v199 = 0LL;
              v48 = KeGetCurrentPrcb();
              v193 = (_QWORD *)__rdtsc();
              ++v48->SynchCounters.ExEtwSynchTrackingNotificationsCount;
              Group = v48->Group;
              GroupIndex = v48->GroupIndex;
              if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
              {
                return;
              }
              v49 = KeGetCurrentThread();
              v50 = v39 & 0xFFFF0000;
              if ( (*(_DWORD *)(&v49[1].SwapListEntry + 1) & 1) != 0 )
              {
                return;
              }
              Object = (signed __int64)v49[1].WaitBlock[0].Object;
              v52 = EtwpEthreadSyncTrackingSequence;
              LODWORD(v190) = EtwpEthreadSyncTrackingSequence;
              if ( !Object )
              {
                Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
                v54 = Pool2;
                if ( !Pool2 )
                {
                  return;
                }
                Pool2[2] = BugCheckParameter1;
                *((_DWORD *)Pool2 + 7) = v50;
                *((_DWORD *)Pool2 + 8) = 0;
                *((_DWORD *)Pool2 + 10) = (_DWORD)v190;
                Object = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v49[1].WaitBlock[0].Object,
                           (signed __int64)Pool2,
                           0LL);
                if ( !Object )
                {
                  goto LABEL_88;
                }
                ExFreePoolWithTag(Pool2, 0);
                v52 = (int)v190;
              }
              v55 = 0LL;
              for ( j = 0; j < 8; ++j )
              {
                v57 = *(_DWORD *)(Object + 28);
                if ( v57 == v50 && *(_QWORD *)(Object + 16) == BugCheckParameter1 && *(_DWORD *)(Object + 40) == v52 )
                {
                  goto LABEL_87;
                }
                if ( !v55 )
                {
                  if ( v57 )
                  {
                    if ( *(_DWORD *)(Object + 40) < v52 )
                    {
                      v55 = Object;
                      break;
                    }
                  }
                  else
                  {
                    v55 = Object;
                  }
                }
                Object += 64LL;
              }
              Object = v55;
              if ( v55 )
              {
                *(_QWORD *)(v55 + 16) = BugCheckParameter1;
                *(_DWORD *)(v55 + 28) = v50;
                *(_QWORD *)(v55 + 32) = 0LL;
                *(_QWORD *)v55 = 0LL;
                *(_QWORD *)(v55 + 8) = 0LL;
                *(_DWORD *)(v55 + 24) = 0;
                *(_DWORD *)(v55 + 40) = v52;
                *(_DWORD *)(v55 + 44) = 0;
              }
LABEL_87:
              v54 = (_QWORD *)Object;
              if ( !Object )
              {
                return;
              }
LABEL_88:
              if ( *((_DWORD *)v54 + 8) )
              {
                ++v48->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                v58 = v12 + 1;
                if ( *((_DWORD *)v54 + 9) < v58 )
                {
                  *((_DWORD *)v54 + 9) = v58;
                }
                if ( (_DWORD)SystemArgument1 != 65570 )
                {
                  if ( (_DWORD)SystemArgument1 == 65586 )
                  {
                    *((_DWORD *)v54 + 8) = 2;
                  }
                  return;
                }
                v82 = v54[1];
                if ( v82 > 2 && *((_WORD *)v54 + 12) == Group && *((_BYTE *)v54 + 26) == GroupIndex )
                {
                  v83 = (char *)v193 - v82;
                }
                else
                {
                  v83 = 0LL;
                }
                if ( *v54 <= 1uLL
                  || (v48->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + v48->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceContentionSampleRate )
                {
                  v84 = *((_DWORD *)v54 + 11);
                  v85 = v186;
                  if ( (v186 <= v84 || (v186 - v84) % EtwpExecutiveResourceContentionSampleRate)
                    && (v48->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                      + v48->SynchCounters.ExecutiveResourceReleaseSharedCount)
                     % EtwpExecutiveResourceReleaseSampleRate )
                  {
                    goto LABEL_137;
                  }
                }
                else
                {
                  v85 = v186;
                }
                DWORD2(v199) = 65570;
                *(_QWORD *)&v199 = BugCheckParameter1;
                *(_QWORD *)&v197 = v54[1];
                DWORD2(v198) = *((_DWORD *)v54 + 9);
                *((_QWORD *)&v197 + 1) = v83;
                *(_QWORD *)&v198 = *v54;
                HIDWORD(v199) = v85 - *((_DWORD *)v54 + 11);
                v204 = 48LL;
                LODWORD(BugCheckParameter4) = 23074818;
                HIDWORD(v198) = KeGetCurrentThread()[1].CurrentRunTime;
                v203 = &v197;
                EtwTraceKernelEvent((char *)&v203, 1u, 0x20020000u, 1323, 23074818);
              }
LABEL_137:
              *((_DWORD *)v54 + 7) = 0;
              return;
            }
            v27 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v187);
          }
          v187 = 0LL;
          v28 = (unsigned __int8)v188;
          if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64(v27 + 1, (__int64)v188)) & 4) != 0 )
          {
            _InterlockedOr(v181, 0);
            v29 = KeDisableInterrupts();
            KiHaltOnAddressWakeEntireList(
              v32,
              _InterlockedExchange64((volatile __int64 *)(v31 + 8 * v30 + 15867616), 0LL));
            if ( v29 )
            {
              v33 = KeGetCurrentPrcb();
              SchedulerAssist = (signed __int32 *)v33->SchedulerAssist;
              if ( SchedulerAssist )
              {
                _m_prefetchw(SchedulerAssist);
                v154 = *SchedulerAssist;
                do
                {
                  v155 = v154;
                  v154 = _InterlockedCompareExchange(SchedulerAssist, v154 & 0xFFDFFFFF, v154);
                }
                while ( v155 != v154 );
                if ( (v154 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v33);
                }
              }
              _enable();
            }
          }
          goto LABEL_49;
        }
        if ( !*(_DWORD *)(BugCheckParameter1 + 76) )
        {
          *(_WORD *)(BugCheckParameter1 + 24) = 0;
          *(_WORD *)(BugCheckParameter1 + 26) &= ~0x80u;
          v24 = 0;
          goto LABEL_34;
        }
        v70 = *(volatile signed __int32 ***)(BugCheckParameter1 + 40);
        if ( v70 )
        {
          if ( *v70 == (volatile signed __int32 *)v70 )
          {
            *(_QWORD *)(BugCheckParameter1 + 40) = 0LL;
          }
          else
          {
            *(_QWORD *)(BugCheckParameter1 + 40) = *v70;
            v71 = *v70;
            v72 = (volatile signed __int32 ***)v70[1];
            if ( *((volatile signed __int32 ***)*v70 + 1) != v70 || *v72 != v70 )
            {
              goto LABEL_128;
            }
            *v72 = (volatile signed __int32 **)v71;
            *((_QWORD *)v71 + 1) = v72;
          }
          v138 = v192;
          v21 = v70[2];
          if ( v192 )
          {
            v158 = (volatile signed __int32 **)*((_QWORD *)v192 + 1);
            if ( *v158 == v192 )
            {
              *v70 = v192;
              v70[1] = (volatile signed __int32 *)v158;
              *v158 = (volatile signed __int32 *)v70;
              *((_QWORD *)v138 + 1) = v70;
              --*(_DWORD *)(BugCheckParameter1 + 76);
              v192 = (volatile signed __int32 *)v70;
              v22 = 1;
              goto LABEL_33;
            }
LABEL_128:
            __fastfail(3u);
          }
          v70[1] = (volatile signed __int32 *)v70;
          *v70 = (volatile signed __int32 *)v70;
          v192 = (volatile signed __int32 *)v70;
        }
        --*(_DWORD *)(BugCheckParameter1 + 76);
        v22 = 1;
        goto LABEL_33;
      }
      v15 = 0;
      v16 = 0;
      v17 = 0LL;
      if ( PspAlwaysTrackIoBoosting )
      {
        v15 = 1;
        v163 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
        v17 = v163;
        if ( v163 )
        {
          RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v163 + 2, 0LL);
          v17[12] = KeGetCurrentThread();
          v17[13] = 0LL;
        }
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 1552));
      }
      if ( *(_DWORD *)(v14 + 1504) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 1504));
        if ( !v15 )
        {
LABEL_23:
          v13 = *(_DWORD *)(BugCheckParameter1 + 56) & 0xFFFFFFFE;
          *(_DWORD *)(BugCheckParameter1 + 56) = v13;
          goto LABEL_24;
        }
        if ( *(_DWORD *)(v14 + 1504) )
        {
          if ( v17 )
          {
            v167 = *(_QWORD **)(v14 + 1544);
            if ( *v167 != v14 + 1536 )
            {
              goto LABEL_128;
            }
            *v17 = v14 + 1536;
            v17[1] = v167;
            *v167 = v17;
            *(_QWORD *)(v14 + 1544) = v17;
          }
        }
        else
        {
          if ( v17 )
          {
            ExFreePoolWithTag(v17, 'sooB');
          }
          v168 = (__int64 **)(v14 + 1520);
          while ( 1 )
          {
            v169 = *v168;
            if ( *v168 == (__int64 *)v168 )
            {
              break;
            }
            v173 = *v169;
            if ( (__int64 **)v169[1] != v168 || *(__int64 **)(v173 + 8) != v169 )
            {
              goto LABEL_128;
            }
            *v168 = (__int64 *)v173;
            *(_QWORD *)(v173 + 8) = v168;
            ExFreePoolWithTag(v169, 'sooB');
          }
          v170 = (__int64 **)(v14 + 1536);
          while ( 1 )
          {
            v171 = *v170;
            if ( *v170 == (__int64 *)v170 )
            {
              break;
            }
            v172 = *v171;
            if ( (__int64 **)v171[1] != v170 || *(__int64 **)(v172 + 8) != v171 )
            {
              goto LABEL_128;
            }
            *v170 = (__int64 *)v172;
            *(_QWORD *)(v172 + 8) = v170;
            ExFreePoolWithTag(v171, 'sooB');
          }
        }
      }
      else if ( !v15 )
      {
        goto LABEL_23;
      }
      v165 = (volatile signed __int64 *)(v14 + 1552);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64(v165, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented(v165, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8(v16);
      goto LABEL_23;
    }
    v39 = 65586;
    v46 = *(_DWORD *)(BugCheckParameter1 + 68);
    LODWORD(SystemArgument1) = 65586;
    v186 = v46;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v187, retaddr);
LABEL_66:
      v47 = (unsigned __int8)v189;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v189);
      }
      __writecr8(v47);
      goto LABEL_69;
    }
    _m_prefetchw(&v187);
    v59 = v187;
    if ( !v187 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v188, 0LL, (signed __int64)&v187) == &v187 )
      {
        goto LABEL_66;
      }
      v59 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v187);
    }
    v187 = 0LL;
    v60 = (unsigned __int8)v188;
    if ( ((v60 ^ (unsigned __int8)_InterlockedExchange64(v59 + 1, (__int64)v188)) & 4) != 0 )
    {
      _InterlockedOr(v181, 0);
      v62 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v65, _InterlockedExchange64((volatile __int64 *)(v64 + 8 * v63 + 15867616), v61));
      if ( v62 )
      {
        v66 = KeGetCurrentPrcb();
        v67 = (signed __int32 *)v66->SchedulerAssist;
        if ( v67 )
        {
          _m_prefetchw(v67);
          v139 = *v67;
          do
          {
            v140 = v139;
            v139 = _InterlockedCompareExchange(v67, v139 & 0xFFDFFFFF, v139);
          }
          while ( v140 != v139 );
          if ( (v139 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v66);
          }
        }
        _enable();
      }
    }
    goto LABEL_66;
  }
  v40 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  v194 = 0LL;
  LODWORD(v190) = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  if ( (BugCheckParameter3 & 3) != 0 )
  {
    v41 = 0;
  }
  else
  {
    v41 = *(unsigned __int8 *)(BugCheckParameter3 + 1120);
  }
  v42 = BugCheckParameter1 + 48;
  if ( *(_QWORD *)(BugCheckParameter1 + 48) != BugCheckParameter3 )
  {
    v43 = *(_QWORD *)(BugCheckParameter1 + 48) != 0LL;
    if ( !v41
      || (v68 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
      || v41 >= *(_DWORD *)(v68 + 8)
      || (v42 = v68 + 16LL * v41, *(_QWORD *)v42 != BugCheckParameter3) )
    {
      v44 = *(_QWORD *)(BugCheckParameter1 + 16);
      v45 = *(unsigned int *)(BugCheckParameter1 + 64) + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72);
      if ( v44 )
      {
        v69 = v44 + 16LL * *(unsigned int *)(v44 + 8);
        v42 = v44 + 16;
        if ( v43 < v45 )
        {
          while ( *(_QWORD *)v42 != BugCheckParameter3 )
          {
            if ( !*(_QWORD *)v42 || (++v43, v43 != v45) )
            {
              v42 += 16LL;
              if ( v42 != v69 )
              {
                continue;
              }
            }
            goto LABEL_115;
          }
          KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v42 - *(_DWORD *)(BugCheckParameter1 + 16)) >> 4;
          goto LABEL_140;
        }
LABEL_115:
        v44 = *(_QWORD *)(BugCheckParameter1 + 16);
      }
      KeBugCheckEx(0xE3u, BugCheckParameter1, BugCheckParameter3, v44, 2uLL);
    }
  }
LABEL_140:
  v86 = *(_DWORD *)(v42 + 8) & 7 | (8 * (*(_DWORD *)(v42 + 8) >> 3) - 8);
  *(_DWORD *)(v42 + 8) = v86;
  LODWORD(SystemArgument1) = v86 >> 3;
  if ( v86 >> 3 )
  {
    v109 = 65618;
    v110 = *(_DWORD *)(BugCheckParameter1 + 68);
    LODWORD(v190) = 65618;
    v186 = v110;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v187, retaddr);
LABEL_186:
      v111 = (unsigned __int8)v189;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v189);
      }
      __writecr8(v111);
      goto LABEL_189;
    }
    _m_prefetchw(&v187);
    v126 = v187;
    if ( !v187 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v188, 0LL, (signed __int64)&v187) == &v187 )
      {
        goto LABEL_186;
      }
      v126 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v187);
    }
    v187 = 0LL;
    v127 = (unsigned __int8)v188;
    if ( ((v127 ^ (unsigned __int8)_InterlockedExchange64(v126 + 1, (__int64)v188)) & 4) != 0 )
    {
      _InterlockedOr(v181, 0);
      v128 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v131, _InterlockedExchange64((volatile __int64 *)(v130 + 8 * v129 + 15867616), 0LL));
      if ( v128 )
      {
        v132 = KeGetCurrentPrcb();
        v133 = (signed __int32 *)v132->SchedulerAssist;
        if ( v133 )
        {
          _m_prefetchw(v133);
          v156 = *v133;
          do
          {
            v157 = v156;
            v156 = _InterlockedCompareExchange(v133, v156 & 0xFFDFFFFF, v156);
          }
          while ( v157 != v156 );
          if ( (v156 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v132);
          }
        }
        _enable();
      }
    }
    goto LABEL_186;
  }
  v87 = *(_QWORD *)v42;
  if ( (v86 & 2) != 0 )
  {
    v87 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (v87 & 3) != 0 )
  {
    goto LABEL_156;
  }
  if ( !v87 )
  {
    goto LABEL_156;
  }
  if ( (v86 & 1) != 0 )
  {
    v88 = 0;
    v89 = 0LL;
    if ( PspAlwaysTrackIoBoosting )
    {
      v88 = 1;
      v164 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
      v89 = v164;
      if ( v164 )
      {
        RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v164 + 2, 0LL);
        v89[12] = KeGetCurrentThread();
        v89[13] = 0LL;
      }
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v87 + 1552));
    }
    if ( *(_DWORD *)(v87 + 1504) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v87 + 1504));
      if ( !v88 )
      {
LABEL_148:
        v86 = *(_DWORD *)(v42 + 8) & 0xFFFFFFFE;
        *(_DWORD *)(v42 + 8) = v86;
        goto LABEL_149;
      }
      if ( *(_DWORD *)(v87 + 1504) )
      {
        if ( v89 )
        {
          v174 = *(_QWORD **)(v87 + 1544);
          if ( *v174 != v87 + 1536 )
          {
            goto LABEL_128;
          }
          *v89 = v87 + 1536;
          v89[1] = v174;
          *v174 = v89;
          *(_QWORD *)(v87 + 1544) = v89;
        }
      }
      else
      {
        if ( v89 )
        {
          ExFreePoolWithTag(v89, 'sooB');
        }
        v175 = (__int64 **)(v87 + 1520);
        while ( 1 )
        {
          v176 = *v175;
          if ( *v175 == (__int64 *)v175 )
          {
            break;
          }
          v180 = *v176;
          if ( (__int64 **)v176[1] != v175 || *(__int64 **)(v180 + 8) != v176 )
          {
            goto LABEL_128;
          }
          *v175 = (__int64 *)v180;
          *(_QWORD *)(v180 + 8) = v175;
          ExFreePoolWithTag(v176, 'sooB');
        }
        v177 = (__int64 **)(v87 + 1536);
        while ( 1 )
        {
          v178 = *v177;
          if ( *v177 == (__int64 *)v177 )
          {
            break;
          }
          v179 = *v178;
          if ( (__int64 **)v178[1] != v177 || *(__int64 **)(v179 + 8) != v178 )
          {
            goto LABEL_128;
          }
          *v177 = (__int64 *)v179;
          *(_QWORD *)(v179 + 8) = v177;
          ExFreePoolWithTag(v178, 'sooB');
        }
      }
    }
    else if ( !v88 )
    {
      goto LABEL_148;
    }
    v166 = (volatile signed __int64 *)(v87 + 1552);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v166, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v166, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(v3);
    goto LABEL_148;
  }
LABEL_149:
  if ( (v86 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v87 + 1508));
    v86 = *(_DWORD *)(v42 + 8) & 0xFFFFFFFB;
    *(_DWORD *)(v42 + 8) = v86;
  }
  if ( (v86 & 2) != 0 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v87 - 48, 0, 1u, 0x746C6644u);
    }
    v90 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 - 48), 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v90 <= 1;
    v91 = v90 - 1;
    if ( v19 )
    {
      if ( *(_QWORD *)(v87 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v87 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v87 - 48) >> 8)],
          v87,
          3uLL,
          *(_QWORD *)(v87 - 40));
      }
      if ( v91 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v87, 4uLL, v91);
      }
      ObpDeferObjectDeletion(v87 - 48);
    }
    *(_DWORD *)(v42 + 8) &= ~2u;
  }
LABEL_156:
  *(_QWORD *)v42 = 0LL;
  v92 = 0LL;
  v19 = *(_DWORD *)(BugCheckParameter1 + 64) <= 1u;
  v186 = *(_DWORD *)(BugCheckParameter1 + 68);
  if ( !v19 )
  {
LABEL_159:
    v93 = 0;
    goto LABEL_160;
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 76) )
  {
    v159 = RtlRemoveHeadCircularList((_QWORD **)(BugCheckParameter1 + 40));
    if ( v159 )
    {
      v92 = v159[2];
      v159[1] = v159;
      *v159 = v159;
      v194 = v159;
    }
    --*(_DWORD *)(BugCheckParameter1 + 76);
    *(_WORD *)(BugCheckParameter1 + 26) |= 0x80u;
    v93 = 1;
  }
  else
  {
    v93 = *(_DWORD *)(BugCheckParameter1 + 72);
    if ( !v93 )
    {
      goto LABEL_159;
    }
    v162 = *(_QWORD **)(BugCheckParameter1 + 32);
    *(_QWORD *)(BugCheckParameter1 + 32) = 0LL;
    v194 = v162;
    *(_DWORD *)(BugCheckParameter1 + 72) = 0;
  }
LABEL_160:
  v94 = *(_DWORD *)(BugCheckParameter1 + 64) - 1;
  *(_DWORD *)(BugCheckParameter1 + 64) = v94 + v93;
  if ( !(v94 + v93) )
  {
    *(_WORD *)(BugCheckParameter1 + 24) = 0;
  }
  if ( !*(_DWORD *)(BugCheckParameter1 + 76) && !*(_DWORD *)(BugCheckParameter1 + 72) )
  {
    *(_WORD *)(BugCheckParameter1 + 26) &= 0xF9u;
  }
  v95 = *(unsigned __int8 *)(BugCheckParameter1 + 27);
  if ( v92 )
  {
    v96 = *(_DWORD *)(BugCheckParameter1 + 56) & 7;
    *(_QWORD *)(BugCheckParameter1 + 48) = v92;
    *(_DWORD *)(BugCheckParameter1 + 56) = v96 | 8;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(&v187, retaddr);
    goto LABEL_177;
  }
  _m_prefetchw(&v187);
  v97 = v187;
  if ( v187 )
  {
LABEL_171:
    v187 = 0LL;
    v98 = (unsigned __int8)v188;
    if ( ((v98 ^ (unsigned __int8)_InterlockedExchange64(v97 + 1, (__int64)v188)) & 4) != 0 )
    {
      _InterlockedOr(v181, 0);
      v100 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v103, _InterlockedExchange64((volatile __int64 *)(v102 + 8 * v101 + 15867616), v99));
      if ( v100 )
      {
        v104 = KeGetCurrentPrcb();
        v105 = (signed __int32 *)v104->SchedulerAssist;
        if ( v105 )
        {
          _m_prefetchw(v105);
          v160 = *v105;
          do
          {
            v161 = v160;
            v160 = _InterlockedCompareExchange(v105, v160 & 0xFFDFFFFF, v160);
          }
          while ( v161 != v160 );
          if ( (v160 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v104);
          }
        }
        _enable();
      }
    }
    goto LABEL_177;
  }
  if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v188, 0LL, (signed __int64)&v187) != &v187 )
  {
    v97 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v187);
    goto LABEL_171;
  }
LABEL_177:
  v106 = (unsigned __int8)v189;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v189);
  }
  __writecr8(v106);
  v36 = v92 == 0;
  v107 = 1;
  v108 = 1;
  if ( !v36 )
  {
    v107 = 3;
  }
  if ( !v194 )
  {
    goto LABEL_182;
  }
  v141 = KeGetCurrentIrql();
  v196 = v141;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v141, 2);
  }
  v142 = v194;
  CurrentPrcb = KeGetCurrentPrcb();
  v143 = (_QWORD *)*v194;
  while ( 2 )
  {
    v193 = v143;
    v195 = (volatile signed __int32 *)v142;
    SystemArgument1 = v142 + 3;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)v142 + 6);
    v144 = v142 + 4;
    *((_DWORD *)v142 + 7) = 1;
    v145 = (_QWORD *)v142[4];
LABEL_249:
    v146 = SystemArgument1;
    while ( v145 != v144 )
    {
      v147 = (_QWORD *)*v145;
      v148 = (__int64)v145;
      v145 = v147;
      v149 = *(_QWORD **)(v148 + 8);
      if ( v147[1] != v148 || *v149 != v148 )
      {
        goto LABEL_128;
      }
      *v149 = v147;
      v147[1] = v149;
      v150 = *(_BYTE *)(v148 + 16);
      if ( v150 == 1 )
      {
        v151 = KiTryUnwaitThread((__int64)CurrentPrcb, v148, *(unsigned __int16 *)(v148 + 18), 0LL);
        v146 = SystemArgument1;
        if ( v151 )
        {
          goto LABEL_255;
        }
      }
      else
      {
        if ( v150 != 2 )
        {
          if ( v150 == 4 )
          {
            *(_BYTE *)(v148 + 17) = 5;
            v146[1] = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v148 + 24), v146, (PVOID)v148);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v148, 256LL, 0LL);
          }
          goto LABEL_249;
        }
        *(_BYTE *)(v148 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v148 + 24), (__int64 *)v148);
        v146 = SystemArgument1;
LABEL_255:
        v36 = v146[1]-- == 1;
        if ( v36 )
        {
          break;
        }
      }
    }
    _InterlockedAnd(v195 + 6, 0xFFFFFF7F);
    if ( v193 != v194 )
    {
      v142 = v193;
      v143 = (_QWORD *)*v193;
      continue;
    }
    break;
  }
  v152 = CurrentPrcb;
  v153 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
  if ( v95 )
  {
    v108 = 2;
    if ( v153 > v95 )
    {
      LOBYTE(v95) = v153;
    }
  }
  if ( (v107 & 2) != 0 && v108 == 1 )
  {
    LOBYTE(v95) = 1;
  }
  KiExitDispatcher((unsigned __int64)v152, 0, v108, v95, v196);
  v40 = (int)v190;
LABEL_182:
  v109 = 65602;
  LODWORD(v190) = 65602;
  LODWORD(SystemArgument1) = 0;
LABEL_189:
  __incgsdword(0x9070u);
  if ( v40 )
  {
    v200 = 0LL;
    v201 = 0LL;
    v202 = 0LL;
    v112 = KeGetCurrentPrcb();
    v196 = __rdtsc();
    ++v112->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    Group = v112->Group;
    GroupIndex = v112->GroupIndex;
    if ( KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      v113 = KeGetCurrentThread();
      v114 = v109 & 0xFFFF0000;
      if ( (*(_DWORD *)(&v113[1].SwapListEntry + 1) & 1) == 0 )
      {
        v115 = (signed __int64)v113[1].WaitBlock[0].Object;
        v116 = EtwpEthreadSyncTrackingSequence;
        if ( v115 )
        {
LABEL_196:
          v119 = 0LL;
          for ( k = 0; k < 8; ++k )
          {
            v121 = *(_DWORD *)(v115 + 28);
            if ( v121 == v114 && *(_QWORD *)(v115 + 16) == BugCheckParameter1 && *(_DWORD *)(v115 + 40) == v116 )
            {
              goto LABEL_207;
            }
            if ( !v119 )
            {
              if ( v121 )
              {
                if ( *(_DWORD *)(v115 + 40) < v116 )
                {
                  v119 = v115;
                  break;
                }
              }
              else
              {
                v119 = v115;
              }
            }
            v115 += 64LL;
          }
          v115 = v119;
          if ( v119 )
          {
            *(_QWORD *)(v119 + 16) = BugCheckParameter1;
            *(_DWORD *)(v119 + 28) = v114;
            *(_QWORD *)(v119 + 32) = 0LL;
            *(_QWORD *)v119 = 0LL;
            *(_QWORD *)(v119 + 8) = 0LL;
            *(_DWORD *)(v119 + 24) = 0;
            *(_DWORD *)(v119 + 40) = v116;
            *(_DWORD *)(v119 + 44) = 0;
          }
LABEL_207:
          v118 = (_QWORD *)v115;
          if ( v115 )
          {
            goto LABEL_208;
          }
        }
        else
        {
          v117 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v118 = v117;
          if ( v117 )
          {
            v117[2] = BugCheckParameter1;
            *((_DWORD *)v117 + 7) = v114;
            *((_DWORD *)v117 + 8) = 0;
            *((_DWORD *)v117 + 10) = v116;
            v115 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&v113[1].WaitBlock[0].Object,
                     (signed __int64)v117,
                     0LL);
            if ( v115 )
            {
              ExFreePoolWithTag(v117, 0);
              goto LABEL_196;
            }
LABEL_208:
            if ( !*((_DWORD *)v118 + 8) )
            {
              goto LABEL_217;
            }
            ++v112->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            if ( *((_DWORD *)v118 + 9) < (unsigned int)((_DWORD)SystemArgument1 + 1) )
            {
              *((_DWORD *)v118 + 9) = (_DWORD)SystemArgument1 + 1;
            }
            if ( (_DWORD)v190 == 65602 )
            {
              v122 = v118[1];
              if ( v122 > 2 && *((_WORD *)v118 + 12) == Group && *((_BYTE *)v118 + 26) == GroupIndex )
              {
                v123 = v196 - v122;
              }
              else
              {
                v123 = 0LL;
              }
              if ( *v118 > 1uLL
                && !((v112->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + v112->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceContentionSampleRate) )
              {
                v125 = v186;
                goto LABEL_299;
              }
              v124 = *((_DWORD *)v118 + 11);
              v125 = v186;
              if ( v186 > v124 && !((v186 - v124) % EtwpExecutiveResourceContentionSampleRate)
                || !((v112->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + v112->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceReleaseSampleRate) )
              {
LABEL_299:
                DWORD2(v202) = 65602;
                *(_QWORD *)&v202 = BugCheckParameter1;
                *(_QWORD *)&v200 = v118[1];
                DWORD2(v201) = *((_DWORD *)v118 + 9);
                *((_QWORD *)&v200 + 1) = v123;
                *(_QWORD *)&v201 = *v118;
                HIDWORD(v202) = v125 - *((_DWORD *)v118 + 11);
                v204 = 48LL;
                LODWORD(BugCheckParameter4) = 23074818;
                HIDWORD(v201) = KeGetCurrentThread()[1].CurrentRunTime;
                v203 = &v200;
                EtwTraceKernelEvent((char *)&v203, 1u, 0x20020000u, 1323, 23074818);
              }
LABEL_217:
              *((_DWORD *)v118 + 7) = 0;
            }
            else if ( (_DWORD)v190 == 65618 )
            {
              *((_DWORD *)v118 + 8) = 2;
            }
          }
        }
      }
    }
  }
}
