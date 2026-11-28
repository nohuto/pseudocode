/*
 * XREFs of Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline @ 0x1400A9548
 * Callers:
 *     StateMachineRun @ 0x140061D60 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

__int64 Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WinlogonStateTrace__private_featureState & 0x10) != 0 )
    return Feature_WinlogonStateTrace__private_featureState & 1;
  else
    return Feature_WinlogonStateTrace__private_IsEnabledFallback(
             (unsigned int)Feature_WinlogonStateTrace__private_featureState,
             3LL);
}
