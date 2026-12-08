/*
 * XREFs of DpiAcquireCoreSyncAccessSafe
 * Callers:
 *     ?Acquire@AUTO_ADAPTER_LOCK@@QEAAJXZ
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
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
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiIsPowerRuntimeDStateTransition
 *     DxgkAcquireAdapterCoreSync
 */

__int64 __fastcall DpiAcquireCoreSyncAccessSafe(struct _DEVICE_OBJECT *a1, char a2)
{
  _QWORD *DeviceExtension; // rbp
  int v3; // edi
  unsigned int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rbx
  char IsPowerRuntimeDStateTransition; // al
  __int64 v9; // r8

  DeviceExtension = a1->DeviceExtension;
  v3 = 0;
  v5 = 0;
  v6 = DeviceExtension[4];
  v7 = *(_QWORD *)(v6 + 64);
  if ( *(_BYTE *)(v7 + 482) )
  {
    DpiCheckForOutstandingD3Requests(*(_QWORD *)(v6 + 64));
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v7 + 3928), 1u);
  if ( *(_DWORD *)(v7 + 236) == 6 || *(_DWORD *)(v7 + 240) == 6 || *(_DWORD *)(v7 + 4120) == 3 )
  {
    v5 = -1073741810;
    WdLogSingleEntry2(3LL, *(_QWORD *)(v7 + 24), -1073741810LL);
    WdLogGlobalForLineNumber = 147;
  }
  else if ( *((_DWORD *)DeviceExtension + 4) == 1953656900
         && (*((_DWORD *)DeviceExtension + 5) == 6
          || *((_DWORD *)DeviceExtension + 5) == 2
          || *((_DWORD *)DeviceExtension + 5) == 5) )
  {
    IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition(v7);
    if ( IsPowerRuntimeDStateTransition || (_DWORD)v9 != 1 && *(_DWORD *)(v7 + 284) == 1 )
    {
      if ( *(_QWORD *)(v7 + 4032) )
      {
        if ( !IsPowerRuntimeDStateTransition || !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304368) )
        {
          LOBYTE(v3) = a2 == 1;
          DxgkAcquireAdapterCoreSync(*(_QWORD *)(v7 + 4032), v3 + 1, v9);
          return v5;
        }
        v5 = -1073741661;
        WdLogSingleEntry2(3LL, *(_QWORD *)(v7 + 24), -1073741661LL);
        WdLogGlobalForLineNumber = 195;
      }
      else
      {
        v5 = -1073741661;
        WdLogSingleEntry2(3LL, *(_QWORD *)(v7 + 24), -1073741661LL);
        WdLogGlobalForLineNumber = 185;
      }
    }
    else
    {
      v5 = -1073741661;
      WdLogSingleEntry2(3LL, *(_QWORD *)(v7 + 24), -1073741661LL);
      WdLogGlobalForLineNumber = 176;
    }
  }
  else
  {
    v5 = -1073741637;
    WdLogSingleEntry2(2LL, DeviceExtension[3], -1073741637LL);
    WdLogGlobalForLineNumber = 209;
  }
  if ( *(_BYTE *)(v7 + 482) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v7 + 24));
  }
  ExReleaseResourceLite((PERESOURCE)(v7 + 3928));
  KeLeaveCriticalRegion();
  return v5;
}
