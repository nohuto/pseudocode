/*
 * XREFs of Feature_59928890__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callees:
 *     Feature_59928890__private_IsEnabledFallback
 */

__int64 Feature_59928890__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_59928890__private_featureState & 0x10) != 0 )
  {
    return Feature_59928890__private_featureState & 1;
  }
  else
  {
    return Feature_59928890__private_IsEnabledFallback((unsigned int)Feature_59928890__private_featureState, 3);
  }
}
