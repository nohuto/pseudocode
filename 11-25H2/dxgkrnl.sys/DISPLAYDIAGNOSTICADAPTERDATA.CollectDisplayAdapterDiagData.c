/*
 * XREFs of ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AddDisplayAdapter@DISPLAYSTATECHECKER@@AEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?AddDMMSegmentBuffer@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?AddDriverBlackboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 *     ?AddDriverWhiteboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 *     ?AddVidPnSourceInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::CollectDisplayAdapterDiagData(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        struct DXGADAPTER *a2)
{
  NTSTATUS v5; // esi
  unsigned __int8 v6; // [rsp+30h] [rbp-78h]
  unsigned __int8 v7; // [rsp+30h] [rbp-78h]
  _BYTE OutputBuffer[80]; // [rsp+40h] [rbp-68h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)this + 1) = *(_QWORD *)((char *)a2 + 412);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 105);
  *((_BYTE *)this + 20) = DXGADAPTER::IsBddFallbackDriver(a2);
  memset(OutputBuffer, 0, 0x4CuLL);
  v5 = ZwPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
  if ( v5 >= 0 )
  {
    *((_BYTE *)this + 3504) = OutputBuffer[2] != 0;
    *((_BYTE *)this + 3505) = *((_BYTE *)DXGGLOBAL::GetGlobal() + 305168);
    *((_BYTE *)this + 3506) = *((_BYTE *)DXGGLOBAL::GetGlobal() + 305169);
  }
  DISPLAYDIAGNOSTICADAPTERDATA::AddVidPnSourceInfo(this, (ADAPTER_DISPLAY **)a2);
  DISPLAYDIAGNOSTICADAPTERDATA::AddVidPnTargetInfo(this, a2);
  if ( (int)DISPLAYDIAGNOSTICADAPTERDATA::AddDMMSegmentBuffer(this, a2) < 0 )
  {
    *((_BYTE *)this + 56) = 0;
  }
  if ( (Feature_DriverWhiteboxData__private_featureState & 0x10) == 0 )
  {
    v6 = Feature_DriverWhiteboxData__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DriverWhiteboxData__private_descriptor,
      Feature_DriverWhiteboxData__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v6,
      3,
      (__int64)&Feature_DriverWhiteboxData__private_descriptor);
  }
  if ( (int)DISPLAYDIAGNOSTICADAPTERDATA::AddDriverWhiteboxInfo((ADAPTER_DISPLAY ***)this) < 0 )
  {
    *((_BYTE *)this + 3248) = 0;
  }
  if ( *((_BYTE *)this + 21) )
  {
    if ( (Feature_DriverBlackboxData__private_featureState & 0x10) == 0 )
    {
      v7 = Feature_DriverBlackboxData__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_DriverBlackboxData__private_descriptor,
        Feature_DriverBlackboxData__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v7,
        3,
        (__int64)&Feature_DriverBlackboxData__private_descriptor);
    }
    if ( (int)DISPLAYDIAGNOSTICADAPTERDATA::AddDriverBlackboxInfo(this) < 0 )
    {
      *((_BYTE *)this + 3488) = 0;
    }
  }
  return (unsigned int)v5;
}
