/*
 * XREFs of ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadVolumeDefaultsForEndpoint@CVolumeSoftware@@AEAAJXZ
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVolumeSoftware::GetLevelData(CVolumeSoftware *this)
{
  int VolumeDefaultsForEndpoint; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 29) )
  {
    VolumeDefaultsForEndpoint = CVolumeSoftware::LoadVolumeDefaultsForEndpoint(this);
    v3 = VolumeDefaultsForEndpoint;
    if ( VolumeDefaultsForEndpoint < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1909LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)VolumeDefaultsForEndpoint);
      return v3;
    }
    CVolumeControlBase::RecalcMasterFromChannelLevels(this);
  }
  return 0LL;
}
