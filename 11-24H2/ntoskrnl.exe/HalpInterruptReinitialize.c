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
  __int64 v15; // r9
  unsigned int v16; // esi
  unsigned int j; // ebx
  _PROCESSOR_NUMBER *v18; // rdi
  ULONG_PTR ProcessorIndexFromNumber; // rbp
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = 0;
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
      if ( (int)HalGetProcessorIdByNtNumber(i, (__int64)&v20) >= 0 )
      {
        started = HalStartNextProcessor(v13, i, v20, v15);
      }
      if ( started != 4 )
      {
        KeBugCheckEx(0x5Cu, 0x2001uLL, i, (unsigned int)HalpInterruptProcessorCount, v14);
      }
    }
    v16 = HalpInterruptDynamicProcessorCount;
    for ( j = 0; j < v16; ++j )
    {
      v18 = (_PROCESSOR_NUMBER *)(HalpInterruptDynamicProcessorState + ((unsigned __int64)j << 6));
      ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(v18 + 4);
      if ( (unsigned int)HalStartDynamicProcessor(
                           (const void *)(HalpHiberProcState + 1472 * ProcessorIndexFromNumber),
                           ProcessorIndexFromNumber,
                           *(_DWORD *)v18,
                           0xFFFFLL) != 4 )
      {
        KeBugCheckEx(
          0x5Cu,
          0x2001uLL,
          ProcessorIndexFromNumber,
          (unsigned int)HalpInterruptProcessorCount,
          (ULONG_PTR)v18);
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
