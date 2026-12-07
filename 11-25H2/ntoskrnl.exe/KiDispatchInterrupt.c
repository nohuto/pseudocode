/*
 * XREFs of KiDispatchInterrupt
 * Callers:
 *     KiDpcInterrupt
 *     KiDpcInterruptBypass
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeIsUserVaAccessAllowed
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferGroupSchedulingPreemption
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     KiSwapStacksAndRetireDpcList
 */

void __fastcall KiDispatchInterrupt(char a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int64 v3; // rax
  __int64 CurrentPrcb; // rbx
  __int64 v5; // rsi
  struct _KPRCB *v6; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  bool IsUserVaAccessAllowed; // bl
  unsigned int v16; // r8d
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett
  unsigned __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = *(_WORD *)(a2 + 368);
    v3 = *(_QWORD *)(a2 + 360);
    if ( v2 == 51 )
    {
      if ( v3 > qword_140FC84C8 && v3 <= qword_140FC84B8 )
      {
        *(_QWORD *)(a2 + 360) = qword_140FC84C8;
      }
    }
    else if ( v2 == 16
           && v3 > (unsigned __int64)&ExpInterlockedPopEntrySListResume
           && v3 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a2 + 48) |= 0x10000uLL;
    }
  }
  _disable();
  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  v5 = *(_QWORD *)(CurrentPrcb + 8);
  *(_BYTE *)(v5 + 390) = a1;
  if ( (*(_BYTE *)(CurrentPrcb + 14524) & 0xBF) != 0 )
  {
    KiSwapStacksAndRetireDpcList((struct _KPRCB *)CurrentPrcb, *(_QWORD *)(CurrentPrcb + 14496));
  }
  v6 = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)v6->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v17 = *SchedulerAssist;
    do
    {
      a2 = v17;
      LODWORD(a2) = v17 & 0xFFDFFFFF;
      v18 = v17;
      v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
    }
    while ( v18 != v17 );
    if ( (v17 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v6);
    }
  }
  _enable();
  if ( *(_BYTE *)(CurrentPrcb + 14521) )
  {
    *(_BYTE *)(CurrentPrcb + 14521) = 0;
    KiQuantumEnd((__int64)v6, a2, (__int64)SchedulerAssist);
  }
  else if ( *(_QWORD *)(CurrentPrcb + 16)
         && ((*(_BYTE *)(v5 + 2) & 4) == 0 || !KiDeferGroupSchedulingPreemption(v5, CurrentPrcb)) )
  {
    KiCaptureTotalCyclesCurrentThread((struct _KPRCB *)CurrentPrcb, v5, (__int64)SchedulerAssist);
    KiRcuCheckQuiescent(CurrentPrcb, v8, v9, v10);
    KiAbProcessPreContextSwitch((_QWORD *)v5, 0);
    v19 = CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentPrcb + 48), 0LL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(CurrentPrcb + 48) );
    }
    v12 = *(_QWORD *)(CurrentPrcb + 16);
    *(_QWORD *)(CurrentPrcb + 16) = 0LL;
    *(_QWORD *)(CurrentPrcb + 8) = v12;
    if ( *(_BYTE *)(v12 + 388) == 1 )
    {
      *(_DWORD *)(v12 + 132) += SharedUserData.TickCount.LowPart - *(_DWORD *)(v12 + 436);
    }
    *(_BYTE *)(v12 + 388) = 2;
    v13 = *(_QWORD *)(CurrentPrcb + 192);
    v14 = *(_QWORD *)(CurrentPrcb + 200);
    if ( (*(_QWORD *)(v13 + 400) & v14) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 400), ~v14);
    }
    *(_BYTE *)(v5 + 643) = 31;
    KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, (__int64 *)&v19, v5);
    IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
    if ( KeSmapEnabled )
    {
      __asm { stac }
    }
    LOBYTE(v16) = 1;
    KiSwapContext(v5, v12, v16);
    if ( !IsUserVaAccessAllowed && KeSmapEnabled )
    {
      __asm { clac }
    }
    KiAbProcessPostContextSwitch(v5);
  }
}
