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

void __fastcall HalpInterruptReinitialize(int a1, __int64 a2, __int64 a3)
{
  ULONG_PTR *v4; // rdi
  int started; // r15d
  ULONG_PTR v6; // rbx
  int v7; // eax
  int v8; // eax
  ULONG_PTR BugCheckParameter4; // rsi
  int v10; // eax
  unsigned __int8 CurrentIrql; // cl
  bool v12; // r12
  unsigned int v13; // edi
  unsigned int i; // ebx
  const void *v15; // r14
  ULONG_PTR v16; // rsi
  unsigned int v17; // esi
  unsigned int j; // ebx
  ULONG_PTR v19; // rdi
  ULONG ProcessorIndexFromNumber; // eax
  ULONG_PTR v21; // rbp

  v4 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  started = 0;
  while ( v4 != &HalpRegisteredInterruptControllers )
  {
    v6 = (ULONG_PTR)v4;
    v4 = (ULONG_PTR *)*v4;
    v7 = *(_DWORD *)(v6 + 248);
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(v6 + 248) = v7 & 0xFFFFFFFE;
      v8 = HalpInterruptInitializeController(v6);
      BugCheckParameter4 = v8;
      if ( v8 < 0 )
      {
        if ( HalpInterruptControllerInUse(v6) )
        {
          KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v6, BugCheckParameter4);
        }
      }
    }
  }
  v10 = HalpIommuInitializeAll(1, 0LL, a3);
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x500uLL, v10, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v12 = HalpDisableInterrupts();
  if ( (a1 & 0x10000) != 0 )
  {
    v13 = HalpInterruptProcessorsStarted - HalpInterruptDynamicProcessorCount;
    if ( (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline() )
    {
      HalpInterruptResetProcessorCacheFlushOptimization();
    }
    if ( HalpInterruptBlockedProcessors )
    {
      HalpInterruptStartBlockedProcessors(0);
    }
    for ( i = 1; i < v13; ++i )
    {
      v15 = (const void *)(HalpHiberProcState + 1472LL * i);
      v16 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
      if ( (int)HalGetProcessorIdByNtNumber(i) >= 0 )
      {
        started = HalStartNextProcessor(v15, i, 0);
      }
      if ( started != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, i, (unsigned int)HalpInterruptProcessorCount, v16);
      }
    }
    v17 = HalpInterruptDynamicProcessorCount;
    for ( j = 0; j < v17; ++j )
    {
      v19 = HalpInterruptDynamicProcessorState + ((unsigned __int64)j << 6);
      ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v19 + 16));
      v21 = ProcessorIndexFromNumber;
      if ( (unsigned int)HalStartDynamicProcessor(
                           (const void *)(HalpHiberProcState + 1472LL * ProcessorIndexFromNumber),
                           ProcessorIndexFromNumber,
                           *(_DWORD *)v19,
                           0xFFFFu) != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, v21, (unsigned int)HalpInterruptProcessorCount, v19);
      }
    }
    HalpInterruptProcessorRestarting = 0;
  }
  HalpInterruptPicStateIntact = 0;
  if ( v12 )
  {
    _enable();
  }
}
