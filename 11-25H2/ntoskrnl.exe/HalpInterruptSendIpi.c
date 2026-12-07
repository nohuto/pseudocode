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

__int64 __fastcall HalpInterruptSendIpi(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r15d
  int v4; // edx
  __int64 *v5; // r14
  __int64 result; // rax
  __int64 v7; // rcx
  bool v8; // bl
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  _DWORD *v21; // r13
  unsigned int v22; // ecx
  unsigned __int16 *v23; // r15
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  int v26; // r10d
  unsigned __int8 v27; // dl
  __int64 v28; // rax
  bool v29; // bl
  int v30; // eax
  unsigned __int64 v31; // r14
  __int64 v32; // r12
  unsigned __int64 v33; // rdx
  __int64 v34; // rdx
  bool v35; // bl
  int v36; // eax
  __int64 v37; // rcx
  bool v38; // bl
  int v39; // eax
  unsigned int v40; // r8d
  unsigned __int64 *v41; // rdx
  __int64 v42; // r9
  bool v43; // bl
  unsigned __int64 v44; // r8
  unsigned __int16 v45; // r9
  __int64 v46; // rdx
  unsigned __int16 v47; // cx
  unsigned __int16 v48; // r12
  unsigned __int16 v49; // si
  __int64 v50; // rax
  unsigned int v51; // r8d
  __int64 v52; // rcx
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // r12
  unsigned __int16 v55; // si
  __int64 v56; // rax
  __int128 v57; // [rsp+38h] [rbp-C8h] BYREF
  int v58; // [rsp+48h] [rbp-B8h]
  _DWORD v59[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v60; // [rsp+58h] [rbp-A8h] BYREF
  int v61; // [rsp+5Ch] [rbp-A4h]
  int v62; // [rsp+60h] [rbp-A0h] BYREF
  int v63; // [rsp+64h] [rbp-9Ch]
  __int128 v64; // [rsp+68h] [rbp-98h] BYREF
  int v65; // [rsp+78h] [rbp-88h]
  _DWORD v66[2]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v67[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v68[2]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v69[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v70[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v72[33]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v73; // [rsp+1C0h] [rbp+C0h]
  unsigned __int16 v74; // [rsp+1C2h] [rbp+C2h]
  int v75; // [rsp+1C4h] [rbp+C4h]
  _QWORD v76[33]; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = a2;
  v59[0] = a2;
  memset_0(&v71, 0, 0x108uLL);
  v4 = *a1;
  v5 = &v71;
  v65 = 0;
  v64 = 0LL;
  switch ( v4 )
  {
    case 6:
      v7 = (unsigned int)a1[2];
      LODWORD(v64) = 4;
      DWORD2(v64) = *(_DWORD *)(HalpInterruptLocalIds + 4 * v7);
      break;
    case 1:
    case 2:
      if ( HalpInterruptIpiPolicy == 4
        && (*(_DWORD *)(HalpInterruptController + 244) & 0x10) != 0
        && !HalpInterruptNoShorthand )
      {
        LODWORD(v64) = 1;
        break;
      }
      v5 = (__int64 *)*((_QWORD *)a1 + 1);
      if ( v4 != 1 )
      {
        goto LABEL_18;
      }
      v71 = 2097153LL;
      memset_0(v72, 0, 0x100uLL);
      v14 = *((unsigned __int16 *)v5 + 4);
      v15 = *v5;
      if ( (unsigned __int16)v71 <= (unsigned __int16)v14 )
      {
        if ( WORD1(v71) <= (unsigned __int16)v14 )
        {
          goto LABEL_17;
        }
        LOWORD(v71) = v14 + 1;
      }
      v72[v14] |= v15;
LABEL_17:
      v5 = &v71;
      goto LABEL_18;
    case 3:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x10) == 0 || HalpInterruptNoShorthand )
      {
        WORD1(v71) = 32;
        memset_0(v72, 0, 0x100uLL);
        v53 = WORD1(v71);
        v54 = WORD1(v71);
        if ( (unsigned __int16)KeActiveProcessors <= WORD1(v71) )
        {
          v54 = KeActiveProcessors;
        }
        LOWORD(v71) = v54;
        v55 = 0;
        HIDWORD(v71) = 0;
        if ( v54 )
        {
          memmove(v72, &KeActiveProcessors + 2, 8LL * v54);
          do
          {
            ++v55;
          }
          while ( v55 < v54 );
          v53 = WORD1(v71);
        }
        if ( v55 < v53 )
        {
          do
          {
            v56 = v55++;
            v72[v56] = 0LL;
          }
          while ( v55 < WORD1(v71) );
        }
        goto LABEL_18;
      }
      LODWORD(v64) = 1;
      break;
    case 4:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x20) == 0 || HalpInterruptNoShorthand )
      {
        WORD1(v71) = 32;
        memset_0(v72, 0, 0x100uLL);
        v47 = WORD1(v71);
        v48 = WORD1(v71);
        if ( (unsigned __int16)KeActiveProcessors <= WORD1(v71) )
        {
          v48 = KeActiveProcessors;
        }
        LOWORD(v71) = v48;
        v49 = 0;
        HIDWORD(v71) = 0;
        if ( v48 )
        {
          memmove(v72, &KeActiveProcessors + 2, 8LL * v48);
          do
          {
            ++v49;
          }
          while ( v49 < v48 );
          v47 = WORD1(v71);
        }
        if ( v49 < v47 )
        {
          do
          {
            v50 = v49++;
            v72[v50] = 0LL;
          }
          while ( v49 < WORD1(v71) );
        }
        v51 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
        v52 = v51 >> 6;
        if ( (unsigned __int16)v71 > (unsigned int)v52 )
        {
          v72[v52] &= ~(1LL << (v51 & 0x3F));
        }
        goto LABEL_18;
      }
      LODWORD(v64) = 2;
      break;
    case 5:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
      {
        LODWORD(v64) = 3;
        break;
      }
      v71 = 2097153LL;
      memset_0(v72, 0, 0x100uLL);
      v9 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      v10 = v9 & 0x3F;
      v11 = v9 >> 6;
      if ( (unsigned __int16)v71 > (unsigned int)v11 )
      {
        goto LABEL_14;
      }
      if ( WORD1(v71) > (unsigned int)v11 )
      {
        LOWORD(v71) = v11 + 1;
LABEL_14:
        v12 = &v72[v11];
        v13 = *v12;
        _bittestandset64(&v13, v10);
        *v12 = v13;
      }
LABEL_18:
      memset_0(v76, 0, 0x100uLL);
      v58 = 0;
      v57 = 0LL;
      if ( qword_140FC20C8 )
      {
        if ( (__int64 (__fastcall *)(__int64, unsigned int))qword_140FC20C8 == HvlSendSyntheticClusterIpi )
        {
          return HvlSendSyntheticClusterIpi((__int64)v5, v2);
        }
        return (unsigned int)guard_dispatch_icall_no_overrides((__int64)v5, v2);
      }
      v74 = 32;
      memset_0(v76, 0, 0x100uLL);
      v16 = *(_WORD *)v5;
      v17 = v74;
      if ( (unsigned __int16)HalpInterruptPhysicalTargets < *(_WORD *)v5 )
      {
        v16 = HalpInterruptPhysicalTargets;
      }
      v73 = v16;
      v18 = v16;
      if ( v16 > v74 )
      {
        v16 = v74;
        v73 = v74;
        v18 = v74;
      }
      v19 = 0;
      if ( v18 )
      {
        do
        {
          v37 = v19++;
          v76[v37] = qword_140FC3CA8[v37] & v5[v37 + 1];
          v16 = v73;
        }
        while ( v19 < v73 );
        v17 = v74;
      }
      v75 = 0;
      if ( v19 < v17 )
      {
        do
        {
          v20 = v19++;
          v76[v20] = 0LL;
        }
        while ( v19 < v74 );
        v16 = v73;
      }
      if ( HalpInterruptIpiPolicy == 3 )
      {
        v40 = 0;
        if ( v16 )
        {
          v41 = v76;
          v42 = v16;
          do
          {
            v40 += __popcnt(*v41++);
            --v42;
          }
          while ( v42 );
          if ( v40 > HalpInterruptIpiThreshold )
          {
            LODWORD(v57) = 1;
            v66[0] = -1;
            v66[1] = 1;
            v67[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v67[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v43 = HalpDisableInterrupts();
            result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), v67, &v57, v2, v66);
            v22 = result;
            if ( v43 )
            {
              goto LABEL_11;
            }
            return v22;
          }
        }
      }
      if ( HalpInterruptClusterModeEnabled )
      {
        v21 = (_DWORD *)HalpInterruptClusterData;
        v22 = 0;
        v23 = (unsigned __int16 *)(HalpInterruptClusterData + 16);
        while ( (unsigned __int64)v21 < HalpInterruptClusterDataEnd )
        {
          v24 = *v23;
          if ( *(_WORD *)v5 > (unsigned __int16)v24 )
          {
            v25 = *((_QWORD *)v23 - 1) & v5[v24 + 1];
            if ( v25 )
            {
              DWORD2(v57) = *v21;
              LODWORD(v57) = 6;
              if ( HalpInterruptIpiPolicy == 2 )
              {
                HIDWORD(v57) = -1;
              }
              else
              {
                v26 = 0;
                HIDWORD(v57) = 0;
                v27 = 0;
                do
                {
                  if ( (v25 & 1) != 0 )
                  {
                    if ( (_WORD)v24 || v27 )
                    {
                      if ( (unsigned __int16)v24 >= (unsigned __int16)KiActiveGroups || v27 >= 0x40u )
                      {
                        v28 = 0xFFFFFFFFLL;
                      }
                      else
                      {
                        v28 = *((unsigned int *)qword_140F23608 + 64 * v24 + v27);
                        if ( !(_DWORD)v28 )
                        {
                          v28 = 0xFFFFFFFFLL;
                        }
                      }
                    }
                    else
                    {
                      v28 = 0LL;
                    }
                    v26 |= *(_DWORD *)(HalpInterruptTargets + 24 * v28 + 12);
                    HIDWORD(v57) = v26;
                  }
                  ++v27;
                  v25 >>= 1;
                }
                while ( v25 );
              }
              v69[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
              v69[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
              v68[0] = -1;
              v68[1] = 1;
              v29 = HalpDisableInterrupts();
              v30 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), v69, &v57, v59[0], v68);
              v22 = v30;
              if ( v29 )
              {
                _enable();
              }
              if ( v30 < 0 )
              {
                return v22;
              }
            }
          }
          v21 += 6;
          v23 += 12;
        }
        v2 = v59[0];
      }
      else
      {
        if ( HalpInterruptPhysicalModeOnly )
        {
          goto LABEL_87;
        }
        v44 = v5[1];
        v45 = 0;
        LODWORD(v57) = 5;
        DWORD2(v57) = 0;
        while ( 1 )
        {
          while ( v44 )
          {
            _BitScanForward64((unsigned __int64 *)&v46, v44);
            v44 &= ~(1LL << v46);
            if ( *(_DWORD *)(HalpInterruptTargets
                           + 24LL * *((unsigned int *)qword_140F23608 + 64 * v45 + (unsigned __int8)v46)) == 5 )
            {
              DWORD2(v57) |= *(_DWORD *)(HalpInterruptTargets
                                       + 24LL * *((unsigned int *)qword_140F23608 + 64 * v45 + (unsigned __int8)v46)
                                       + 8);
            }
          }
          if ( ++v45 >= *(_WORD *)v5 )
          {
            break;
          }
          v44 = v5[v45 + 1];
        }
        if ( !DWORD2(v57) )
        {
LABEL_87:
          v22 = 0;
        }
        else
        {
          v59[0] = -1;
          v59[1] = 1;
          v70[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
          v70[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
          v38 = HalpDisableInterrupts();
          v39 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), v70, &v57, v2, v59);
          v22 = v39;
          if ( v38 )
          {
            _enable();
          }
          if ( v39 < 0 )
          {
            return v22;
          }
        }
      }
      v31 = v76[0];
      LOWORD(v32) = 0;
      do
      {
        while ( !v31 )
        {
          v32 = (unsigned __int16)(v32 + 1);
          if ( (unsigned int)v32 >= v73 )
          {
            return v22;
          }
          v31 = v76[v32];
        }
        _BitScanForward64(&v33, v31);
        v31 &= ~(1LL << v33);
        v34 = *((unsigned int *)qword_140F23608 + 64 * (unsigned __int16)v32 + (unsigned __int8)v33);
        LODWORD(v57) = 4;
        DWORD2(v57) = *(_DWORD *)(HalpInterruptTargets + 24 * v34 + 8);
        v63 = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v62 = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v60 = -1;
        v61 = 1;
        v35 = HalpDisableInterrupts();
        v36 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v62, &v57, v2, &v60);
        v22 = v36;
        if ( v35 )
        {
          _enable();
        }
      }
      while ( v36 >= 0 );
      return v22;
    default:
      return 3221225485LL;
  }
  v62 = -1;
  v63 = 1;
  v61 = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v60 = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v8 = HalpDisableInterrupts();
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v60, &v64, v2, &v62);
  if ( v8 )
  {
LABEL_11:
    _enable();
  }
  return result;
}
