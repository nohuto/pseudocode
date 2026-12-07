/*
 * XREFs of RtlFcpCompareFeatureIdToFeature
 * Callers:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFcpCompareFeatureIdToFeature(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 > *a2 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)-(*a1 < *a2);
  }
}
