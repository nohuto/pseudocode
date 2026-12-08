/*
 * XREFs of DpiQueryMiniportInterface
 * Callers:
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     DpiFdoHandleQueryThermalInterface
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoInitializeDP
 *     DpiFdoInitializeFdo
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoStartAdapter
 *     DpiFeatureStartDevice
 * Callees:
 *     DpiDxgkDdiQueryInterface
 */

__int64 __fastcall DpiQueryMiniportInterface(
        struct _DEVICE_OBJECT *a1,
        __int128 *a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  _QWORD *DeviceExtension; // rcx
  int v8; // eax
  __int128 *v10; // [rsp+20h] [rbp-38h] BYREF
  __int16 v11; // [rsp+28h] [rbp-30h]
  __int16 v12; // [rsp+2Ah] [rbp-2Eh]
  int v13; // [rsp+2Ch] [rbp-2Ch]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+44h] [rbp-14h]

  v13 = 0;
  v6 = -1073741637;
  v17 = 0;
  DeviceExtension = a1->DeviceExtension;
  if ( *(_QWORD *)(DeviceExtension[5] + 256LL) )
  {
    v15 = 0LL;
    v11 = a3;
    v14 = a6;
    v10 = a2;
    v12 = a4;
    v16 = -1;
    v8 = DpiDxgkDdiQueryInterface(DeviceExtension[5], DeviceExtension[6], &v10);
    v6 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(4LL, v8);
      WdLogGlobalForLineNumber = 2528;
    }
  }
  return v6;
}
