/*
 * XREFs of IPSecIsSchedulerEntryScheduled @ 0x14018E024
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x14018E0D4 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E284 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsSchedulerEntryScheduled(__int64 a1)
{
  return *(_QWORD *)a1 && *(_DWORD *)(a1 + 16) != -1 && *(_DWORD *)(a1 + 12) != -1 && *(_DWORD *)(a1 + 8) != -1;
}
