/*
 * XREFs of Feature_MouseInjectedExtraInfo64__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 * Callees:
 *     Feature_MouseInjectedExtraInfo64__private_IsEnabledFallback
 */

__int64 Feature_MouseInjectedExtraInfo64__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MouseInjectedExtraInfo64__private_featureState & 0x10) != 0 )
  {
    return Feature_MouseInjectedExtraInfo64__private_featureState & 1;
  }
  else
  {
    return Feature_MouseInjectedExtraInfo64__private_IsEnabledFallback(
             (unsigned int)Feature_MouseInjectedExtraInfo64__private_featureState,
             3);
  }
}
