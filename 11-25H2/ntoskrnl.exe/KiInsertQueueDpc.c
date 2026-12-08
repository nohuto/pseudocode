/*
 * XREFs of KiInsertQueueDpc
 * Callers:
 *     KeInsertQueueDpc
 *     KeUpdatePendingQosRequest
 *     KiTimerWaitTest
 * Callees:
 *     EtwTraceDpcEnqueueEvent
 *     EtwTraceXSchedulerPriorityKickSend
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KeBugCheckEx
 *     KiAcquireSpinLockInstrumented
 *     KiCpuPartitionCheckDpcEnqueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSetDpcRequestFlag
 *     KxWaitForSpinLockAndAcquire
 *     RtlBackoff
 */

__int64 __fastcall KiInsertQueueDpc(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned __int8 a5)
{
  ULONG_PTR v5; // rsi
  bool v8; // dl
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rsi
  signed __int64 IsrDpcStats; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // r11d
  __int64 v20; // r10
  unsigned __int64 v21; // r8
  _QWORD *v22; // r9
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rcx
  char v25; // al
  __int16 v26; // r9
  __int16 v27; // r10
  signed __int16 v28; // dx
  __int16 v29; // r9
  bool v30; // al
  __int64 v31; // r8
  int v32; // edx
  bool v33; // r9
  int *v34; // rax
  struct _KPRCB *v35; // rax
  __int64 v36; // rax
  int v37; // edx
  int v38; // eax
  bool v39; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v41; // rsi
  unsigned __int8 v42; // [rsp+40h] [rbp-A8h]
  int v43; // [rsp+44h] [rbp-A4h]
  int v44; // [rsp+48h] [rbp-A0h]
  int v45; // [rsp+4Ch] [rbp-9Ch]
  unsigned int v46; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v47; // [rsp+58h] [rbp-90h]
  _BYTE v48[20]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v49; // [rsp+78h] [rbp-70h]
  unsigned __int64 v50; // [rsp+80h] [rbp-68h]
  unsigned __int64 v51; // [rsp+88h] [rbp-60h]
  unsigned __int64 v52; // [rsp+90h] [rbp-58h]
  unsigned __int64 v53; // [rsp+98h] [rbp-50h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-48h]
  __int64 retaddr; // [rsp+E8h] [rbp+0h]
  bool v56; // [rsp+F0h] [rbp+8h]

  v5 = *(unsigned __int16 *)(BugCheckParameter2 + 2);
  v45 = 0;
  v43 = 0;
  v47 = 0LL;
  v42 = 0;
  v8 = 0;
  v44 = DWORD1(PerfGlobalGroupMask[0]) & 0x40000;
  v56 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    v8 = 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (unsigned __int16)v5 < 0x800u )
  {
    LODWORD(v11) = CurrentPrcb->Number;
    v12 = (__int64)CurrentPrcb;
    v8 = (_WORD)v5 != (unsigned __int16)v11;
    v56 = (_WORD)v5 != (unsigned __int16)v11;
  }
  else
  {
    v11 = (unsigned int)(v5 - 2048);
    v12 = *((_QWORD *)&KiProcessorBlock + v11);
    if ( !v12 )
    {
      KeBugCheckEx(0xC7u, 3uLL, BugCheckParameter2, v5, (unsigned int)KeNumberProcessors_0);
    }
  }
  if ( (*(_QWORD *)(v12 + 200) & *(_QWORD *)(BugCheckParameter2 + 16)) == 0LL )
  {
    _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 16), *(unsigned __int8 *)(v12 + 209));
  }
  if ( *(_BYTE *)BugCheckParameter2 == 26 && *(_BYTE *)(v12 + 14520) )
  {
    v13 = v12 + 14448;
  }
  else
  {
    v13 = v12 + 14400;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v13 + 16));
LABEL_14:
    v8 = v56;
    goto LABEL_15;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 16), 0LL) )
  {
    KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)(v13 + 16));
    goto LABEL_14;
  }
