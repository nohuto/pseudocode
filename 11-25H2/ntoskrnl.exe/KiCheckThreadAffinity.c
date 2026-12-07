/*
 * XREFs of KiCheckThreadAffinity
 * Callers:
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiCheckThreadAffinity(__int64 a1)
{
  return *(_QWORD *)(a1 + 568) == KiCpuSetSequence || (*(_DWORD *)(a1 + 116) & 8) != 0;
}
