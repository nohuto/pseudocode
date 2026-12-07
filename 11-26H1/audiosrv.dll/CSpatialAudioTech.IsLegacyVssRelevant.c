/*
 * XREFs of ?IsLegacyVssRelevant@CSpatialAudioTech@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVssApoAvailable@EffectPack@@SA_NXZ
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall CSpatialAudioTech::IsLegacyVssRelevant(CSpatialAudioTech *this)
{
  bool IsVssApoAvailable; // bl

  IsVssApoAvailable = 0;
  if ( byte_1801EABD0 )
  {
    return byte_1801EABCA;
  }
  byte_1801EABD0 = 1;
  if ( !IsGetDefaultSpatialRenderingModePresent() || (unsigned int)IsVirtualSurroundAllowedOnCurrentPlatform() )
  {
    IsVssApoAvailable = EffectPack::IsVssApoAvailable();
    byte_1801EABCA = IsVssApoAvailable;
  }
  else
  {
    byte_1801EABCA = 0;
  }
  return IsVssApoAvailable;
}
