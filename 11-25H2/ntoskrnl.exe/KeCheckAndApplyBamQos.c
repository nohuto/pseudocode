/*
 * XREFs of KeCheckAndApplyBamQos
 * Callers:
 *     KeApplyWobBamQos
 *     KeCheckAndApplyBamQosOnCtxSwap
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiCheckForPendingQosUpdate
 *     KiQuantumEnd
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

void __fastcall KeCheckAndApplyBamQos(__int64 a1)
{
  bool v2; // al
  __int64 v3; // r8
  int v4; // r15d
  unsigned int *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  char v8; // r12
  char v9; // r13
  unsigned int *v10; // rax
  __int64 v11; // r14
  int v12; // ecx
  bool v13; // zf
  unsigned int v14; // ecx
  struct _KPRCB *v15; // rcx
  unsigned __int32 *v16; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v18; // r8
  LARGE_INTEGER v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int32 v21; // eax
  __int64 v22; // rdx
  unsigned __int32 v23; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v26; // eax
  __int64 v27; // rdx
  unsigned __int32 v28; // ett
  bool v29; // [rsp+70h] [rbp+18h]
  bool v30; // [rsp+78h] [rbp+20h]

  if ( !KeHeteroSystemQos )
  {
    return;
  }
  v2 = KeDisableInterrupts();
  v4 = *(unsigned __int8 *)(v3 + 516);
  v5 = (unsigned int *)(a1 + 236);
  v6 = *(unsigned __int8 *)(v3 + 516);
  v30 = v2;
  if ( v4 != (unsigned __int8)*(_DWORD *)(a1 + 236) )
  {
    v7 = *(_DWORD *)(a1 + 236) & 0x100;
    v8 = 1;
    v9 = 0;
    v29 = 0;
    v10 = (unsigned int *)(a1 + 236);
    if ( (_DWORD)v6 == *(_DWORD *)(a1 + 35392) )
    {
      goto LABEL_15;
    }
    v11 = *(_QWORD *)(a1 + 35256);
    if ( v11 && *(_BYTE *)(v11 + 141) )
    {
      v9 = 1;
      v29 = KeDisableInterrupts();
      KxAcquireSpinLock((PKSPIN_LOCK)(v11 + 144));
    }
    v12 = *(unsigned __int16 *)(a1 + 35400);
    if ( !_bittest(&v12, v6) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v18 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35376);
      v19 = PerformanceCounter;
      if ( PpmPerfQosHysteresis[7 * v6 + *(int *)(a1 + 35392)]
        && v18 < *(_QWORD *)(a1 + 35384)
        && !*(_BYTE *)(a1 + 35342) )
      {
        v8 = 0;
LABEL_12:
        if ( v9 )
        {
          KxReleaseSpinLock((volatile signed __int64 *)(v11 + 144));
          if ( v29 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v26 = *SchedulerAssist;
              do
              {
                v27 = v26;
                LODWORD(v27) = v26 & 0xFFDFFFFF;
                v28 = v26;
                v26 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v26 & 0xFFDFFFFF, v26);
              }
              while ( v28 != v26 );
              if ( (v26 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb, v27, SchedulerAssist);
              }
            }
            _enable();
          }
        }
        if ( !v8 )
        {
          *v5 |= 0x100u;
          v14 = *v5;
LABEL_16:
          if ( (v7 != 0) != ((v14 >> 8) & 1) )
          {
            KeUpdatePendingQosRequest(a1);
          }
          goto LABEL_18;
        }
        v10 = (unsigned int *)(a1 + 236);
LABEL_15:
        v14 = *v5 & 0xFFFFFEFF;
        *v10 = v14;
        goto LABEL_16;
      }
      v20 = 2LL * *(_QWORD *)(a1 + 35384);
      *(LARGE_INTEGER *)(a1 + 35376) = v19;
      *(_BYTE *)(a1 + 35342) = v18 >= v20;
    }
    v13 = PpmPerfVmQosSupported == 0;
    *(_DWORD *)(a1 + 35392) = v6;
    if ( v13 )
    {
      PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 35396) = v6;
      PpmHvSetVirtualProcessorQos(a1, v6);
      PpmEventVpQosChange(a1);
    }
    *(_BYTE *)v5 = v4;
    goto LABEL_12;
  }
LABEL_18:
  if ( v30 )
  {
    v15 = KeGetCurrentPrcb();
    v16 = (unsigned __int32 *)v15->SchedulerAssist;
    if ( v16 )
    {
      _m_prefetchw(v16);
      v21 = *v16;
      do
      {
        v22 = v21;
        LODWORD(v22) = v21 & 0xFFDFFFFF;
        v23 = v21;
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)v16, v21 & 0xFFDFFFFF, v21);
      }
      while ( v23 != v21 );
      if ( (v21 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v15, v22, v16);
      }
    }
    _enable();
  }
}
