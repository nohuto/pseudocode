/*
 * XREFs of DpiReleaseCoreSyncAccessSafe
 * Callers:
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiBrightness3Get@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_OUT@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?DpiBrightness3Set@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_SET_IN@@@Z
 *     ?DpiBrightness3SetBacklightOptimization@@YAJPEAXKW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfGet@@YAJPEAXPEAE@Z
 *     ?DpiBrightnessIfGetBacklightReduction@@YAJPEAXPEAU_DXGK_BACKLIGHT_INFO@@@Z
 *     ?DpiBrightnessIfGetCaps@@YAJPEAXPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightnessIfGetPossible@@YAJPEAXKPEAE1@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfSetState@@YAJPEAXPEAU_DXGK_BRIGHTNESS_STATE@@@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoHandleDisplayDetectControl
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoStartAdapter
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiGdoDispatchInternalIoctl
 *     DpiPanelBufferingSetAutomaticPolicy
 *     DpiPanelBufferingSetOverrideState
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoRemovePdoObjects
 *     DpiPdoSetDevicePower
 *     DxgkHandleMiracastEscape
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     DpiEnableD3Requests
 *     DxgkReleaseAdapterCoreSync
 */

__int64 __fastcall DpiReleaseCoreSyncAccessSafe(struct _DEVICE_OBJECT *a1, char a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rbx

  v3 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 4) + 64LL);
  if ( *(_BYTE *)(v5 + 482) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
  }
  LOBYTE(v3) = a2 == 1;
  DxgkReleaseAdapterCoreSync(*(_QWORD *)(v5 + 4032), v3 + 1, a3);
  ExReleaseResourceLite((PERESOURCE)(v5 + 3928));
  KeLeaveCriticalRegion();
  return 0LL;
}
