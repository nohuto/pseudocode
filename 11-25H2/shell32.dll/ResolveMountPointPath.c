/*
 * XREFs of ResolveMountPointPath
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall ResolveMountPointPath(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName)
{
  BOOL VolumePathNameW; // eax
  unsigned int v5; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  VolumePathNameW = GetVolumePathNameW(lpszFileName, lpszVolumePathName, 0x104u);
  v5 = 0;
  if ( !VolumePathNameW )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
