/*
 * XREFs of ?ConfigureDolbyAtmosHeadphonesEncoder@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 * Callees:
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 *     ?GetOverrideMaxDynamicObjectCount@@YAGAEBU_GUID@@G@Z
 *     ?GetStaticMaskPC@SpatialAudio@@YA?AW4AudioObjectType@@AEBU_GUID@@@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall SpatialAudioEncoderProperties::ConfigureDolbyAtmosHeadphonesEncoder(
        SpatialAudioEncoderProperties *this,
        struct _GUID *a2)
{
  const struct _GUID *v4; // rdx
  SpatialAudio *v5; // rcx
  unsigned __int16 MaxDynamicObjectCountPC; // ax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int16 v15; // ax
  __int16 v17; // [rsp+30h] [rbp+8h] BYREF
  int v18; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 179) = SpatialAudio::GetStaticMaskPC((SpatialAudio *)a2, a2);
  MaxDynamicObjectCountPC = SpatialAudio::GetMaxDynamicObjectCountPC(v5, v4);
  *((_WORD *)this + 362) = MaxDynamicObjectCountPC;
  v7 = (__int128)*a2;
  *((_DWORD *)this + 180) = 1;
  *(_OWORD *)((char *)this + 700) = v7;
  *(_OWORD *)((char *)this + 726) = xmmword_1801A63C0;
  *(_OWORD *)((char *)this + 742) = xmmword_1801A63D0;
  *(_OWORD *)((char *)this + 758) = xmmword_1801A63E0;
  *(_OWORD *)((char *)this + 774) = xmmword_1801A63F0;
  *(_OWORD *)((char *)this + 790) = xmmword_1801A6400;
  *(_OWORD *)((char *)this + 806) = xmmword_1801A6410;
  *(_OWORD *)((char *)this + 822) = xmmword_1801A6420;
  *(_DWORD *)((char *)this + 838) = 0;
  *((_WORD *)this + 362) = GetOverrideMaxDynamicObjectCount(a2, MaxDynamicObjectCountPC);
  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    v18 = 0;
    v17 = 0;
    if ( (int)TryGetPlatformSpecificProcessingLimitsForSpatialFormat(
                (__int64)&DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER,
                (__int64)&v18,
                (__int64)&v17) >= 0 )
    {
      *((_DWORD *)this + 179) = v18;
      *((_WORD *)this + 362) = v17;
    }
  }
  v8 = *(_OWORD *)((char *)this + 712);
  *(_OWORD *)((char *)this + 842) = *(_OWORD *)((char *)this + 696);
  v9 = *(_OWORD *)((char *)this + 728);
  *(_OWORD *)((char *)this + 858) = v8;
  v10 = *(_OWORD *)((char *)this + 744);
  *(_OWORD *)((char *)this + 874) = v9;
  v11 = *(_OWORD *)((char *)this + 760);
  *(_OWORD *)((char *)this + 890) = v10;
  v12 = *(_OWORD *)((char *)this + 776);
  *(_OWORD *)((char *)this + 906) = v11;
  v13 = *(_OWORD *)((char *)this + 792);
  *(_OWORD *)((char *)this + 922) = v12;
  v14 = *(_OWORD *)((char *)this + 824);
  *(_OWORD *)((char *)this + 938) = v13;
  v15 = *((_WORD *)this + 420);
  *(_OWORD *)((char *)this + 954) = *(_OWORD *)((char *)this + 808);
  *(_OWORD *)((char *)this + 970) = v14;
  *((_WORD *)this + 493) = v15;
  *(_OWORD *)((char *)this + 872) = xmmword_1801A6440;
  *(_OWORD *)((char *)this + 888) = xmmword_1801A6450;
  *(_OWORD *)((char *)this + 904) = xmmword_1801A6460;
  *(_OWORD *)((char *)this + 920) = xmmword_1801A6470;
  *(_OWORD *)((char *)this + 936) = xmmword_1801A6480;
  *(_OWORD *)((char *)this + 952) = xmmword_1801A6490;
  *(_OWORD *)((char *)this + 968) = xmmword_1801A64A0;
  *((_DWORD *)this + 246) = 1;
  return 0LL;
}
