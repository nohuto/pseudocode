/*
 * XREFs of ?GetSpatialFormatForAudioFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 * Callees:
 *     ?GetSpatialFormatForAudioFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::GetSpatialFormatForAudioFormat(
        EffectPack *this,
        struct tWAVEFORMATEX *a2,
        struct SpatialAudioSettings *a3)
{
  __int64 v3; // rdx
  int SpatialFormatForAudioFormat; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = 7385LL;
LABEL_3:
    SpatialFormatForAudioFormat = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)SpatialFormatForAudioFormat);
    return (unsigned int)SpatialFormatForAudioFormat;
  }
  if ( !a3 )
  {
    v3 = 7386LL;
    goto LABEL_3;
  }
  SpatialFormatForAudioFormat = CSpatialProperties::GetSpatialFormatForAudioFormat(
                                  (CSpatialProperties *)(*((_QWORD *)this + 198) + 448LL),
                                  (const WCHAR *)this,
                                  a2,
                                  a3);
  if ( SpatialFormatForAudioFormat < 0 )
  {
    v3 = 7392LL;
    goto LABEL_4;
  }
  return 0LL;
}
