/*
 * XREFs of KiWaitForAllObjects
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KiAcquireKobjectLockSafe
 *     KiCheckDueTimeExpired
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiUnlockKobjectArray
 *     KiWaitSatisfyMutant
 *     memset_0
 *     RtlRaiseStatus
 */

__int64 __fastcall KiWaitForAllObjects(
        unsigned int a1,
        volatile signed __int32 **a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  char v9; // r12
  volatile signed __int32 *v10; // rax
  unsigned int v11; // ecx
  unsigned __int64 *v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // r10
  unsigned __int64 v16; // r11
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v18; // ebx
  unsigned __int64 WaitIrql; // rsi
  unsigned int v20; // edi
  volatile signed __int32 **v21; // r14
  unsigned int v22; // r13d
  volatile __int64 WaitStatus; // rdi
  int v24; // eax
  unsigned __int8 v25; // al
  unsigned int v26; // edi
  struct _KPRCB *CurrentPrcb; // r12
  volatile signed __int32 *v28; // rsi
  volatile signed __int32 **v29; // rdi
  __int64 v30; // r14
  __int64 v31; // r9
  __int64 v32; // r13
  char v33; // r8
  volatile signed __int32 **v34; // rdx
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rax
  unsigned int v37; // ecx
  volatile signed __int32 *v38; // rdx
  __int64 v39; // rdi
  volatile signed __int32 *v40; // rsi
  char v41; // cl
  char v42; // cl
  volatile signed __int32 *v43; // rcx
  volatile signed __int32 **v44; // rdx
  __int64 v45; // r8
  __int64 *v47; // r11
  volatile signed __int32 *v48; // rcx
  volatile signed __int32 **v49; // rdx
  __int64 v50; // r8
  volatile unsigned __int8 DpcRoutineActive; // r8
  struct _KTHREAD *v52; // rax
  unsigned int v54; // r14d
  unsigned int v55; // r8d
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 **v58; // rdx
  __int64 v59; // rax
  volatile signed __int32 *v60; // rcx
  volatile signed __int32 **v61; // rdx
  __int64 v62; // r8
  unsigned __int64 v63; // rsi
  int v64; // r14d
  bool v65; // r12
  unsigned __int8 v66; // di
  unsigned __int8 CurrentIrql; // cl
  __int64 *v68; // rax
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // rax
  char v71; // r12
  __int64 *v72; // rax
  __int64 v73; // rdx
  __int64 *v74; // r14
  char v75; // cl
  __int64 v76; // rax
  unsigned __int64 v77; // rax
  _KLOCK_ENTRY *v78; // r13
  __int64 v79; // rcx
  volatile signed __int32 **v82; // [rsp+38h] [rbp-C8h]
  int v83; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v84; // [rsp+48h] [rbp-B8h]
  __int64 v85; // [rsp+50h] [rbp-B0h] BYREF
  int v86; // [rsp+58h] [rbp-A8h]
  int v87; // [rsp+5Ch] [rbp-A4h]
  int v88; // [rsp+60h] [rbp-A0h]
  __int64 v89; // [rsp+68h] [rbp-98h]
  unsigned __int64 v90; // [rsp+70h] [rbp-90h] BYREF
  struct _KTHREAD *v91; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v92; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v93[512]; // [rsp+88h] [rbp-78h] BYREF

  v86 = a3;
  v82 = a2;
  v89 = a7;
  v90 = 0LL;
  v9 = a4;
  memset_0(v93, 0, 0x1F8uLL);
  v10 = *a2;
  v11 = 1;
  v83 = 0;
  v92 = v10;
  if ( a1 > 1 )
  {
    v12 = (unsigned __int64 *)(a2 + 1);
    do
    {
      v13 = *v12;
      v14 = v11;
      do
      {
        v15 = v14 - 1;
        v16 = *(_QWORD *)&v93[8 * v15 - 8];
        if ( v16 <= v13 )
        {
          break;
        }
        v59 = v14--;
        *(_QWORD *)&v93[8 * v59 - 8] = v16;
      }
      while ( (_DWORD)v15 );
      ++v11;
      ++v12;
      *(_QWORD *)&v93[8 * v14 - 8] = v13;
    }
    while ( v11 < a1 );
  }
  CurrentThread = KeGetCurrentThread();
  v91 = CurrentThread;
  v18 = KiCheckWaitNext((__int64)CurrentThread, a6, 0, &v90, &v83);
  while ( 2 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v85 = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v9;
      if ( a5 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v20 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 1u);
      KiDeliverApc(0LL, 0LL, 0LL);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentThread->WaitIrql = 0;
    }
    v21 = v82;
    v22 = a1;
    if ( a5 )
    {
      if ( CurrentThread->Alerted[v9] )
      {
        CurrentThread->Alerted[v9] = 0;
        LODWORD(WaitStatus) = 257;
      }
      else if ( !v9
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          LODWORD(WaitStatus) = 257;
        }
        else
        {
          LODWORD(WaitStatus) = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        LODWORD(WaitStatus) = 192;
      }
      if ( (_DWORD)WaitStatus )
      {
LABEL_21:
        v24 = KiPerformWaitDeferredWork((__int64)CurrentThread, v18, 1, &v85);
        CurrentThread->ThreadLock = 0LL;
        if ( v24 )
        {
          KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v85, (unsigned __int8)WaitIrql);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
          }
          __writecr8(WaitIrql);
        }
        return (unsigned int)WaitStatus;
      }
    }
    else if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && v9 )
    {
      LODWORD(WaitStatus) = 192;
      goto LABEL_21;
    }
    v25 = v86;
    v26 = 0;
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = v25;
    v84 = 0LL;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v28 = v92;
    KiAcquireKobjectLockSafe(v92);
    if ( a1 > 1 )
    {
      v29 = (volatile signed __int32 **)v93;
      v30 = a1 - 1;
      do
      {
        if ( *v29 != v28 )
        {
          v28 = *v29;
          KiAcquireKobjectLockSafe(*v29);
        }
        ++v29;
        --v30;
      }
      while ( v30 );
      v21 = v82;
      v26 = 0;
      goto LABEL_34;
    }
    if ( a1 )
    {
LABEL_34:
      v31 = a1;
      v32 = v84;
      v33 = 0;
      v34 = v21;
      v35 = v89 + 17;
      do
      {
        v36 = *v34;
        *(_BYTE *)(v35 - 1) = 0;
        *(_BYTE *)v35 = 4;
        *(_QWORD *)(v35 + 15) = v36;
        *(_WORD *)(v35 + 1) = 0;
        *(_QWORD *)(v35 + 7) = CurrentThread;
        v35 += 48LL;
        if ( (*(_BYTE *)*v34 & 0x7F) == 2 && ((*v34)[12] & 2) != 0 )
        {
          v32 |= 1LL << v33;
        }
        ++v33;
        ++v34;
        --v31;
      }
      while ( v31 );
      v84 = v32;
      v22 = a1;
    }
    CurrentThread->WaitStatus = 0LL;
    v37 = 0;
    CurrentThread->AbWaitObject = 0LL;
    do
    {
      v38 = v21[v37];
      if ( (*(_BYTE *)v38 & 0x7F) != 2 )
      {
        if ( *((int *)v38 + 1) <= 0 )
        {
          break;
        }
        goto LABEL_41;
      }
      DpcRoutineActive = CurrentPrcb->DpcRoutineActive;
      v52 = (struct _KTHREAD *)*((_QWORD *)v38 + 5);
      if ( CurrentThread == v52 && *((_BYTE *)v38 + 2) == DpcRoutineActive && *((_DWORD *)v38 + 1) == 0x80000000 )
      {
        KiUnlockKobjectArray(&v92, v22);
        KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v18);
        RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
      }
      if ( *((int *)v38 + 1) <= 0 && (CurrentThread != v52 || *((_BYTE *)v38 + 2) != DpcRoutineActive) )
      {
        break;
      }
