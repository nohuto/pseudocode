/*
 * XREFs of ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 * Callers:
 *     ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 *     ?ReportMuxGpuChild@DISPLAY_MUX_MGR@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 * Callees:
 *     ?LogMdmStatusTelemetry@DISPLAY_MUX_MGR@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J_N@Z
 */

char __fastcall DISPLAY_MUX_MGR::SetMdmStatus(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 80) = a2;
  WdLogSingleEntry2(4LL, a2, a3);
  WdLogGlobalForLineNumber = 2669;
  return DISPLAY_MUX_MGR::LogMdmStatusTelemetry(a1, a2, a3, 1);
}
