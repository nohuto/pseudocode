/*
 * XREFs of ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ?CreateBlackScreenLiveDump@DISPLAYSTATECHECKER@@AEAAJK_K000PEAW4DxgkrnlLiveDumpFailureReason@@@Z
 *     ?CreateMiniportBlackboxLiveDump@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJXZ
 *     ?LogDisplayBlackBoxData@DISPLAYSTATECHECKER@@AEAAXPEAI@Z
 *     ?LogDisplayBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAXXZ
 *     ?LogDisplayTelemetryDiagData@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4DxgkrnlLiveDumpFailureReason@@@Z
 *     ?SendDisplayDiagnosticsToBroker@DISPLAYSTATECHECKER@@AEAAXXZ
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall DISPLAYSTATECHECKER::LogAllDisplayDiagInfo(DISPLAYSTATECHECKER *this, GUID *a2)
{
  int v3; // ecx
  unsigned int v4; // edi
  unsigned int v6; // edx
  __int64 v7; // r9
  unsigned int i; // esi
  unsigned __int64 v9; // [rsp+20h] [rbp-38h]
  unsigned __int64 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h]

  v12 = 0;
  v3 = *(_DWORD *)this;
  v4 = 512;
  v11 = 512;
  if ( (unsigned int)(unsigned __int8)v3 - 8 <= 1 && (v3 & 0x100) != 0 )
  {
    v13 = (unsigned int)Feature_BlackScreenAutoRecoveryFramework__private_featureState;
    if ( (Feature_BlackScreenAutoRecoveryFramework__private_featureState & 0x10) == 0 )
    {
      LODWORD(v13) = Feature_BlackScreenAutoRecoveryFramework__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_BlackScreenAutoRecoveryFramework__private_descriptor,
        Feature_BlackScreenAutoRecoveryFramework__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v13,
        3,
        (__int64)&Feature_BlackScreenAutoRecoveryFramework__private_descriptor);
    }
    DISPLAYSTATECHECKER::SendDisplayDiagnosticsToBroker(this);
    DISPLAYSTATECHECKER::LogDisplayBlackBoxData(this, &v12);
    v4 = v11;
  }
  DISPLAYSTATECHECKER::LogDisplayBlackScreenDiagPacket(this);
  if ( (*(_DWORD *)this & 0x100) != 0 )
  {
    DISPLAYSTATECHECKER::CreateBlackScreenLiveDump(
      this,
      v6,
      (unsigned __int8)*(_DWORD *)this,
      v7,
      v9,
      v10,
      (enum DxgkrnlLiveDumpFailureReason *)&v11);
    v4 = v11;
    for ( i = 0; i < *((_DWORD *)this + 3522); ++i )
    {
      if ( (int)DISPLAYDIAGNOSTICADAPTERDATA::CreateMiniportBlackboxLiveDump((DISPLAYSTATECHECKER *)((char *)this + 3512 * i + 40)) < 0 )
      {
        v4 |= 0x1000u;
      }
    }
  }
  DISPLAYSTATECHECKER::LogDisplayTelemetryDiagData((int *)this, a2, v4);
}
