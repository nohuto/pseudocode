/*
 * XREFs of Feature_264922426__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 * Callees:
 *     Feature_264922426__private_IsEnabledFallback
 */

__int64 Feature_264922426__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_264922426__private_featureState & 0x10) != 0 )
  {
    return Feature_264922426__private_featureState & 1;
  }
  else
  {
    return Feature_264922426__private_IsEnabledFallback((unsigned int)Feature_264922426__private_featureState, 3);
  }
}
