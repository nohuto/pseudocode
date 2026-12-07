/*
 * XREFs of _tlgCreate1Sz_wchar_t
 * Callers:
 *     CarEtwCrashEvent
 *     CarEtwRegister
 *     CarEtwWriteBugCheckEvent
 *     CarEtwWriteLiveDumpEvent
 *     CarLoadImageHandler
 *     CarTipLogDriverLoad
 *     CcPostVolumeTelemetry
 *     CmpLogHiveFileInaccessible
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessStarted
 *     ExLogTimeZoneInformation
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KasaniSendReport
 *     KcsaniSendReport
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_CALLBACK
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE
 *     PfSnEndProcessTrace
 *     PfSnEndTrace
 *     PfSnLogScenarioDecision
 *     PnpTraceDeviceConfig
 *     PnpTraceDriverBlocked
 *     PopDiagTraceDIrpAfterSx
 *     PopDiagTraceDozeDeferralDecision
 *     PopDiagTraceIrpFinishTelemetry
 *     PopDiagTracePowerSettingRegistration
 *     PopPotsLogDirtyPowerTransition
 *     PopPotsLogPowerTransitionReliability
 *     PopSqmThermalCriticalEvent
 *     PopSqmThermalZoneEnumeration
 *     PopThermalHandlePreviousShutdown
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceEnumeratedTerminalEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const wchar_t *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( a2[v2] );
    result = (unsigned int)(2 * v2 + 2);
  }
  else
  {
    a2 = &SourceString;
    result = 2LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
