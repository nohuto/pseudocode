/*
 * XREFs of ?GetWiper@CVolumeUnit@@QEAAMXZ
 * Callers:
 *     ?FillLevels@CVolumeControlBase@@UEAAXIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?SetAllChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ?WiperFromTaper@CVolumeUnit@@IEAANNNN@Z
 *     pow
 */

float __fastcall CVolumeUnit::GetWiper(CVolumeUnit *this)
{
  CVolumeUnit *v2; // rcx
  double v3; // xmm0_8
  double v4; // xmm4_8

  v3 = pow(10.0, *((float *)this + 1) / 20.0);
  v4 = v3;
  if ( *(_DWORD *)this == 1 )
  {
    if ( v3 > 1.0 )
    {
      v4 = 2.0 - pow(v3, -1.0 / *((double *)this + 7));
      return fmax(fmin(CVolumeUnit::WiperFromTaper(v2, v4, *((double *)this + 3), *((double *)this + 4)), 1.0), 0.0);
    }
  }
  else
  {
    if ( *(_DWORD *)this != 2 )
    {
      return fmax(fmin(CVolumeUnit::WiperFromTaper(v2, v4, *((double *)this + 3), *((double *)this + 4)), 1.0), 0.0);
    }
    v3 = v3 / *((double *)this + 5);
  }
  v4 = pow(v3, 1.0 / *((double *)this + 7));
  return fmax(fmin(CVolumeUnit::WiperFromTaper(v2, v4, *((double *)this + 3), *((double *)this + 4)), 1.0), 0.0);
}
