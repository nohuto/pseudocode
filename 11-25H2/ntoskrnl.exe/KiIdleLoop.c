/*
 * XREFs of KiIdleLoop
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     KiAcquirePrcbLock
 *     KiEndIdleCycleAccumulation
 *     KiIdleSchedule
 *     KiQuantumEnd
 *     KiReleasePrcbLock
 *     KiRetireDpcList
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KzSetIrqlUnsafe
 *     PoIdle
 *     SwapContext
 */

void __fastcall __noreturn KiIdleLoop(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 IdleThread; // rdi
  __int64 v5; // r8
  __int64 NextThread; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_BYTE)KeSmapEnabled )
  {
    __asm { clac }
  }
  retaddr = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  while ( 1 )
  {
    while ( 1 )
    {
      if ( HvlEnableIdleYield )
      {
        _mm_pause();
      }
      _enable();
      _disable();
      if ( (CurrentPrcb->DpcRequestSummary & 0xBF) != 0 )
      {
        KiRetireDpcList(CurrentPrcb);
      }
      if ( CurrentPrcb->QuantumEnd )
      {
        CurrentPrcb->QuantumEnd = 0;
        _enable();
        KiQuantumEnd(a1, a2, a3);
        _disable();
      }
      _InterlockedOr8((volatile signed __int8 *)&CurrentPrcb->IdleHalt, 1u);
      if ( !CurrentPrcb->NextThread )
      {
        break;
      }
      CurrentPrcb->IdleHalt = 0;
      _enable();
      IdleThread = (__int64)CurrentPrcb->IdleThread;
      KiAcquirePrcbLock((__int64)CurrentPrcb);
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      if ( NextThread != IdleThread )
      {
        _disable();
        KiEndIdleCycleAccumulation(CurrentPrcb, IdleThread, v5);
        _enable();
        KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, NextThread);
        KiReleasePrcbLock((__int64)CurrentPrcb);
        goto LABEL_25;
      }
      KiReleasePrcbLock((__int64)CurrentPrcb);
    }
    if ( CurrentPrcb->IdleSchedule )
    {
      CurrentPrcb->IdleHalt = 0;
      _enable();
      if ( KiIdleSchedule((__int64)CurrentPrcb) )
      {
LABEL_25:
        CurrentPrcb->InterruptRequest |= (CurrentPrcb->DpcRequestSummary & 0xAF) != 0;
        if ( (_BYTE)KeSmapEnabled )
        {
          __asm { stac }
        }
        SwapContext(1LL);
        if ( (_BYTE)KeSmapEnabled )
        {
          __asm { clac }
        }
      }
    }
    else
    {
      if ( (CurrentPrcb->DpcRequestSummary & 0xBF) == 0 )
      {
        if ( (_BYTE)KeSmapEnabled )
        {
          __asm { stac }
        }
        if ( KiIrqlFlags )
        {
          KzSetIrqlUnsafe(0);
        }
        else
        {
          __writecr8(0LL);
        }
        PoIdle((ULONG_PTR)CurrentPrcb);
        _enable();
        a1 = 2LL;
        if ( KiIrqlFlags )
        {
          KzSetIrqlUnsafe(2u);
        }
        else
        {
          __writecr8(2uLL);
        }
        if ( (_BYTE)KeSmapEnabled )
        {
          __asm { clac }
        }
      }
      CurrentPrcb->IdleHalt = 0;
    }
  }
}
