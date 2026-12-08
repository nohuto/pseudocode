/*
 * XREFs of KiCheckForTimerExpiration
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwTraceKernelEvent
 *     EtwWriteEx
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetClockIntervalOneShot
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimer
 *     KiSetDpcRequestFlag
 */

void __fastcall KiCheckForTimerExpiration(struct _KPRCB *a1, unsigned int a2)
{
  $FFE6857D5D4C099F030962E81D331CBD *v2; // r14
  unsigned __int8 *p_ClockOwner; // rbx
  bool v4; // si
  struct _KPRCB *v6; // rax
  _KTIMER_TABLE *p_TimerTable; // r8
  __int64 v8; // r13
  unsigned __int64 v9; // r9
  bool v10; // r10
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r13
  __int64 v14; // rax
  unsigned __int8 CurrentIrql; // al
  int IsEnabledNoReportingNoInline; // eax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  unsigned int *LastTimerHand; // r15
  __int64 v20; // r9
  unsigned int v21; // edx
  __int64 v22; // rbx
  int v23; // r11d
  unsigned int v24; // r9d
  _ULARGE_INTEGER Time; // rcx
  unsigned int v26; // eax
  unsigned __int8 v27; // al
  bool v28; // al
  __int64 v29; // r8
  int v30; // edx
  bool v31; // r9
  bool v32; // zf
  __int16 v33; // cx
  unsigned int v34; // [rsp+48h] [rbp-39h]
  unsigned __int64 v35; // [rsp+50h] [rbp-31h]
  unsigned __int8 v36; // [rsp+50h] [rbp-31h]
  unsigned int v37; // [rsp+58h] [rbp-29h] BYREF
  int v38; // [rsp+60h] [rbp-21h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-19h]
  __int128 v40; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v41[2]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE UserData[24]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v43; // [rsp+A8h] [rbp+27h]

  v2 = &a1->14524;
  p_ClockOwner = &a1->ClockOwner;
  v39 = a2;
  v40 = 0LL;
  v4 = 0;
  if ( (a1->DpcRequestSummary & 8) != 0 )
  {
    goto LABEL_23;
  }
  if ( KiSerializeTimerExpiration )
  {
    if ( !*p_ClockOwner )
    {
      goto LABEL_23;
    }
    v6 = (struct _KPRCB *)KiProcessorBlock[0];
  }
  else
  {
    v6 = a1;
  }
  p_TimerTable = &v6->TimerTable;
  if ( v6 == (struct _KPRCB *)-16640LL )
  {
    goto LABEL_23;
  }
  v8 = KiLastPseudoHrTimerExpiration;
  v35 = v6->TimerTable.TableState.LastTimerExpiration[0];
  v9 = v35;
  v10 = v6->TimerTable.TableState.LastTimerExpiration[1] != KiLastNonHrTimerExpiration;
  if ( KiGlobalTimerResolutionRequests )
  {
    v10 = v35 != KiLastPseudoHrTimerExpiration;
  }
  if ( v10 || v35 != KiLastPseudoHrTimerExpiration )
  {
    LastTimerHand = v6->TimerTable.TableState.LastTimerHand;
    v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
    v34 = -1;
    v21 = 0;
    v22 = 0LL;
    while ( 1 )
    {
      v23 = *LastTimerHand + 255;
      if ( (unsigned int)v20 - *LastTimerHand < 0x100 )
      {
        v23 = v20;
      }
      v24 = *LastTimerHand - 1;
      while ( 1 )
      {
        Time = p_TimerTable->TimerEntries[v22][(unsigned __int8)++v24].Time;
        if ( v21 != 1 || v10 )
        {
          break;
        }
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= Time.QuadPart )
        {
          v26 = v34;
          if ( v34 >= v24 )
          {
            v26 = v24;
          }
          v34 = v26;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned int)KeNonHrTimeIncrement
                                                                       + Time.QuadPart )
          {
            v24 = v26;
            v4 = 1;
            v10 = 1;
            KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            goto LABEL_55;
          }
        }
LABEL_53:
        if ( v24 == v23 )
        {
          goto LABEL_54;
        }
      }
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < Time.QuadPart )
      {
        goto LABEL_53;
      }
      v4 = 1;
