/*
 * XREFs of ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@QEAA_NXZ
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z
 */

__int64 __fastcall CDrvExtIconBase::_GetPlainIconLocation(
        LPCWSTR *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  UINT DriveTypeW; // eax
  __int64 SuperPlainDriveIcon; // rcx

  *a5 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::GetImpl'::`2'::impl) )
  {
    SuperPlainDriveIcon = 58LL;
  }
  else
  {
    DriveTypeW = GetDriveTypeW(this[3]);
    SuperPlainDriveIcon = (unsigned int)CMountPoint::GetSuperPlainDriveIcon(this[3], DriveTypeW);
  }
  return GetShellIconLocationParts(SuperPlainDriveIcon, (__int64)a2, a3, (__int64)a4);
}
