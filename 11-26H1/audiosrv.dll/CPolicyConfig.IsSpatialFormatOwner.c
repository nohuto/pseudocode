/*
 * XREFs of ?IsSpatialFormatOwner@CPolicyConfig@@UEAAHU_GUID@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAtmosCheckInstance@CSpatialAudioTech@@CAJPEAPEAVAtmosCheck@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSpatialFormatOwner@AtmosCheck@@QEAAJAEBU_GUID@@PEBGPEA_N@Z
 */

_BOOL8 __fastcall CPolicyConfig::IsSpatialFormatOwner(
        CPolicyConfig *this,
        struct _GUID *a2,
        const unsigned __int16 *a3)
{
  bool v5; // bl
  struct AtmosCheck *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v8 = 0;
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v7);
  if ( (int)CSpatialAudioTech::GetAtmosCheckInstance(v7) >= 0 && v7[0] )
  {
    AtmosCheck::IsSpatialFormatOwner(v7[0], a2, a3, &v8);
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v7);
  return v5;
}
