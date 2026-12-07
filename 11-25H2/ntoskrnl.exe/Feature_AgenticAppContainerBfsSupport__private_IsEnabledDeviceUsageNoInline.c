/*
 * XREFs of Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepVariableInitialization
 * Callees:
 *     Feature_AgenticAppContainerBfsSupport__private_IsEnabledFallback
 */

__int64 Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AgenticAppContainerBfsSupport__private_featureState & 0x10) != 0 )
  {
    return Feature_AgenticAppContainerBfsSupport__private_featureState & 1;
  }
  else
  {
    return Feature_AgenticAppContainerBfsSupport__private_IsEnabledFallback(
             (unsigned int)Feature_AgenticAppContainerBfsSupport__private_featureState,
             3);
  }
}
