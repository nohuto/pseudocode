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

_BOOL8 __fastcall KeInterlockedClearProcessorAffinityEx(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r10d
  unsigned int v4; // eax
  unsigned int v5; // ecx

  v3 = *((_DWORD *)KiGlobalState + a2);
  v4 = *(unsigned __int16 *)(a1 + 2);
  v5 = v3 >> 6;
  if ( v4 <= v3 >> 6 )
  {
    return 0LL;
  }
  _m_prefetchw((const void *)(a1 + 8LL * v5 + 8));
  return ((1LL << (v3 & 0x3F)) & _InterlockedAnd64(
                                   (volatile signed __int64 *)(a1 + 8LL * v5 + 8),
                                   ~(1LL << (v3 & 0x3F)))) != 0;
}
