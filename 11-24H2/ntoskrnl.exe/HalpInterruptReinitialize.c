/*
 * XREFs of HalpInterruptReinitialize
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline
 *     HalGetProcessorIdByNtNumber
 *     HalpDisableInterrupts
 *     HalpInterruptControllerInUse
 *     HalpInterruptInitializeController
 *     HalpInterruptResetProcessorCacheFlushOptimization
 *     HalpInterruptStartBlockedProcessors
 *     HalpIommuInitializeAll
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 *     KeBugCheckEx
 *     KeGetProcessorIndexFromNumber
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpInterruptReinitialize(int a1)
{
  ULONG_PTR *v2; // rdi
  int started; // r15d
  ULONG_PTR v4; // rbx
  int v5; // eax
  int v6; // eax
  ULONG_PTR BugCheckParameter4; // rsi
  int v8; // eax
  unsigned __int8 CurrentIrql; // cl
  bool v10; // r12
  unsigned int v11; // edi
  unsigned int i; // ebx
  const void *v13; // r14
  ULONG_PTR v14; // rsi
  unsigned int v15; // esi
  unsigned int j; // ebx
  ULONG_PTR v17; // rdi
  ULONG ProcessorIndexFromNumber; // eax
  ULONG_PTR v19; // rbp

  v2 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  started = 0;
  while ( v2 != &HalpRegisteredInterruptControllers )
  {
    v4 = (ULONG_PTR)v2;
    v2 = (ULONG_PTR *)*v2;
    v5 = *(_DWORD *)(v4 + 248);
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(v4 + 248) = v5 & 0xFFFFFFFE;
      v6 = HalpInterruptInitializeController(v4);
      BugCheckParameter4 = v6;
      if ( v6 < 0 )
      {
        if ( HalpInterruptControllerInUse(v4) )
        {
          KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v4, BugCheckParameter4);
        }
      }
    }
  }
  v8 = HalpIommuInitializeAll(1, 0LL);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x500uLL, v8, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v10 = HalpDisableInterrupts();
  if ( (a1 & 0x10000) != 0 )
  {
    v11 = HalpInterruptProcessorsStarted - HalpInterruptDynamicProcessorCount;
    if ( (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline() )
    {
      HalpInterruptResetProcessorCacheFlushOptimization();
    }
    if ( HalpInterruptBlockedProcessors )
    {
      HalpInterruptStartBlockedProcessors(0);
    }
    for ( i = 1; i < v11; ++i )
    {
      v13 = (const void *)(HalpHiberProcState + 1472LL * i);
      v14 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
      if ( (int)HalGetProcessorIdByNtNumber(i) >= 0 )
      {
        started = HalStartNextProcessor(v13, i, 0);
      }
      if ( started != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, i, (unsigned int)HalpInterruptProcessorCount, v14);
      }
    }
    v15 = HalpInterruptDynamicProcessorCount;
    for ( j = 0; j < v15; ++j )
    {
      v17 = HalpInterruptDynamicProcessorState + ((unsigned __int64)j << 6);
      ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v17 + 16));
      v19 = ProcessorIndexFromNumber;
      if ( (unsigned int)HalStartDynamicProcessor(
                           (const void *)(HalpHiberProcState + 1472LL * ProcessorIndexFromNumber),
                           ProcessorIndexFromNumber,
                           *(_DWORD *)v17,
                           0xFFFFu) != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, v19, (unsigned int)HalpInterruptProcessorCount, v17);
      }
    }
    HalpInterruptProcessorRestarting = 0;
  }
  HalpInterruptPicStateIntact = 0;
  if ( v10 )
  {
    _enable();
  }
}
