/*
 * XREFs of HalpInterruptSendIpi
 * Callers:
 *     HalRequestClockInterrupt
 *     HalRequestDeferredRecoveryServiceInterrupt
 *     HalRequestIpi
 *     HalRequestIpiSpecifyVector
 *     HalRequestSoftwareInterrupt
 *     HalSendSoftwareInterrupt
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KiAbDeferredProcessingWorker
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiCheckForTimerExpiration
 *     KiDetachProcess
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertQueueDpc
 *     KiIntRedirectQueueRequestOnProcessor
 *     KiIpiSendRequest
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRequestSoftwareInterrupt
 *     KiRequestTimer2Expiration
 *     KiSearchForNewThreadsOnTarget
 *     KiSendClockInterruptToTargetProcessor
 *     KiSendSoftwareInterrupt
 *     KiSendSoftwareInterruptAffinity
 *     KiSignalThreadForApc
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiUnstackDetachProcess
 *     KiUpdateRunTime
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HvlSendSyntheticClusterIpi
 *     memmove
 *     memset_0
 */

__int64 __fastcall HalpInterruptSendIpi(int *a1, unsigned int a2)
{
  int v4; // edx
  __int64 *v5; // r14
  __int64 result; // rax
  bool v7; // bl
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // ax
  __int64 v19; // rcx
  unsigned __int64 v20; // r13
  unsigned int v21; // ecx
  unsigned __int16 *v22; // r15
  __int64 v23; // r9
  unsigned __int64 v24; // r8
  int v25; // r10d
  unsigned __int8 v26; // dl
  __int64 v27; // rax
  bool v28; // bl
  int v29; // eax
  unsigned __int64 v30; // r14
  __int64 v31; // r12
  unsigned __int64 v32; // rdx
  bool v33; // bl
  int v34; // eax
  __int64 v35; // rcx
  bool v36; // bl
  int v37; // eax
  unsigned int v38; // r8d
  unsigned __int64 *v39; // rdx
  __int64 v40; // r9
  bool v41; // bl
  unsigned __int64 v42; // r8
  unsigned __int16 v43; // r9
  __int64 v44; // rdx
  unsigned __int16 v45; // cx
  unsigned __int16 v46; // r12
  unsigned __int16 v47; // si
  __int64 v48; // rax
  unsigned int v49; // r8d
  __int64 v50; // rcx
  unsigned __int16 v51; // cx
  unsigned __int16 Count; // r12
  unsigned __int16 v53; // si
  __int64 v54; // rax
  int v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v57[33]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v58; // [rsp+1C0h] [rbp+C0h]
  unsigned __int16 v59; // [rsp+1C2h] [rbp+C2h]
  int v60; // [rsp+1C4h] [rbp+C4h]
  _QWORD v61[33]; // [rsp+1C8h] [rbp+C8h] BYREF

  memset_0(&v56, 0, 0x108uLL);
  v4 = *a1;
  v5 = &v56;
  if ( *a1 == 6 )
  {
    goto LABEL_9;
  }
  switch ( v4 )
  {
    case 1:
    case 2:
      if ( HalpInterruptIpiPolicy == 4
        && (*(_DWORD *)(HalpInterruptController + 244) & 0x10) != 0
        && !HalpInterruptNoShorthand )
      {
        goto LABEL_9;
      }
      v5 = (__int64 *)*((_QWORD *)a1 + 1);
      if ( v4 != 1 )
      {
        goto LABEL_17;
      }
      v56 = 2097153LL;
      memset_0(v57, 0, 0x100uLL);
      v13 = *((unsigned __int16 *)v5 + 4);
      v14 = *v5;
      if ( (unsigned __int16)v56 <= (unsigned __int16)v13 )
      {
        if ( WORD1(v56) <= (unsigned __int16)v13 )
        {
          goto LABEL_16;
        }
        LOWORD(v56) = v13 + 1;
      }
      v57[v13] |= v14;
LABEL_16:
      v5 = &v56;
      goto LABEL_17;
    case 3:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x10) != 0 && !HalpInterruptNoShorthand )
      {
        goto LABEL_9;
      }
      WORD1(v56) = 32;
      memset_0(v57, 0, 0x100uLL);
      v51 = WORD1(v56);
      Count = WORD1(v56);
      if ( KeActiveProcessors.Count <= WORD1(v56) )
      {
        Count = KeActiveProcessors.Count;
      }
      LOWORD(v56) = Count;
      v53 = 0;
      HIDWORD(v56) = 0;
      if ( Count )
      {
        memmove(v57, &KeActiveProcessors.8, 8LL * Count);
        do
        {
          ++v53;
        }
        while ( v53 < Count );
        v51 = WORD1(v56);
      }
      if ( v53 < v51 )
      {
        do
        {
          v54 = v53++;
          v57[v54] = 0LL;
        }
        while ( v53 < WORD1(v56) );
      }
      goto LABEL_17;
    case 4:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x20) != 0 && !HalpInterruptNoShorthand )
      {
        goto LABEL_9;
      }
      WORD1(v56) = 32;
      memset_0(v57, 0, 0x100uLL);
      v45 = WORD1(v56);
      v46 = WORD1(v56);
      if ( KeActiveProcessors.Count <= WORD1(v56) )
      {
        v46 = KeActiveProcessors.Count;
      }
      LOWORD(v56) = v46;
      v47 = 0;
      HIDWORD(v56) = 0;
      if ( v46 )
      {
        memmove(v57, &KeActiveProcessors.8, 8LL * v46);
        do
        {
          ++v47;
        }
        while ( v47 < v46 );
        v45 = WORD1(v56);
      }
      if ( v47 < v45 )
      {
        do
        {
          v48 = v47++;
          v57[v48] = 0LL;
        }
        while ( v47 < WORD1(v56) );
      }
      v49 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      v50 = v49 >> 6;
      if ( (unsigned __int16)v56 > (unsigned int)v50 )
      {
        v57[v50] &= ~(1LL << (v49 & 0x3F));
      }
      goto LABEL_17;
  }
  if ( v4 != 5 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
  {
    v56 = 2097153LL;
    memset_0(v57, 0, 0x100uLL);
    v8 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
    v9 = v8 & 0x3F;
    v10 = v8 >> 6;
    if ( (unsigned __int16)v56 > (unsigned int)v10 )
    {
LABEL_13:
      v11 = &v57[v10];
      v12 = *v11;
      _bittestandset64(&v12, v9);
      *v11 = v12;
      goto LABEL_17;
    }
    if ( WORD1(v56) > (unsigned int)v10 )
    {
      LOWORD(v56) = v10 + 1;
      goto LABEL_13;
    }
LABEL_17:
    memset_0(v61, 0, 0x100uLL);
    if ( qword_140FC2068 )
    {
      if ( (__int64 (__fastcall *)(__int64, unsigned int))qword_140FC2068 == HvlSendSyntheticClusterIpi )
      {
        return HvlSendSyntheticClusterIpi((__int64)v5, a2);
      }
      return (unsigned int)guard_dispatch_icall_no_overrides(v5);
    }
    v59 = 32;
    memset_0(v61, 0, 0x100uLL);
    v15 = *(_WORD *)v5;
    v16 = v59;
    if ( (unsigned __int16)HalpInterruptPhysicalTargets < *(_WORD *)v5 )
    {
      v15 = HalpInterruptPhysicalTargets;
    }
    v58 = v15;
    v17 = v15;
    if ( v15 > v59 )
    {
      v15 = v59;
      v58 = v59;
      v17 = v59;
    }
    v18 = 0;
    if ( v17 )
    {
      do
      {
        v35 = v18++;
        v61[v35] = qword_140FC3C48[v35] & v5[v35 + 1];
        v15 = v58;
      }
      while ( v18 < v58 );
      v16 = v59;
    }
    v60 = 0;
    if ( v18 < v16 )
    {
      do
      {
        v19 = v18++;
        v61[v19] = 0LL;
      }
      while ( v18 < v59 );
      v15 = v58;
    }
    if ( HalpInterruptIpiPolicy == 3 )
    {
      v38 = 0;
      if ( v15 )
      {
        v39 = v61;
        v40 = v15;
        do
        {
          v38 += __popcnt(*v39++);
          --v40;
        }
        while ( v40 );
        if ( v38 > HalpInterruptIpiThreshold )
        {
          v41 = HalpDisableInterrupts();
          result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
          v21 = result;
          if ( v41 )
          {
            goto LABEL_10;
          }
          return v21;
        }
      }
    }
    if ( HalpInterruptClusterModeEnabled )
    {
      v20 = HalpInterruptClusterData;
      v21 = 0;
      v22 = (unsigned __int16 *)(HalpInterruptClusterData + 16);
      while ( v20 < HalpInterruptClusterDataEnd )
      {
        v23 = *v22;
        if ( *(_WORD *)v5 > (unsigned __int16)v23 )
        {
          v24 = *((_QWORD *)v22 - 1) & v5[v23 + 1];
          if ( v24 )
          {
            if ( HalpInterruptIpiPolicy != 2 )
            {
              v25 = 0;
              v26 = 0;
              do
              {
                if ( (v24 & 1) != 0 )
                {
                  if ( (_WORD)v23 || v26 )
                  {
                    if ( (unsigned __int16)v23 >= (unsigned __int16)KiActiveGroups || v26 >= 0x40u )
                    {
                      v27 = 0xFFFFFFFFLL;
                    }
                    else
                    {
                      v27 = *((unsigned int *)qword_140F23818 + 64 * v23 + v26);
                      if ( !(_DWORD)v27 )
                      {
                        v27 = 0xFFFFFFFFLL;
                      }
                    }
                  }
                  else
                  {
                    v27 = 0LL;
                  }
                  v25 |= *(_DWORD *)(HalpInterruptTargets + 24 * v27 + 12);
                }
                ++v26;
                v24 >>= 1;
              }
              while ( v24 );
            }
            v28 = HalpDisableInterrupts();
            v29 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
            v21 = v29;
            if ( v28 )
            {
              _enable();
            }
            if ( v29 < 0 )
            {
              return v21;
            }
          }
        }
        v20 += 24LL;
        v22 += 12;
      }
    }
    else
    {
      if ( HalpInterruptPhysicalModeOnly )
      {
        goto LABEL_85;
      }
      v42 = v5[1];
      v43 = 0;
      v55 = 0;
      while ( 1 )
      {
        while ( v42 )
        {
          _BitScanForward64((unsigned __int64 *)&v44, v42);
          v42 &= ~(1LL << v44);
          if ( *(_DWORD *)(HalpInterruptTargets
                         + 24LL * *((unsigned int *)qword_140F23818 + 64 * v43 + (unsigned __int8)v44)) == 5 )
          {
            v55 |= *(_DWORD *)(HalpInterruptTargets
                             + 24LL * *((unsigned int *)qword_140F23818 + 64 * v43 + (unsigned __int8)v44)
                             + 8);
          }
        }
        if ( ++v43 >= *(_WORD *)v5 )
        {
          break;
        }
        v42 = v5[v43 + 1];
      }
      if ( !v55 )
      {
LABEL_85:
        v21 = 0;
      }
      else
      {
        v36 = HalpDisableInterrupts();
        v37 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
        v21 = v37;
        if ( v36 )
        {
          _enable();
        }
        if ( v37 < 0 )
        {
          return v21;
        }
      }
    }
    v30 = v61[0];
    LOWORD(v31) = 0;
    do
    {
      while ( !v30 )
      {
        v31 = (unsigned __int16)(v31 + 1);
        if ( (unsigned int)v31 >= v58 )
        {
          return v21;
        }
        v30 = v61[v31];
      }
      _BitScanForward64(&v32, v30);
      v30 &= ~(1LL << v32);
      v33 = HalpDisableInterrupts();
      v34 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
      v21 = v34;
      if ( v33 )
      {
        _enable();
      }
    }
    while ( v34 >= 0 );
    return v21;
  }
LABEL_9:
  v7 = HalpDisableInterrupts();
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
  if ( v7 )
  {
LABEL_10:
    _enable();
  }
  return result;
}
