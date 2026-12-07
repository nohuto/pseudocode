/*
 * XREFs of ?ConfigureMultiChannel@SpatialAudioEncoderProperties@@AEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SpatialAudioEncoderProperties@@QEAAJAEBU_GUID@@H@Z
 * Callees:
 *     ?GetMaxDynamicObjectCountPC@SpatialAudio@@YAGAEBU_GUID@@@Z
 *     ?GetStaticMaskPC@SpatialAudio@@YA?AW4AudioObjectType@@AEBU_GUID@@@Z
 */

__int64 __fastcall SpatialAudioEncoderProperties::ConfigureMultiChannel(
        SpatialAudioEncoderProperties *this,
        struct _GUID *a2)
{
  const struct _GUID *v4; // rdx
  SpatialAudio *v5; // rcx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int16 v13; // ax

  *((_DWORD *)this + 179) = SpatialAudio::GetStaticMaskPC((SpatialAudio *)a2, a2);
  *((_WORD *)this + 362) = SpatialAudio::GetMaxDynamicObjectCountPC(v5, v4);
  *(struct _GUID *)((char *)this + 700) = *a2;
  *((_DWORD *)this + 180) = 1;
  *(_OWORD *)((char *)this + 726) = xmmword_1801897F0;
  *(_OWORD *)((char *)this + 742) = xmmword_180189800;
  *(_OWORD *)((char *)this + 758) = xmmword_180189810;
  *(_OWORD *)((char *)this + 774) = xmmword_180189820;
  *(_OWORD *)((char *)this + 790) = xmmword_180189830;
  *(_OWORD *)((char *)this + 806) = xmmword_180189840;
  *(_OWORD *)((char *)this + 822) = xmmword_180189850;
  *(_DWORD *)((char *)this + 838) = 0;
  v6 = *(_OWORD *)((char *)this + 712);
  *(_OWORD *)((char *)this + 842) = *(_OWORD *)((char *)this + 696);
  v7 = *(_OWORD *)((char *)this + 728);
  *(_OWORD *)((char *)this + 858) = v6;
  v8 = *(_OWORD *)((char *)this + 744);
  *(_OWORD *)((char *)this + 874) = v7;
  v9 = *(_OWORD *)((char *)this + 760);
  *(_OWORD *)((char *)this + 890) = v8;
  v10 = *(_OWORD *)((char *)this + 776);
  *(_OWORD *)((char *)this + 906) = v9;
  v11 = *(_OWORD *)((char *)this + 792);
  *(_OWORD *)((char *)this + 922) = v10;
  v12 = *(_OWORD *)((char *)this + 824);
  *(_OWORD *)((char *)this + 938) = v11;
  v13 = *((_WORD *)this + 420);
  *(_OWORD *)((char *)this + 954) = *(_OWORD *)((char *)this + 808);
  *(_OWORD *)((char *)this + 970) = v12;
  *((_WORD *)this + 493) = v13;
  return 0LL;
}
