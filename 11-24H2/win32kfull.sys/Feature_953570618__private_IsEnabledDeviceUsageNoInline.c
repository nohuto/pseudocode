/*
 * XREFs of Feature_953570618__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 * Callees:
 *     Feature_953570618__private_IsEnabledFallback
 */

__int64 Feature_953570618__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_953570618__private_featureState & 0x10) != 0 )
  {
    return Feature_953570618__private_featureState & 1;
  }
  else
  {
    return Feature_953570618__private_IsEnabledFallback((unsigned int)Feature_953570618__private_featureState, 3);
  }
}
