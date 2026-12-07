/*
 * XREFs of PfpPowerActionStartScenarioTracingCallback
 * Callers:
 *     <none>
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfLogEvent
 *     PfpPartitionToParent
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 */

__int64 __fastcall PfpPowerActionStartScenarioTracingCallback(__int64 a1, __int64 a2)
{
  ULONG **v4; // rax
  size_t Size; // [rsp+20h] [rbp-28h]
  int v7[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  PfTAccessTracingCleanup(a1, 4, 0);
  v4 = (ULONG **)PfpPartitionToParent(a1);
  MmPerformMemoryListCommand(1, v4);
  PfTAccessTracingStart(a1, 4);
  *(_QWORD *)v7 = *(int *)(a2 + 48);
  LODWORD(Size) = 16;
  v8 = 4 * (unsigned int)(unsigned __int16)*(_DWORD *)(a2 + 52);
  return PfLogEvent(
           a1,
           27,
           dword_140E6718C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           v7,
           Size);
}
