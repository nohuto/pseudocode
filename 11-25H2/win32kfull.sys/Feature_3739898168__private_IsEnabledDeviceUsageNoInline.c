/*
 * XREFs of Feature_3739898168__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 * Callees:
 *     Feature_3739898168__private_IsEnabledFallback
 */

__int64 Feature_3739898168__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3739898168__private_featureState & 0x10) != 0 )
  {
    return Feature_3739898168__private_featureState & 1;
  }
  else
  {
    return Feature_3739898168__private_IsEnabledFallback((unsigned int)Feature_3739898168__private_featureState, 3);
  }
}
