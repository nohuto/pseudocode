/*
 * XREFs of Feature_1927434555__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 * Callees:
 *     Feature_1927434555__private_IsEnabledFallback
 */

__int64 Feature_1927434555__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1927434555__private_featureState & 0x10) != 0 )
  {
    return Feature_1927434555__private_featureState & 1;
  }
  else
  {
    return Feature_1927434555__private_IsEnabledFallback((unsigned int)Feature_1927434555__private_featureState, 3);
  }
}
