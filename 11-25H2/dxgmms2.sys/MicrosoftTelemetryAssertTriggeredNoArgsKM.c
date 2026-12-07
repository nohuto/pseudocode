/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callers:
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?InitializeGpuVaState@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAVVIDMM_GLOBAL@@IPEBUDXGADAPTER_GPUMMUCAPS@@PEBUDXGK_PHYSICALADAPTERINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  __int64 v0; // [rsp+20h] [rbp-18h]
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  LODWORD(v0) = -1;
  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0LL, 0LL, 0xFFFFFFFFLL, v0, 0LL);
}
