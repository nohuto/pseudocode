/*
 * XREFs of ?GetColorimetryData@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDID_V1_GetColorDepths@@YAJKPEBEPEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?EDID_V1_GetColorimetryData@@YAJKPEBEPEAUDISPLAY_COLORIMETRY_DATA@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetColorimetryData(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct DISPLAY_COLORIMETRY_DATA *a2,
        struct DISPLAY_COLOR_DEPTHS *a3)
{
  unsigned int v5; // esi
  struct DISPLAY_COLORIMETRY_DATA *v6; // r8
  unsigned __int8 *v7; // rbx
  int ColorimetryData; // edi
  unsigned __int8 *v10[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h]

  *(_QWORD *)a2 = 0LL;
  v11 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, v10, &v11);
  v5 = v11;
  v6 = a2;
  v7 = v10[0];
  ColorimetryData = EDID_V1_GetColorimetryData(v11, v10[0], v6);
  if ( ColorimetryData >= 0 )
  {
    goto LABEL_6;
  }
  v12 = (unsigned int)Feature_AllowEDIDColorimetryWithoutCEAExtension__private_featureState;
  if ( (Feature_AllowEDIDColorimetryWithoutCEAExtension__private_featureState & 0x10) == 0 )
  {
    LODWORD(v12) = Feature_AllowEDIDColorimetryWithoutCEAExtension__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_AllowEDIDColorimetryWithoutCEAExtension__private_descriptor,
      Feature_AllowEDIDColorimetryWithoutCEAExtension__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v12,
      3,
      (__int64)&Feature_AllowEDIDColorimetryWithoutCEAExtension__private_descriptor);
  }
  if ( ColorimetryData == -1073741275 )
  {
    v5 = v11;
    v7 = v10[0];
LABEL_6:
    ColorimetryData = EDID_V1_GetColorDepths(v5, v7, a3);
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)v10);
  return (unsigned int)ColorimetryData;
}
