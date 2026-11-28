/*
 * XREFs of Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1401BE530 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1401C0D44 (NtfsQueryLxMetadataEa.c)
 *     NtfsLocateEaByName @ 0x1401C11A0 (NtfsLocateEaByName.c)
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x140232090 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaIndexSpecified @ 0x140232664 (NtfsQueryEaIndexSpecified.c)
 *     NtfsBuildEaList @ 0x140243CE0 (NtfsBuildEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x14024F208 (NtfsQueryEaSimpleScan.c)
 * Callees:
 *     Feature_3631731002__private_IsEnabledFallback @ 0x140047F94 (Feature_3631731002__private_IsEnabledFallback.c)
 */

__int64 Feature_3631731002__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3631731002__private_featureState & 0x10) != 0 )
    return Feature_3631731002__private_featureState & 1;
  else
    return Feature_3631731002__private_IsEnabledFallback((unsigned int)Feature_3631731002__private_featureState, 3LL);
}
