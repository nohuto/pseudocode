/*
 * XREFs of KiAbThreadRemoveBoostsSlow
 * Callers:
 *     KeAbPreAcquire
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbCrossThreadRelease
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbThreadRemoveBoosts
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     EtwTraceAutoBoostClearFloor
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall KiAbThreadRemoveBoostsSlow(struct _KTHREAD *a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v6; // rbp
  unsigned int v8; // esi
  char v9; // bp
  __int64 *v10; // r14
  unsigned __int8 CurrentIrql; // cl
  bool i; // zf
  int v13; // eax
  unsigned int v14; // r15d
  int v15; // r12d
  unsigned __int8 v16; // al
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  bool v19; // cc
  int v20; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  struct _KPRCB *CurrentPrcb; // r15
  __int64 *v24; // rsi
  unsigned __int8 v25; // al
  unsigned int v26; // edx
  unsigned __int8 v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h] BYREF

  if ( a3 )
  {
    v6 = a2;
    if ( (a3 & 0x40000000) != 0 )
    {
      _InterlockedDecrement(&a1->AbCompletedIoBoostCount);
      PsBoostThreadIoEx((__int64)a1, 1, 0, 0LL);
    }
    if ( a3 < 0 )
    {
      _InterlockedDecrement(&a1->AbCompletedIoQoSBoostCount);
      PsBoostThreadIoQoS((__int64)a1, 1);
    }
    v8 = a3 & 0x3FFFFFFF;
    if ( (a3 & 0x3FFFFFFF) != 0 )
    {
      v9 = 0;
      v28 = 0LL;
      v27 = -1;
      if ( a4 )
      {
        v10 = a4;
      }
      else
      {
        v10 = &v28;
        CurrentIrql = KeGetCurrentIrql();
        v27 = CurrentIrql;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
      for ( i = !_BitScanForward((unsigned int *)&v13, v8); !i; i = !_BitScanForward((unsigned int *)&v13, v8) )
      {
        v14 = 0;
        v15 = (char)v13 + 1;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v14 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v14);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( a1->ThreadLock );
        }
        v16 = a1->PriorityFloorCounts[v15];
        if ( !v16 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)a1, v15, 2uLL, 0LL);
        }
        v25 = v16 - 1;
        a1->PriorityFloorCounts[v15] = v25;
        if ( !v25 )
        {
          v26 = a1->PriorityFloorSummary ^ (1 << v15);
          a1->PriorityFloorSummary = v26;
          if ( v26 < 1 << v15 && a1->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              BasePriority = a1->BasePriority;
              if ( BasePriority < 16 )
              {
                v19 = BasePriority + (a1->PriorityDecrement & 0xF) <= a1->BasePriority;
                v20 = BasePriority + (a1->PriorityDecrement & 0xF);
                DecayBoost = 0;
                if ( v19 )
                {
                  v20 = a1->BasePriority;
                }
                if ( a1->DecayBoost > 0 )
                {
                  DecayBoost = a1->DecayBoost;
                }
                BasePriority = DecayBoost + v20;
                if ( BasePriority >= 16 )
                {
                  BasePriority = 15;
                }
                PriorityDecrement = (unsigned __int16)a1->PriorityDecrement;
                if ( (unsigned __int8)(PriorityDecrement >> 4) > BasePriority )
                {
                  BasePriority = (unsigned __int8)(PriorityDecrement >> 4);
                }
              }
              PriorityFloorSummary = a1->PriorityFloorSummary;
              if ( PriorityFloorSummary )
              {
                _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
                if ( BasePriority < PriorityFloorSummary )
                {
                  BasePriority = PriorityFloorSummary;
                }
              }
            }
            else
            {
              BasePriority = KiComputeThreadPriorityNonStacking(a1, 0);
            }
            if ( BasePriority < a1->Priority )
            {
              KiSetPriorityThread((__int64)a1, v10, BasePriority);
            }
          }
        }
        a1->ThreadLock = 0LL;
        v8 &= v8 - 1;
      }
      if ( !a4 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v24 = (__int64 *)*v10;
        if ( *v10 )
        {
          *v10 = *v24;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v24 - 27), (struct _SINGLE_LIST_ENTRY *)v10, 0LL);
            v24 = (__int64 *)*v10;
            ++v9;
            if ( *v10 )
            {
              *v10 = *v24;
            }
            if ( (v9 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v24 );
        }
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        KiCheckForThreadDispatch(CurrentPrcb, v27);
      }
      v6 = a2;
    }
    if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
    {
      EtwTraceAutoBoostClearFloor((__int64)a1, v6, a3);
    }
  }
}