LABEL_15:
  IsrDpcStats = (signed __int64)CurrentPrcb->IsrDpcStats;
  if ( (_DWORD)v11 != CurrentPrcb->Number )
  {
    IsrDpcStats = 1LL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 56), IsrDpcStats, 0LL) )
  {
    v43 = *(_DWORD *)(v13 + 24);
    *(_DWORD *)(v13 + 24) = v43 + 1;
    ++*(_DWORD *)(v13 + 28);
    *(_QWORD *)(BugCheckParameter2 + 40) = a2;
    *(_QWORD *)(BugCheckParameter2 + 48) = a3;
    if ( v44 )
    {
      v43 = *(_DWORD *)(v13 + 24);
      v45 = *(_DWORD *)(v13 + 28);
    }
    v16 = (_QWORD *)(BugCheckParameter2 + 8);
    v42 = 1;
    if ( *(_BYTE *)(BugCheckParameter2 + 1) == 2 )
    {
      v36 = *(_QWORD *)v13;
      if ( !*(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v16;
      }
      *v16 = v36;
      *(_QWORD *)v13 = v16;
    }
    else
    {
      *v16 = 0LL;
      **(_QWORD **)(v13 + 8) = v16;
      *(_QWORD *)(v13 + 8) = v16;
    }
    if ( v8 )
    {
      *(_WORD *)(BugCheckParameter2 + 2) = v11;
    }
    v17 = *(_QWORD *)(v12 + 36536);
    if ( v17 && v13 == v12 + 14400 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
    }
    else if ( v13 != v12 + 14400 )
    {
      goto LABEL_18;
    }
    v18 = *(_QWORD *)(v12 + 14352);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 4) >> 5;
      v20 = -1LL << (*(_BYTE *)(v18 + 4) & 0x1F);
      v21 = *(_QWORD *)(BugCheckParameter2 + 24) & v20;
      v53 = HIBYTE(v21);
      v52 = HIWORD(v21);
      v51 = v21 >> 40;
      v50 = HIDWORD(v21);
      v49 = v21 >> 24;
      if ( v19 )
      {
        v54 = v21;
        v22 = (_QWORD *)(*(_QWORD *)(v18 + 8)
                       + 8LL
                       * (((_DWORD)v53
                         + 37
                         * ((unsigned __int8)v52
                          + 37
                          * ((unsigned __int8)v51
                           + 37
                           * ((unsigned __int8)v50
                            + 37
                            * ((unsigned __int8)v49
                             + 37 * (BYTE2(v21) + 37 * (BYTE1(v21) + 37 * ((unsigned __int8)v21 + 11623883)))))))) & (unsigned int)(v19 - 1)));
        while ( 1 )
        {
          v23 = (_QWORD *)*v22;
          v22 = v23;
          if ( ((unsigned __int8)v23 & 1) != 0 )
          {
            break;
          }
          if ( v21 == (v20 & v23[1]) )
          {
            v24 = v23[2];
            v47 = v24;
            if ( v24 > (unsigned int)KiLongDpcRuntimeThresholdCycles )
            {
              *(_DWORD *)(v13 + 40) = 1;
              v47 = v24;
            }
            break;
          }
        }
      }
    }
  }
