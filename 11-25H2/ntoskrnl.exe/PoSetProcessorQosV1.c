/*
 * XREFs of PoSetProcessorQosV1
 * Callers:
 *     KeCheckAndApplyBamQosV1
 *     KiCheckForPendingQosUpdate
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmConvertTime
 *     PpmEventProcessorQosBlockState
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

__int64 __fastcall PoSetProcessorQosV1(__int64 a1, int a2, unsigned __int64 a3, char a4)
{
  int v4; // ebx
  __int64 v5; // r14
  unsigned int v6; // ebp
  char v8; // r12
  int v9; // esi
  __int64 v11; // r13
  int v12; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v14; // rcx
  LARGE_INTEGER v15; // r15
  int v16; // r12d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v23; // eax
  __int64 v24; // rdx
  unsigned __int32 v25; // ett
  bool v26; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+34h] [rbp-54h]
  unsigned __int64 v28; // [rsp+38h] [rbp-50h]
  bool v29; // [rsp+90h] [rbp+8h]
  char v30; // [rsp+98h] [rbp+10h]
  int v32; // [rsp+A8h] [rbp+20h]

  v4 = 0;
  v5 = a2;
  v29 = 0;
  v30 = 0;
  v6 = 1;
  v32 = a4 & 2;
  v8 = a4 & 1;
  v9 = 0;
  v27 = *(_DWORD *)(a1 + 35392);
  v26 = KiClockTimerPerCpuTickScheduling != 0;
  if ( a2 == v27 )
  {
    *(_DWORD *)(a1 + 35460) = 0;
    return 0LL;
  }
  v11 = *(_QWORD *)(a1 + 35256);
  if ( v11 && *(_BYTE *)(v11 + 141) )
  {
    v30 = 1;
    v29 = KeDisableInterrupts();
    KxAcquireSpinLock((PKSPIN_LOCK)(v11 + 144));
  }
  v12 = *(unsigned __int16 *)(a1 + 35400);
  if ( _bittest(&v12, v5) )
  {
    v16 = v32;
  }
  else
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = *(int *)(a1 + 35392);
    v15 = PerformanceCounter;
    v28 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35376);
    if ( PpmPerfQosHysteresis[7 * v5 + v14] && v28 < *(_QWORD *)(a1 + 35384) && !*(_BYTE *)(a1 + 35342) )
    {
      v16 = v32;
      v6 = 2;
      goto LABEL_34;
    }
    if ( !v26
      || PpmQosClassesOrderedIndexMap[v5] >= (unsigned int)PpmQosClassesOrderedIndexMap[v14] && (_DWORD)v14 != 3
      || (_DWORD)v5 == 4
      || (_DWORD)v14 == 4
      || (v17 = PpmConvertTime(a3, 1000000LL * *(unsigned int *)(a1 + 68), PopQpcFrequency),
          v18 = PpmPerfShortThreadQosGuardInterval,
          v17 >= PpmPerfShortThreadQosGuardInterval) )
    {
      v16 = v32;
    }
    else
    {
      v19 = v8 == 0;
      v16 = v32;
      if ( v19 )
      {
        if ( !v32 )
        {
          v9 = 1;
          if ( *(_BYTE *)(a1 + 35456) )
          {
            if ( v15.QuadPart - *(_QWORD *)(a1 + 35448) >= (unsigned __int64)PpmPerfShortThreadQosGuardInterval )
            {
              *(_BYTE *)(a1 + 35456) = 0;
              v9 = 9;
              *(_QWORD *)(a1 + 35448) = 0LL;
            }
          }
          else
          {
            *(_BYTE *)(a1 + 35456) = 1;
            v9 = 5;
            *(LARGE_INTEGER *)(a1 + 35448) = v15;
          }
        }
        if ( *(_BYTE *)(a1 + 35456) )
        {
          v9 |= 2u;
          if ( v15.QuadPart + v17 - *(_QWORD *)(a1 + 35448) < v18 )
          {
            v6 = 3;
            goto LABEL_34;
          }
        }
      }
      else
      {
        v9 = 16;
      }
    }
    v20 = 2LL * *(_QWORD *)(a1 + 35384);
    *(LARGE_INTEGER *)(a1 + 35376) = v15;
    *(_BYTE *)(a1 + 35342) = v28 >= v20;
  }
  v19 = PpmPerfVmQosSupported == 0;
  *(_DWORD *)(a1 + 35392) = v5;
  if ( v19 )
  {
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
  }
  else
  {
    *(_DWORD *)(a1 + 35396) = v5;
    PpmHvSetVirtualProcessorQos(a1, v5);
    PpmEventVpQosChange(a1);
  }
  *(_BYTE *)(a1 + 236) = v5;
LABEL_34:
  *(_DWORD *)(a1 + 35460) = v6;
  if ( *(_BYTE *)(a1 + 35456) && v6 == 1 )
  {
    *(_BYTE *)(a1 + 35456) = 0;
    v9 |= 8u;
    *(_QWORD *)(a1 + 35448) = 0LL;
  }
  if ( v30 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(v11 + 144));
    if ( v29 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v23 = *SchedulerAssist;
        do
        {
          v24 = v23;
          LODWORD(v24) = v23 & 0xFFDFFFFF;
          v25 = v23;
          v23 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v23 & 0xFFDFFFFF, v23);
        }
        while ( v25 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v24, SchedulerAssist);
        }
      }
      _enable();
    }
  }
  if ( !v16 )
  {
    if ( v6 - 2 > 1 && !v9 )
    {
      return v6;
    }
    if ( v6 == 2 )
    {
      v4 = 1;
    }
    else if ( v6 == 3 )
    {
      v4 = 2;
    }
    goto LABEL_54;
  }
  LOBYTE(v9) = v9 | 0x20;
  if ( v6 == 1 )
  {
LABEL_54:
    PpmEventProcessorQosBlockState(a1, v27, v5, v4, v9);
  }
  return v6;
}
