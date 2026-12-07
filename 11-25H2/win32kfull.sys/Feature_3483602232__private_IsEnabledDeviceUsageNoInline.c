/*
 * XREFs of Feature_3483602232__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?STROBJ_bEnumPositionsOnlyLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 * Callees:
 *     Feature_3483602232__private_IsEnabledFallback
 */

__int64 Feature_3483602232__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3483602232__private_featureState & 0x10) != 0 )
  {
    return Feature_3483602232__private_featureState & 1;
  }
  else
  {
    return Feature_3483602232__private_IsEnabledFallback((unsigned int)Feature_3483602232__private_featureState, 3);
  }
}
