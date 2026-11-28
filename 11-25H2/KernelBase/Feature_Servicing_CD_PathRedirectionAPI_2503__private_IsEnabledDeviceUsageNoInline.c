/*
 * XREFs of Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E734
 * Callers:
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CreateFileA @ 0x18001EB70 (CreateFileA.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     CreateDirectoryW @ 0x180069300 (CreateDirectoryW.c)
 *     ValidateAppXAliasFallback @ 0x180074080 (ValidateAppXAliasFallback.c)
 *     InternalDeleteFileW @ 0x1800D4BF8 (InternalDeleteFileW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4BA0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E7700 (FindFirstVolumeW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 *     InternalRemoveDirectoryW @ 0x180101468 (InternalRemoveDirectoryW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState & 0x10) != 0 )
    return Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState & 1;
  else
    return Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState,
             3LL);
}
