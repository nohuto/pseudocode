/*
 * XREFs of IPSecIsSchedulerEntryScheduled @ 0x14018E234
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x14018E2E4 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E494 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsSchedulerEntryScheduled(__int64 a1)
{
  return *(_QWORD *)a1 && *(_DWORD *)(a1 + 16) != -1 && *(_DWORD *)(a1 + 12) != -1 && *(_DWORD *)(a1 + 8) != -1;
}