LABEL_41:
      ++v37;
    }
    while ( v37 < v22 );
    if ( v37 == v22 )
    {
      if ( v22 )
      {
        v39 = v22;
        do
        {
          v40 = *v21;
          v41 = *(_BYTE *)*v21;
          if ( (v41 & 7) == 1 )
          {
            *((_DWORD *)v40 + 1) = 0;
          }
          else
          {
            v42 = v41 & 0x7F;
            if ( v42 == 5 )
            {
              --*((_DWORD *)v40 + 1);
            }
            else if ( v42 == 2 && (*((_DWORD *)v40 + 1))-- == 1 )
            {
              v54 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
              {
                do
                {
                  if ( (++v54 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v54);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( CurrentThread->ThreadLock );
              }
              KiWaitSatisfyMutant((int *)v40, (__int64)CurrentThread, (__int64)CurrentPrcb);
              CurrentThread->ThreadLock = 0LL;
              if ( (v40[12] & 2) != 0 )
              {
                v68 = KeAbPreAcquire((__int64)v40, 0LL, 1LL);
                v21 = v82;
                if ( v68 )
                {
                  *((_BYTE *)v68 + 10) = 1;
                }
              }
              else
              {
                v21 = v82;
              }
            }
          }
          v82 = ++v21;
          --v39;
        }
        while ( v39 );
        v22 = a1;
      }
      v43 = v92;
      _InterlockedAnd(v92, 0xFFFFFF7F);
      if ( v22 > 1 )
      {
        v44 = (volatile signed __int32 **)v93;
        v45 = v22 - 1;
        do
        {
          if ( *v44 != v43 )
          {
            v43 = *v44;
            _InterlockedAnd(*v44, 0xFFFFFF7F);
          }
          ++v44;
          --v45;
        }
        while ( v45 );
      }
      WaitStatus = CurrentThread->WaitStatus;
      CurrentThread->AbWaitObject = 0LL;
      KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v18);
      return (unsigned int)WaitStatus;
    }
    if ( KiCheckDueTimeExpired((__int64)CurrentThread, v83, v90) )
    {
      v48 = v92;
      _InterlockedAnd(v92, 0xFFFFFF7F);
      if ( v22 > 1 )
      {
        v49 = (volatile signed __int32 **)v93;
        v50 = v22 - 1;
        do
        {
          if ( *v49 != v48 )
          {
            v48 = *v49;
            _InterlockedAnd(*v49, 0xFFFFFF7F);
          }
          ++v49;
          --v50;
        }
        while ( v50 );
      }
      KiFastExitThreadWait(CurrentPrcb, (__int64)CurrentThread, v18);
      LODWORD(WaitStatus) = 258;
      return (unsigned int)WaitStatus;
    }
    v55 = 0;
    if ( v22 )
    {
      v56 = v47;
      do
      {
        v57 = v56[4] + 8;
        v58 = *(__int64 ***)(v56[4] + 16);
        if ( *v58 != (__int64 *)v57 )
        {
          __fastfail(3u);
        }
        *v56 = v57;
        ++v55;
        v56[1] = (__int64)v58;
        *v58 = v56;
        *(_QWORD *)(v57 + 8) = v56;
        v56 += 6;
      }
      while ( v55 < v22 );
    }
    v60 = v92;
    _InterlockedAnd(v92, 0xFFFFFF7F);
    if ( v22 > 1 )
    {
      v61 = (volatile signed __int32 **)v93;
      v62 = v22 - 1;
      do
      {
        if ( *v61 != v60 )
        {
          v60 = *v61;
          _InterlockedAnd(*v61, 0xFFFFFF7F);
        }
        ++v61;
        --v62;
      }
      while ( v62 );
    }
    CurrentThread->WaitBlockCount = v22;
    v63 = 0LL;
    if ( v84 )
    {
      v69 = v84;
      do
      {
        _BitScanForward64(&v70, v69);
        v71 = v70;
        v87 = v70;
        _bittestandreset64((__int64 *)&v69, (unsigned int)v70);
        v72 = KeAbPreAcquire((__int64)v21[v70], 0LL, 0LL);
        v74 = v72;
        if ( !v72 )
        {
          break;
        }
        v63 |= 1LL << v71;
        KeAbPreWait((char *)v72, v73);
        v75 = *((_BYTE *)v74 + 8);
        v21 = v82;
        v76 = v26++;
        v93[v76 + 504] = (2 * (v75 & 0x3F)) | 1;
      }
      while ( v69 );
      CurrentThread = v91;
    }
    v64 = 0;
    v84 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v18, 0LL);
    LODWORD(WaitStatus) = v84;
    v18 = 0;
    v65 = (v84 & 0xFFFFFF40) == 0;
    CurrentThread->AbWaitObject = 0LL;
    if ( v63 )
    {
      do
      {
        _BitScanForward64(&v77, v63);
        v88 = v77;
        v63 &= ~(1LL << v77);
        v78 = &KeGetCurrentThread()->KernelAbEntries->Entries[(unsigned __int64)(unsigned __int8)v93[v64 + 504] >> 1];
        v79 = (__int64)v82[(unsigned int)v77];
        v85 = 8LL * (unsigned int)v77;
        KeAbPreAcquire(v79, (__int64)v78, 0LL);
        if ( v65 )
        {
          v78->AcquiredByte = 1;
        }
        else
        {
          KeAbPostReleaseEx(*(ULONG_PTR *)((char *)v82 + v85), (ULONG_PTR)v78);
        }
        ++v64;
      }
      while ( v63 );
      CurrentThread = v91;
      LODWORD(WaitStatus) = v84;
    }
    if ( (_DWORD)WaitStatus == 256 )
    {
      v66 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v66, 2);
      }
      v9 = a4;
      CurrentThread->WaitIrql = v66;
      continue;
    }
    return (unsigned int)WaitStatus;
  }
}