LABEL_18:
  if ( a4 )
  {
    _InterlockedAnd(a4, ~((a5 << 24) | 0x80));
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 16), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v13 + 16), retaddr);
  }
  if ( !v42 )
  {
    goto LABEL_23;
  }
  if ( v44 )
  {
    EtwTraceDpcEnqueueEvent(
      0x7E35C6C7F3DD7277LL
    * (KiWaitNever ^ __ROR8__(
                       *(_QWORD *)(BugCheckParameter2 + 24) ^ _byteswap_uint64(KiWaitAlways ^ BugCheckParameter2),
                       KiWaitNever)),
      *(void **)(BugCheckParameter2 + 24),
      v43,
      v45,
      v11,
      *(_BYTE *)(BugCheckParameter2 + 1),
      v47);
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
  {
    KiCpuPartitionCheckDpcEnqueue(BugCheckParameter2, (__int64)CurrentPrcb, v12);
  }
  if ( v13 != v12 + 14448 )
  {
    if ( *(_DWORD *)(v13 + 24) < *(_DWORD *)(v12 + 14504) )
    {
      v25 = *(_BYTE *)(BugCheckParameter2 + 1);
      if ( CurrentPrcb == (struct _KPRCB *)v12 )
      {
        if ( !v25 && *(_DWORD *)(v12 + 14508) >= *(_DWORD *)(v12 + 14512) )
        {
          goto LABEL_72;
        }
      }
      else if ( v25 != 3 && v25 != 2 )
      {
LABEL_72:
        if ( (KiSetDpcRequestFlag((unsigned __int16 *)(v12 + 14524), 16) & 0xAF) != 0
          || (*(_QWORD *)(*(_QWORD *)(v12 + 192) + 64LL) & *(_QWORD *)(v12 + 200)) == 0LL )
        {
          goto LABEL_23;
        }
      }
    }
    v26 = 2;
    goto LABEL_52;
  }
  if ( (KiSetDpcRequestFlag((unsigned __int16 *)(v12 + 14526), 2) & 0xAF) != 0 )
  {
    goto LABEL_23;
  }
  v26 = 4;
LABEL_52:
  v27 = 175;
  if ( (struct _KPRCB *)v12 == CurrentPrcb )
  {
    v27 = 169;
    v26 |= 0x20u;
  }
  v46 = 0;
  _m_prefetchw((const void *)(v12 + 14524));
  v28 = *(_WORD *)(v12 + 14524);
  if ( v28 != _InterlockedCompareExchange16((volatile signed __int16 *)(v12 + 14524), v26 | v28, v28) )
  {
    do
    {
      RtlBackoff(&v46);
      _m_prefetchw((const void *)(v12 + 14524));
      v28 = *(_WORD *)(v12 + 14524);
    }
    while ( v28 != _InterlockedCompareExchange16((volatile signed __int16 *)(v12 + 14524), v29 | v28, v28) );
  }
  if ( ((unsigned __int16)v28 & (unsigned __int16)v27) == 0 )
  {
    if ( (struct _KPRCB *)v12 == CurrentPrcb )
    {
      if ( CurrentPrcb->NestingLevel )
      {
        CurrentPrcb->InterruptRequest = 1;
        goto LABEL_23;
      }
      *(_OWORD *)&v48[4] = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v30 = HalpDisableInterrupts();
        v32 = *(_DWORD *)(v31 + 168);
        v33 = v30;
        *(_DWORD *)(v31 + 168) = v32 | 4;
        if ( !v32 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v33 )
        {
          _enable();
        }
      }
      *(_DWORD *)v48 = 5;
    }
    else
    {
      if ( *(_QWORD *)(v12 + 8) == *(_QWORD *)(v12 + 24) && !*(_BYTE *)(v12 + 7) )
      {
        goto LABEL_23;
      }
      v34 = *(int **)(v12 + 36536);
      if ( v34 )
      {
        if ( CurrentPrcb->SchedulerAssist )
        {
          v37 = *v34;
          v38 = *v34 & 0x40000;
          if ( (v37 & 0x100000) != 0 || v38 && (unsigned __int8)v37 < KiVpThreadSystemWorkPriority )
          {
            v39 = HvlpVirtualProcessorsIdentityMapped == 0;
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            SchedulerAssist[3] = 2;
            v41 = *(unsigned int *)(v12 + 36);
            if ( v39 )
            {
              LODWORD(v41) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v41] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v41] << 6);
            }
            SchedulerAssist[2] = v41;
            if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
            {
              EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v12 + 36), 2);
            }
            __writemsr(0x400000C2u, (unsigned int)v41);
          }
        }
      }
      v35 = KeGetCurrentPrcb();
      *(_QWORD *)v48 = 6LL;
      *(_DWORD *)&v48[8] = v11;
      ++v35->SynchCounters.IpiSendSoftwareInterruptCount;
      *(_QWORD *)&v48[12] = 0LL;
    }
    HalpInterruptSendIpi(v48, 0x2Fu);
  }
LABEL_23:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v42;
}
