/*
 * XREFs of Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1401C0C64 (NtfsQueryLxMetadataEa.c)
 *     NtfsLocateEaByName @ 0x1401C10C0 (NtfsLocateEaByName.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x140231FB0 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaIndexSpecified @ 0x140232584 (NtfsQueryEaIndexSpecified.c)
 *     NtfsBuildEaList @ 0x140243C00 (NtfsBuildEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x14024F128 (NtfsQueryEaSimpleScan.c)
 * Callees:
 *     Feature_3631731002__private_IsEnabledFallback @ 0x140047F44 (Feature_3631731002__private_IsEnabledFallback.c)
 */

__int64 Feature_3631731002__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3631731002__private_featureState & 0x10) != 0 )
    return Feature_3631731002__private_featureState & 1;
  else
    return Feature_3631731002__private_IsEnabledFallback((unsigned int)Feature_3631731002__private_featureState, 3LL);
}
