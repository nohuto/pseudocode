/*
 * XREFs of KiEndCounterAccumulation
 * Callers:
 *     KeQueryTotalCycleTimeThread
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadAccountingPeriodEx
 *     KiEndThreadCycleAccumulation
 *     KiReduceByEffectiveIdleSmtSet
 *     KiRetireDpcList
 *     KiUpdateTotalCyclesCurrentThread
 * Callees:
 *     <none>
 */

void __fastcall KiEndCounterAccumulation(PKTHREAD a1)
{
  _QWORD *SparePtr; // r8
  __int64 v2; // r11
  __int64 v3; // r9
  unsigned int *v4; // r10
  char *v5; // r8
  __int64 v6; // rbx
  unsigned __int64 v7; // rax

  SparePtr = a1->WaitBlock[0].SparePtr;
  v2 = SparePtr[4];
  if ( v2 )
  {
    v3 = 1LL;
    if ( KiHwCountersCount )
    {
      v4 = KiHwCounters;
      v5 = (char *)(SparePtr + 6);
      v6 = (unsigned int)KiHwCountersCount;
      do
      {
        if ( (v2 & v3) != 0 )
        {
          v7 = __readpmc(*v4);
          *((_QWORD *)v5 + 1) += (unsigned int)(v7 - *(_DWORD *)v5);
          *(_QWORD *)v5 = v7;
        }
        v3 *= 2LL;
        ++v4;
        v5 += 24;
        --v6;
      }
      while ( v6 );
    }
  }
}
