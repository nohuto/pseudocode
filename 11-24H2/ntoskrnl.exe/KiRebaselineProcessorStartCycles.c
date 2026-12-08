/*
 * XREFs of KiRebaselineProcessorStartCycles
 * Callers:
 *     KiCalibrateTimeAdjustment
 *     KiInitializeProcessorCycleAccumulation
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall KiRebaselineProcessorStartCycles(struct _KPRCB *a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 QuadPart; // r8
  LARGE_INTEGER v5; // rdx
  unsigned __int128 v6; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  QuadPart = PerformanceCounter.QuadPart;
  v5 = PerformanceCounter;
  if ( QpcToTscIncrementShift )
  {
    v5.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
  }
  v6 = (unsigned __int64)v5.QuadPart * (unsigned __int128)a1->QpcToTscIncrement;
  a1->StartCyclesQpc = QuadPart;
  a1->StartCycles = *((_QWORD *)&v6 + 1);
  return v6;
}
