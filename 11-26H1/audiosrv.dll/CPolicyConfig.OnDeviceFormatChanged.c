/*
 * XREFs of ?OnDeviceFormatChanged@CPolicyConfig@@UEAAJPEBGPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsAudioPolicyManagerExtension_OnDeviceFormatChangedPresent
 */

__int64 __fastcall CPolicyConfig::OnDeviceFormatChanged(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        const struct tWAVEFORMATEX *a3)
{
  if ( IsAudioPolicyManagerExtension_OnDeviceFormatChangedPresent() )
  {
    AudioPolicyManagerExtension_OnDeviceFormatChanged((__int64)a2, (__int64)a3);
  }
  return 0LL;
}
