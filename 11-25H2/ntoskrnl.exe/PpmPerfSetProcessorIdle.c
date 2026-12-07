/*
 * XREFs of PpmPerfSetProcessorIdle
 * Callers:
 *     PoIdle
 * Callees:
 *     Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmPerfArbitratorApplyProcessorState
 */

char __fastcall PpmPerfSetProcessorIdle(__int64 a1, char *a2)
{
  char v2; // r13
  char v3; // r12
  char v4; // bp
  bool v5; // r15
  __int64 v6; // rdi
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( PpmPerfQosEnabled && PpmPerfQosManageIdleProcessors && *(_DWORD *)(a1 + 35392) != 5 )
  {
    v6 = *(_QWORD *)(a1 + 35256);
    if ( v6 && *(_BYTE *)(v6 + 141) )
    {
      v4 = 1;
      v5 = KeDisableInterrupts();
      KxAcquireSpinLock((PKSPIN_LOCK)(v6 + 144));
    }
    if ( (*(_BYTE *)(a1 + 35400) & 0x20) == 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v10 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35376);
      v11 = *(_QWORD *)(a1 + 35384);
      if ( v10 < v11 && !*(_BYTE *)(a1 + 35342) )
      {
        v2 = 1;
        if ( (*(_DWORD *)(a1 + 236) & 0x100) == 0 )
        {
          v3 = 1;
          if ( (unsigned int)Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline(
                               v10,
                               PerformanceCounter.QuadPart) )
          {
            *(_DWORD *)(a1 + 35460) = 2;
          }
          *(_DWORD *)(a1 + 236) |= 0x100u;
          goto LABEL_18;
        }
        goto LABEL_19;
      }
      *(LARGE_INTEGER *)(a1 + 35376) = PerformanceCounter;
      *(_BYTE *)(a1 + 35342) = v10 >= 2 * v11;
    }
    *(_DWORD *)(a1 + 35392) = 5;
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    *(_BYTE *)(a1 + 236) = 5;
  }
  v12 = *(_DWORD *)(a1 + 236);
  if ( (v12 & 0x100) != 0 )
  {
    *(_DWORD *)(a1 + 236) = v12 & 0xFFFFFEFF;
LABEL_18:
    KeUpdatePendingQosRequest(a1);
  }
LABEL_19:
  if ( v4 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(v6 + 144));
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v15 = *SchedulerAssist;
        do
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
        }
        while ( v16 != v15 );
        if ( (v15 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  if ( a2 )
  {
    *a2 = v2;
  }
  return v3;
}
