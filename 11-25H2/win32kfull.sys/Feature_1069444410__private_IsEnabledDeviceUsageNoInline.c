/*
 * XREFs of Feature_1069444410__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 * Callees:
 *     Feature_1069444410__private_IsEnabledFallback
 */

__int64 Feature_1069444410__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1069444410__private_featureState & 0x10) != 0 )
  {
    return Feature_1069444410__private_featureState & 1;
  }
  else
  {
    return Feature_1069444410__private_IsEnabledFallback((unsigned int)Feature_1069444410__private_featureState, 3);
  }
}
