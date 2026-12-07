/*
 * XREFs of ?GetStaticMaskPC@SpatialAudio@@YA?AW4AudioObjectType@@AEBU_GUID@@@Z
 * Callers:
 *     ?ConfigureDolbyAtmosHeadphonesEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDolbyAtmosMATEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDolbyAtmosTwoSpeaker@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxHdmi@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxHeadphones@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureDtsxTwoSpeaker@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureMultiChannel@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ConfigureSpatialAudioHrtfEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 *     ?ReloadProperties@SpatialAudioDevicePropertyReader@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialAudio::GetStaticMaskPC(SpatialAudio *this, const struct _GUID *a2)
{
  if ( *(_OWORD *)this == MICROSOFT_HRTF_SPATIAL_ENCODER )
  {
    return 1048574LL;
  }
  if ( *(_OWORD *)this == DOLBY_ATMOS_MAT_SPATIAL_ENCODER )
  {
    return 794622LL;
  }
  if ( *(_OWORD *)this == DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER
    || *(_OWORD *)this == DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER
    || *(_OWORD *)this == DTSX_HEADPHONES_SPATIAL_ENCODER
    || *(_OWORD *)this == DTSX_TWOSPEAKER_SPATIAL_ENCODER
    || *(_OWORD *)this == DTSX_HDMI_SPATIAL_ENCODER
    || *(_OWORD *)this == MULTICHANNEL_SPATIAL_ENCODER )
  {
    return 1048574LL;
  }
  else
  {
    return 262142LL;
  }
}
