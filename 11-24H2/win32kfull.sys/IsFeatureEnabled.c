/*
 * XREFs of IsFeatureEnabled
 * Callers:
 *     ApiSetpIsFeatureEnabled
 * Callees:
 *     Feature_DriverSetup_ReofferFingerprinting_v2__private_IsEnabledDeviceUsageNoInline
 *     Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline
 *     Feature_LearningModeTraceServiceWithOptions__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall IsFeatureEnabled(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  switch ( a1 )
  {
    case 60895909:
      IsEnabledDeviceUsageNoInline = Feature_DriverSetup_ReofferFingerprinting_v2__private_IsEnabledDeviceUsageNoInline();
      break;
    case 61155944:
      IsEnabledDeviceUsageNoInline = Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline();
      break;
    case 62352413:
      IsEnabledDeviceUsageNoInline = Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline();
      break;
    case 63859751:
      IsEnabledDeviceUsageNoInline = Feature_LearningModeTraceServiceWithOptions__private_IsEnabledDeviceUsageNoInline();
      break;
    default:
      return 0LL;
  }
  return (unsigned int)(IsEnabledDeviceUsageNoInline != 0) + 1;
}
