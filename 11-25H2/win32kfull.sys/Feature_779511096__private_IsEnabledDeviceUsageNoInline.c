/*
 * XREFs of Feature_779511096__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?vCharPos_H2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 * Callees:
 *     Feature_779511096__private_IsEnabledFallback
 */

__int64 Feature_779511096__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_779511096__private_featureState & 0x10) != 0 )
  {
    return Feature_779511096__private_featureState & 1;
  }
  else
  {
    return Feature_779511096__private_IsEnabledFallback((unsigned int)Feature_779511096__private_featureState, 3);
  }
}
