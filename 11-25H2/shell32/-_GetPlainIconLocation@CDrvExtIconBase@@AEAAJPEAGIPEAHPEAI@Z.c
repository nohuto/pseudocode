/*
 * XREFs of ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x1801954C4
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18001C8B0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1800B6590 (-GetSuperPlainDriveIcon@CMountPoint@@SA-AW4SHSTOCKICONID@@PEBGI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@QEAA_NXZ @ 0x1801F0344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_6099812.c)
 */

int __fastcall CDrvExtIconBase::_GetPlainIconLocation(
        LPCWSTR *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  UINT DriveTypeW; // eax
  enum SHSTOCKICONID SuperPlainDriveIcon; // ecx

  *a5 = 4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::GetImpl'::`2'::impl) )
  {
    SuperPlainDriveIcon = SIID_DRIVEUNKNOWN;
  }
  else
  {
    DriveTypeW = GetDriveTypeW(this[3]);
    SuperPlainDriveIcon = (unsigned int)CMountPoint::GetSuperPlainDriveIcon(this[3], DriveTypeW);
  }
  return GetShellIconLocationParts(SuperPlainDriveIcon, a2, a3, a4);
}
