/*
 * XREFs of ?GetAudioFormatForSpatialFormat@EffectPack@@AEAAJPEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@1PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 * Callees:
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@2PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EffectPack::GetAudioFormatForSpatialFormat(
        EffectPack *this,
        const struct SpatialAudioSettings *a2,
        const struct tWAVEFORMATEX *a3,
        const struct tWAVEFORMATEX *a4,
        struct WAVEFORMATEXTENSIBLE *a5,
        bool *a6)
{
  __int64 v10; // rdx
  int AudioFormatForSpatialFormat; // ebx
  struct WAVEFORMATEXTENSIBLE *v13; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v15; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v10 = 7326LL;
LABEL_3:
    AudioFormatForSpatialFormat = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)AudioFormatForSpatialFormat);
    return (unsigned int)AudioFormatForSpatialFormat;
  }
  if ( !a3 )
  {
    v10 = 7327LL;
    goto LABEL_3;
  }
  v13 = a5;
  if ( !a5 )
  {
    v10 = 7328LL;
    goto LABEL_3;
  }
  v15 = 0;
  AudioFormatForSpatialFormat = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)g_policyConfigInternal + 48LL))(
                                  g_policyConfigInternal,
                                  &v15);
  if ( AudioFormatForSpatialFormat < 0 )
  {
    v10 = 7333LL;
    goto LABEL_4;
  }
  AudioFormatForSpatialFormat = CSpatialProperties::GetAudioFormatForSpatialFormat(
                                  (CSpatialProperties *)(*((_QWORD *)this + 198) + 448LL),
                                  this,
                                  a2,
                                  a4,
                                  a3,
                                  (struct SpatialAudioRelatedGlobalSettings *)&v15,
                                  v13,
                                  a6);
  if ( AudioFormatForSpatialFormat < 0 )
  {
    v10 = 7338LL;
    goto LABEL_4;
  }
  return 0LL;
}
