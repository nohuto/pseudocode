/*
 * XREFs of Feature_1918348603__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAUFONTFILEVIEW@@@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     FreeFileView
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     Feature_1918348603__private_IsEnabledFallback
 */

__int64 Feature_1918348603__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1918348603__private_featureState & 0x10) != 0 )
  {
    return Feature_1918348603__private_featureState & 1;
  }
  else
  {
    return Feature_1918348603__private_IsEnabledFallback((unsigned int)Feature_1918348603__private_featureState, 3);
  }
}
