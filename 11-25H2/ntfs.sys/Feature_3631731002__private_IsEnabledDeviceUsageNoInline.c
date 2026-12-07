/*
 * XREFs of Feature_3631731002__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsBuildEaList
 *     NtfsCommonQueryEa
 *     NtfsLocateEaByName
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLxMetadataEa
 * Callees:
 *     Feature_3631731002__private_IsEnabledFallback
 */

__int64 Feature_3631731002__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3631731002__private_featureState & 0x10) != 0 )
  {
    return Feature_3631731002__private_featureState & 1;
  }
  else
  {
    return Feature_3631731002__private_IsEnabledFallback((unsigned int)Feature_3631731002__private_featureState, 3);
  }
}
