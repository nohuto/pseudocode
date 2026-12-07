/*
 * XREFs of ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     TelEvaluateActiveSettingAuthority
 *     TelGetAllAllowedTelemetryTypes
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelGetNumericPolicy
 *     TelGetRegionalSettingsValue
 *     TelGetStringPolicy
 *     TelIsOsInProcessorMode
 *     TelIsTelemetryTypeAllowed
 *     TelIsTelemetryTypeAllowedWinRE
 *     TelpEvaluateWithoutLicenseCheck
 *     TelpIsDeviceAzureADJoined
 *     TelpReadEnterpriseGovSetting
 *     TelpReadGroupPolicySetting
 *     TelpReadLocalSetting
 *     TelpReadMdmSetting
 *     TelpReadOfflineOsPolicySetting
 *     TelpReadOfflineSoftwareRegistryDword
 *     TelpReadOfflineSoftwareRegistryString
 *     TelpReadRegistryDword
 *     TelpReadRegistryString
 *     TelpReadUsersPolicySetting
 *     TelSetLocalTelemetrySetting
 * Callees:
 *     ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 */

void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>((__int64)this, a2, a3, (__int64)a4, v4, retaddr, v5);
}
