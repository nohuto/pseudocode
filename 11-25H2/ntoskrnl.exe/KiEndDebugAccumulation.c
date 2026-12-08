/*
 * XREFs of KiEndDebugAccumulation
 * Callers:
 *     KeThawExecution
 *     KiFreezeTargetExecution
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiAccumulateProcessorCycleStats
 *     KiAccumulateTicksFromCycles
 *     KiBeginCounterAccumulation
 */

void __fastcall KiEndDebugAccumulation(struct _KPRCB *a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 QuadPart; // rdi
  LARGE_INTEGER v5; // rdx
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  _KTHREAD *CurrentThread; // rax
  _KTHREAD *v11; // rcx
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]

  if ( !a1->NestingLevel && a1->CycleAccumulationInitialized && !PoAllProcIntrDisabled )
  {
    a1->NestingLevel = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
    QuadPart = PerformanceCounter.QuadPart;
    v5 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v5.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    StartCyclesQpc = a1->StartCyclesQpc;
    v7 = PerformanceCounter.QuadPart - StartCyclesQpc;
    v8 = (((unsigned __int64)v5.QuadPart * (unsigned __int128)a1->QpcToTscIncrement) >> 64) - a1->StartCycles;
    v9 = ((unsigned __int64)v5.QuadPart * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
    if ( KiTickAccumulationFromAccountingPeriods )
    {
      LODWORD(v12) = 3;
      KiAccumulateTicksFromCycles((__int64)a1, 0LL, StartCyclesQpc, PerformanceCounter.LowPart, v12);
    }
    CurrentThread = a1->CurrentThread;
    a1->CycleTimeQpc += v7;
    a1->CycleTime += v8;
    if ( (CurrentThread->Header.Size & 0x20) != 0 )
    {
      KiAccumulateProcessorCycleStats((__int64)a1, v8);
    }
    a1->StartCyclesQpc = QuadPart;
    a1->StartCycles = v9;
    v11 = a1->CurrentThread;
    if ( (v11->Header.Size & 2) != 0 )
    {
      KiBeginCounterAccumulation(v11, 0);
    }
    a1->NestingLevel = 0;
  }
}
