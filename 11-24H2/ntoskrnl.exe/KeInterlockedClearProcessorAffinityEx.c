/*
 * XREFs of KeInterlockedClearProcessorAffinityEx
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     KeDeepSleepProcessor
 *     KeWakeProcessor
 *     KiProcessNMI
 *     KiTransitionSchedulingGroupGeneration
 *     PpmParkReportForceParkChange
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 *     PpmTestAndLockProcessor
 *     PpmUnlockProcessors
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeInterlockedClearProcessorAffinityEx(struct _KAFFINITY_EX *a1, unsigned int a2)
{
  unsigned int v3; // r10d
  unsigned int Size; // eax
  unsigned int v5; // ecx

  v3 = *((_DWORD *)KiGlobalState + a2);
  Size = a1->Size;
  v5 = v3 >> 6;
  if ( Size <= v3 >> 6 )
  {
    return 0LL;
  }
  _m_prefetchw(&a1->Bitmap[v5]);
  return ((1LL << (v3 & 0x3F)) & _InterlockedAnd64((volatile signed __int64 *)&a1->Bitmap[v5], ~(1LL << (v3 & 0x3F)))) != 0;
}
