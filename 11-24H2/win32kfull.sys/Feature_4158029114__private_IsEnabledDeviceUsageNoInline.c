/*
 * XREFs of Feature_4158029114__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     Feature_4158029114__private_IsEnabledFallback
 */

__int64 Feature_4158029114__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4158029114__private_featureState & 0x10) != 0 )
  {
    return Feature_4158029114__private_featureState & 1;
  }
  else
  {
    return Feature_4158029114__private_IsEnabledFallback((unsigned int)Feature_4158029114__private_featureState, 3);
  }
}
