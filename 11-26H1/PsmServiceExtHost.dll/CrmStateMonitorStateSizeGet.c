/*
 * XREFs of CrmStateMonitorStateSizeGet
 * Callers:
 *     CrmLogStateMonitorRundown
 *     CrmLogStateMonitorStart
 *     CrmLogStateMonitorStateSet
 *     CrmLogStateMonitorStop
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDelayedMonitorStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorNetworkStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorPowerSettingsStart
 *     CrmStateMonitorResourceUsageStart
 *     CrmStateMonitorStart
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageStart
 *     CrmStateMonitorTestStart
 *     CrmStateMonitorTimeSinceBootStart
 *     CrmStateMonitorTimeSinceLogonStart
 *     CrmStateMonitorWNFCallback
 *     CrmStateMonitorWNFStart
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CrmStateMonitorStateSizeGet(int a1)
{
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v3; // ecx

  switch ( a1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    case 18:
    case 19:
    case 20:
    case 24:
    case 25:
    case 28:
    case 29:
    case 31:
    case 33:
    case 37:
    case 42:
      result = 4LL;
      break;
    case 9:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 22:
    case 23:
    case 30:
    case 32:
    case 34:
    case 38:
    case 39:
    case 40:
    case 41:
      result = 32LL;
      break;
    case 11:
    case 12:
    case 26:
    case 35:
    case 36:
    case 43:
      result = 8LL;
      break;
    case 21:
      result = 40LL;
      break;
    case 27:
      IsEnabledDeviceUsageNoInline = Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline();
      v3 = 4;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v3 = 8;
      }
      result = v3;
      break;
    default:
      result = 0LL;
      break;
  }
  return result;
}
