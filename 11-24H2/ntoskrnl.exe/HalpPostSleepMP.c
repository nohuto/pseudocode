/*
 * XREFs of HalpPostSleepMP
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpErrataApplyPerProcessor
 *     HalpHvIsReferenceTscConfigured
 *     HalpHvSetMachineCheckHandlerState
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptRestoreClock
 *     HalpMcaResumeProcessorConfig
 *     HalpMcUpdateMicrocode
 *     HalpRestartProfiling
 *     HalpSetResumeTime
 *     HalpTimerMarkWake
 *     HalpTimerReinitializeThisProcessor
 *     HalpTimerRestoreProcessorCounter
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronizationWorker
 *     KeLoadMTRR
 */

void __fastcall HalpPostSleepMP(ULONG a1, __int64 a2)
{
  bool IsReferenceTscConfigured; // al
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  ULONG v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v7 = a1;
  LODWORD(v8) = KeGetCurrentPrcb()->Number;
  if ( (_DWORD)v8 )
  {
    HalpInterruptReinitializeThisProcessor();
    while ( (_DWORD)v8 != HalpBarrier )
    {
      _mm_pause();
    }
    __writecr8(0xFuLL);
    HalpTimerReinitializeThisProcessor();
  }
  if ( (HalpFeatureBits & 0xC) != 0 )
  {
    HalpMcaResumeProcessorConfig(0);
  }
  if ( (HalpFeatureBits & 1) != 0 )
  {
    HalpInterruptEnablePerformanceEvents(0LL);
  }
  IsReferenceTscConfigured = HalpHvIsReferenceTscConfigured();
  v3 = IsReferenceTscConfigured;
  if ( !(_DWORD)v8 )
  {
    dword_140E3ED5C = 0;
    dword_140E3ED08 = 0;
    qword_140E3ED50 = (__int64)&dword_140E3ED08;
    dword_140E3ED44 = v7 - 1;
    if ( !IsReferenceTscConfigured )
    {
      HalpTscInitializeSynchronizationContext((__int64)&Argument, 0, 0LL, &v7);
    }
  }
  _InterlockedIncrement(&HalpBarrier);
  while ( HalpBarrier != v7 )
  {
    ;
  }
  if ( !(_DWORD)v8 && HalpHvWheaEnlightenedCpuManager && HalpMceEnabled )
  {
    HalpHvSetMachineCheckHandlerState();
  }
  if ( !(_DWORD)v8 )
  {
    HalpSetResumeTime(0LL, 1);
  }
  HalpTimerMarkWake();
  HalpTimerRestoreProcessorCounter(v5, v4);
  if ( !(_DWORD)v8 )
  {
    SystemPowerPhase = 1;
    HalpSetResumeTime(0LL, 2);
    HalpInterruptRestoreClock();
    HalpHiberInProgress = 0;
    dword_140E3ED58 = 0;
  }
  _InterlockedIncrement(&dword_140E3ED5C);
  while ( dword_140E3ED5C != v7 )
  {
    ;
  }
  while ( dword_140E3ED58 < (int)v8 )
  {
    ;
  }
  HalpMcUpdateMicrocode((unsigned int)dword_140E3ED58);
  HalpErrataApplyPerProcessor();
  _InterlockedIncrement(&dword_140E3ED58);
  while ( dword_140E3ED58 != v7 )
  {
    ;
  }
  HalpRestartProfiling(v6);
  HalpInterruptEnableNmi();
  KeLoadMTRR((__int64)&unk_140E3ED40);
  if ( !v3 )
  {
    HalpTscSynchronizationWorker((ULONG_PTR)&Argument);
  }
  HalpMcaResumeProcessorConfig(1);
}
