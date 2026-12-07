/*
 * XREFs of Feature_1259579706__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 * Callees:
 *     Feature_1259579706__private_IsEnabledFallback
 */

__int64 Feature_1259579706__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1259579706__private_featureState & 0x10) != 0 )
  {
    return Feature_1259579706__private_featureState & 1;
  }
  else
  {
    return Feature_1259579706__private_IsEnabledFallback((unsigned int)Feature_1259579706__private_featureState, 3);
  }
}
