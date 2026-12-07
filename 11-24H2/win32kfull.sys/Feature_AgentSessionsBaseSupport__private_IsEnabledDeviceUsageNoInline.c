/*
 * XREFs of Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 * Callees:
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledFallback
 */

__int64 Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AgentSessionsBaseSupport__private_featureState & 0x10) != 0 )
  {
    return Feature_AgentSessionsBaseSupport__private_featureState & 1;
  }
  else
  {
    return Feature_AgentSessionsBaseSupport__private_IsEnabledFallback(
             (unsigned int)Feature_AgentSessionsBaseSupport__private_featureState,
             3);
  }
}
