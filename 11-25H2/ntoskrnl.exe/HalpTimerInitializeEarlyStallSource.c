/*
 * XREFs of HalpTimerInitializeEarlyStallSource
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     HalpFindTimer
 *     HalpTimerInitialize
 *     HalpTimerRegisterBuiltinPluginsCommon
 *     HalpTimerSetProblemEx
 */

__int64 __fastcall HalpTimerInitializeEarlyStallSource(__int64 a1)
{
  int v2; // r10d
  ULONG_PTR *Timer; // rax
  __int64 v4; // rbx
  unsigned int v5; // eax
  bool v6; // zf
  unsigned __int64 v7; // rcx

  LODWORD(HalpRegisteredTimerCount) = 0;
  HalpTimerLoaderBlock = a1;
  qword_140FC44C8 = (__int64)&HalpRegisteredTimers;
  HalpRegisteredTimers = (ULONG_PTR)&HalpRegisteredTimers;
  v2 = HalpTimerRegisterBuiltinPluginsCommon(0);
  if ( v2 >= 0 )
  {
    if ( (_DWORD)HalpRegisteredTimerCount && (Timer = HalpFindTimer(0, 2, 0, 0, 1), (v4 = (__int64)Timer) != 0) )
    {
      HalpPerformanceCounter = (ULONG_PTR)Timer;
      HalpStallCounter = (__int64)Timer;
      v2 = HalpTimerInitialize((__int64)Timer);
      if ( v2 >= 0 )
      {
        v5 = *(_DWORD *)(v4 + 184) & 0xFFFFFFFB;
        v6 = *(_QWORD *)(v4 + 192) == 0LL;
        *(_DWORD *)(v4 + 184) = v5;
        if ( v6 )
        {
          *(_DWORD *)(v4 + 184) = v5 | 8;
          v7 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2496LL);
          *(_QWORD *)(v4 + 192) = v7;
          if ( v7 < 0x3E8 )
          {
            *(_QWORD *)(v4 + 192) = 15625000LL;
            HalpTimerSetProblemEx(v4, 40, 0, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x4A9u);
          }
        }
        else
        {
          HalpTimerProcessorFrequencyKnown = 1;
        }
      }
    }
    else
    {
      v2 = -1073741823;
      HalpTimerLastProblem = 21;
    }
  }
  else
  {
    HalpTimerLastProblem = 14;
  }
  return (unsigned int)v2;
}
