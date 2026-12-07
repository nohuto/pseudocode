/*
 * XREFs of ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_bc3032ee7abc4c4e315774e366e0852a_::operator()
 * Callees:
 *     ?EnableAllSpatialCapabilities@AtmosCheck@@AEAAXXZ
 *     ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 *     ?IsLogLicenseResult@AtmosCheck@@AEAA_NPEAUSpatialLicenseResult@@@Z
 *     ?TraceResult@AtmosCheck@@AEAAXJ_N@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall AtmosCheck::IsLicenseEvaluationRequired(AtmosCheck *this)
{
  __int64 v2; // r8
  char IsLogLicenseResult; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  if ( !AtmosCheck::IsDolbyLicenseCheckEnabledOnCurrentPlatform(this) )
  {
    *((_DWORD *)this + 56) = 1;
    v2 = 0LL;
LABEL_3:
    AtmosCheck::TraceResult(this, 0, v2);
    return 0;
  }
  if ( IsGetDefaultSpatialRenderingModePresent() && (unsigned int)IsDolbyLicenseCheckSkippedOnCurrentPlatform() )
  {
    *((_DWORD *)this + 56) = 2;
    v6 = 0LL;
    v7 = 0;
    v5 = 0LL;
    IsLogLicenseResult = AtmosCheck::IsLogLicenseResult(this, (struct SpatialLicenseResult *)&v5);
    AtmosCheck::EnableAllSpatialCapabilities(this);
    LOBYTE(v2) = IsLogLicenseResult;
    goto LABEL_3;
  }
  return 1;
}