LABEL_54:
      if ( !v21 || v10 )
      {
LABEL_55:
        p_TimerTable->TableState.LastTimerHand[v21] = v24;
      }
      ++v21;
      ++LastTimerHand;
      ++v22;
      LODWORD(v20) = v23;
      if ( v21 >= 2 )
      {
        v9 = v35;
        break;
      }
    }
  }
  p_ClockOwner = &a1->ClockOwner;
  if ( !a1->ClockOwner )
  {
    goto LABEL_23;
  }
  if ( !v10
    && v9 != v8
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= (unsigned __int64)qword_140F237B0
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned __int64)(unsigned int)KeNonHrTimeIncrement + qword_140F237B0 )
  {
    KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_21;
  }
  p_ClockOwner = &a1->ClockOwner;
  if ( v4 )
  {
    goto LABEL_23;
  }
  if ( v10 )
  {
    v4 = (unsigned __int64)KiNextTimer2DueTime <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_22;
  }
  if ( v9 != v8 && (unsigned __int64)qword_140F23798 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    goto LABEL_21;
  }
  p_ClockOwner = &a1->ClockOwner;
  v11 = qword_140F23768;
  if ( qword_140F23780 < (unsigned __int64)qword_140F23768 )
  {
    v11 = qword_140F23780;
  }
  if ( v11 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
LABEL_21:
    v4 = 1;
LABEL_22:
    p_ClockOwner = &a1->ClockOwner;
  }
LABEL_23:
  if ( !*p_ClockOwner )
  {
    goto LABEL_24;
  }
  v12 = qword_140F23768;
  v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + KeMaximumIncrement;
  if ( qword_140F23780 < (unsigned __int64)qword_140F23768 )
  {
    v12 = qword_140F23780;
  }
  if ( v12 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v14 = KiClockOwnerOneShotRequest;
    if ( !KiClockOwnerOneShotRequest )
    {
      v14 = -1LL;
    }
    if ( v14 != v12 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v36 = CurrentIrql;
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      if ( v13 <= v12 )
      {
        KiResetClockIntervalOneShot();
      }
      else
      {
        KiClockOwnerOneShotRequest = v12;
        if ( KiClockTimerPerCpuTickScheduling )
        {
          IsEnabledNoReportingNoInline = Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline();
          KiSetClockTimer(
            KeGetCurrentPrcb(),
            *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart,
            v12,
            0,
            2,
            IsEnabledNoReportingNoInline == 0,
            1);
        }
        else
        {
          KiSetClockIntervalToMinimumRequested();
        }
        v17 = KeMinimumIncrement;
        if ( v12 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)(unsigned int)KeMinimumIncrement )
        {
          v17 = ((int)v12 - SharedUserData.InterruptTime.LowPart + KeMinimumIncrement - 1)
              / KeMinimumIncrement
              * KeMinimumIncrement;
        }
        v38 = 1397707336;
        v37 = v17;
        if ( PopDiagHandleRegistered && PopDiagHandle )
        {
          if ( (v18 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v18 + 96))
            && ((v27 = *(_BYTE *)(v18 + 100), v27 >= 4u) || !v27)
            && (*(_QWORD *)(v18 + 112) & 0x4000000000000004LL) != 0
            && (*(_QWORD *)(v18 + 120) & 0x4000000000000004LL) == *(_QWORD *)(v18 + 120)
            || *(_WORD *)(PopDiagHandle + 102)
            && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 0x4000000000000004LL) )
          {
            *(_QWORD *)UserData = &v37;
            *(_QWORD *)&UserData[8] = 4LL;
            v43 = 4LL;
            *(_QWORD *)&UserData[16] = &v38;
            EtwWriteEx(
              PopDiagHandle,
              &POP_ETW_EVENT_KERNEL_STRS_INTERNAL,
              0LL,
              0,
              0LL,
              0LL,
              2u,
              (PEVENT_DATA_DESCRIPTOR)UserData);
          }
        }
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
      }
      __writecr8(v36);
    }
LABEL_24:
    if ( !v4 )
    {
      goto LABEL_25;
    }
  }
  if ( (KiSetDpcRequestFlag((unsigned __int16 *)v2, 8) & 0xA9) == 0 )
  {
    if ( a1->NestingLevel )
    {
      a1->InterruptRequest = 1;
    }
    else
    {
      *(_OWORD *)&UserData[4] = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v28 = HalpDisableInterrupts();
        v30 = *(_DWORD *)(v29 + 168);
        v31 = v28;
        *(_DWORD *)(v29 + 168) = v30 | 4;
        if ( !v30 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v31 )
        {
          _enable();
        }
      }
      *(_DWORD *)UserData = 5;
      HalpInterruptSendIpi((int *)UserData, 0x2Fu);
    }
  }
LABEL_25:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x40000) != 0 && KeGetCurrentIrql() == 13 )
  {
    v32 = *p_ClockOwner == 0;
    v33 = 0;
    WORD4(v40) = 0;
    *(_QWORD *)&v40 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( !v32 )
    {
      v33 = 1;
      WORD4(v40) = 1;
    }
    if ( (v2->DpcRequestSummary & 8) != 0 )
    {
      v33 |= 8u;
      WORD4(v40) = v33;
    }
    if ( v39 <= 1 )
    {
      WORD4(v40) = v33 | 0x10;
    }
    v41[1] = 16LL;
    v41[0] = &v40;
    EtwTraceKernelEvent((char *)v41, 1u, 0x40040000u, 3919, 5245442);
  }
}
