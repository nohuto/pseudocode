/*
 * XREFs of DpiIsFeatureEnabled
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     ?VmBusIsFeatureEnabled@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusIsFeatureEnabled@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DpiGetAdapterInfo
 *     DpiIsFeatureEnabled2
 *     DpQueryFeatureSupport
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 */

__int64 __fastcall DpiIsFeatureEnabled(struct _DEVICE_OBJECT *a1, unsigned int a2, char a3, _DWORD *a4)
{
  PVOID DeviceExtension; // rax
  struct DXGK_FEATURE_DATABASE *v5; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( !DeviceExtension || *((_DWORD *)DeviceExtension + 4) != 1953656900 || *((_DWORD *)DeviceExtension + 5) != 2 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      result = 3221225485LL;
      WdLogGlobalForLineNumber = 271;
      return result;
    }
    v5 = (struct DXGK_FEATURE_DATABASE *)*((_QWORD *)DeviceExtension + 730);
  }
  else
  {
    v5 = qword_14016C5A0;
  }
  return DxgkIsFeatureEnabled((__int64)v5, a2, a3, a4);
}
